from pathlib import Path
import sys
import unittest
import warnings

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "patches"))
sys.path.insert(0, str(ROOT / "tests"))
sys.path.insert(0, str(ROOT / "tools"))

from current_d_full_readback import (
    EXPECTED_SECTOR_SHA256,
    load_full_dump,
    read_sector as read_current_sector,
)

EXPECTED_CURRENT_SECTOR_SHA256 = {
    f"{address:05X}": digest
    for address, digest in EXPECTED_SECTOR_SHA256.items()
}

from test_D_E030_native_crop_v1 import (
    CPUCarryPSW,
    assembled,
    capture_and_run_a8e6_stub,
    a8e6_hstart_baseline,
    common_d_code,
    da52_capture_stub,
    get16,
    increment_xdata_stub,
    nonreturning_1937_stub,
    timing_loader_stub,
)


def read_sector(directory, name):
    # Keep legacy call-site labels for readability, but source every byte
    # from the pinned 2026-12-19 full physical image. The old partial sector
    # captures include five suspect reads and must never seed this emulator.
    return read_current_sector(int(name, 16))


EXPECTED_UNCHANGED_SECTOR_SHA256 = {
    # These sectors are outside the 24 independent sector captures. Their hashes
    # were first recorded from the historical D image; forensic comparison shows
    # the 2026-12-19 full dump differs only in four other sectors.
    "36000": "8f055f499f46370dc2d1c2562567c7ae0c7ef67ffe2f93e6bef3723aee9d187d",
    "37000": "ad4bb8353d03e12eea29ccd81734a9b5bfcf37a9877acc81b24ab08e7e24611b",
    "3C000": "7b1c05889ea35d029d1b5cb2d2e153ff394b26522329d40cbd88b94420b0b188",
    "45000": "e8d2dec8ce79c1c43cb9a244c48088acc4b2caa7393cb472ec9e461d2459227c",
    "47000": "79a5541dccab033355ada4e1ad6cc7db730a73286927917c72271663a8d02341",
    "48000": "679a7406db24e339aaddd113f1203f135204668beb722cb3862630bde1050378",
    "4E000": "53939487dc012fe88ee31674cbe0d71909e7481bac9edc2970e73a318aff8535",
}


def read_current_reference_sector(name):
    """Load a non-candidate code sector from the pinned current 2026-12-19 dump.

    These seven sectors were historically sourced from D_before_WQHD_1.bin.
    The full-image forensic audit established that the old and current images
    differ only in sectors 00000, 25000, 5F000 and BB000. Pin their unchanged
    per-sector hashes here, but take the bytes from the current full dump.
    """
    import hashlib

    if name not in ("36000", "37000", "3C000", "45000", "47000", "48000", "4E000"):
        raise AssertionError(f"unexpected current reference sector: {name}")
    image = load_full_dump()
    address = int(name, 16)
    data = image[address:address + 0x1000]
    actual = hashlib.sha256(data).hexdigest()
    expected = EXPECTED_UNCHANGED_SECTOR_SHA256[name]
    if len(data) != 0x1000 or actual != expected:
        raise AssertionError(
            f"current full D sector {name} hash mismatch: {actual} != {expected}"
        )
    return data

def build_banked_current_f15f_cpu(width, height):
    # Fixed selector window is 0x1000..0x1FFF. The low 4 KiB and the
    # 0x2000..0xFFFF region follow SFR 0x4C. The current D readbacks provide
    # each bank's active low page and the high sectors used by this call path.
    common, _dump = common_d_code()
    common[0x1829:0x1829 + len(increment_xdata_stub(0xF500))] = (
        increment_xdata_stub(0xF500)
    )
    common[0x1937:0x1937 + len(nonreturning_1937_stub())] = (
        nonreturning_1937_stub()
    )

    banks = {n: bytearray(common) for n in (0, 2, 3, 4, 5, 7, 8)}

    # Bank 0: current low page and fixed-window physical copy.
    banks[0][0x0000:0x1000] = read_sector(
        "readback_D_aspect_v4_20261216_095426", "00000"
    )
    banks[0][0x1000:0x2000] = read_sector(
        "readback_D_E030_preflight_20261217", "01000"
    )

    # Bank 2: FE9E entry and its low-page dispatch stubs.
    banks[2][0x0000:0x1000] = read_sector(
        "readback_D_E030_preflight_20261217", "20000"
    )
    banks[2][0x1000:0x2000] = read_sector(
        "readback_D_B3_FE9E_chain_20261217", "21000"
    )
    banks[2][0xF000:0x10000] = read_sector(
        "readback_D_E030_preflight_20261217", "2F000"
    )

    # Bank 3: load these unchanged code sectors from the current full dump;
    # they are hash-pinned but are not among the 24 independent sector captures.
    banks[3][0x6000:0x8000] = (
        read_current_reference_sector("36000") + read_current_reference_sector("37000")
    )
    banks[3][0xC000:0xD000] = read_current_reference_sector("3C000")

    # Bank 3: real F15F -> EFAF/E030 -> FCEA path, caller, and helpers.
    banks[3][0x9000:0xA000] = read_sector(
        "readback_D_F15F_completion_20261217", "39000"
    )
    banks[3][0x0000:0x1000] = read_sector(
        "readback_D_E030_preflight_20261217", "30000"
    )
    banks[3][0x1000:0x2000] = read_sector(
        "readback_D_E030_preflight_20261217", "31000"
    )
    banks[3][0xD000:0xE000] = read_sector(
        "readback_D_F15F_completion_20261217", "3D000"
    )
    banks[3][0xA000:0xB000] = read_sector(
        "readback_D_E030_preflight_20261217", "3A000"
    )
    banks[3][0xE000:0xF000] = read_sector(
        "readback_D_E030_preflight_20261217", "3E000"
    )
    banks[3][0xF000:0x10000] = read_sector(
        "readback_D_E030_preflight_20261217", "3F000"
    )
    # Stop immediately after the real FCEA -> A8E6 -> FEF4 Stage-B path.
    # F15F:F167 is the next LCALL (F8C0), a post-refresh service outside scope.
    banks[3][0xF167] = 0xA5  # deliberate stop sentinel

    # Bank 5: current D64E helper chain and Stage-B destination.
    banks[5][0x0000:0x1000] = read_sector(
        "readback_D_B3_FE9E_chain_20261217", "50000"
    )
    banks[5][0x1000:0x2000] = read_sector(
        "readback_D_B3_FE9E_chain_20261217", "51000"
    )
    banks[5][0xA000:0xB000] = read_sector(
        "readback_D_E030_preflight_20261217", "5A000"
    )
    banks[5][0xC000:0xD000] = read_sector(
        "readback_D_E030_preflight_20261217", "5C000"
    )
    banks[5][0xD000:0xE000] = read_sector(
        "readback_D_E030_preflight_20261217", "5D000"
    )
    banks[5][0xE000:0xF000] = read_sector(
        "readback_D_E030_preflight_20261217", "5E000"
    )
    banks[5][0xF000:0x10000] = read_sector(
        "readback_D_aspect_v4_20261216_095426", "5F000"
    )

    # Bank 4: these unchanged code sectors also come from the current full dump.
    # They are not patch targets and are not among the 24 independent captures.
    banks[4][0x5000:0x6000] = read_current_reference_sector("45000")
    banks[4][0x7000:0x9000] = (
        read_current_reference_sector("47000") + read_current_reference_sector("48000")
    )
    # B4:E000..EFFF is an unchanged current-full-dump page reached by this path.
    banks[4][0xE000:0xF000] = read_current_reference_sector("4E000")
    # Post-refresh helper code reached by the real F15F tail is a current readback.
    banks[4][0xF000:0x10000] = read_sector(
        "readback_D_F15F_completion_20261217", "4F000"
    )

    # Bank 7: low-page dispatch table plus F5E1 fingerprint helper and FEFA return stub.
    banks[7][0x0000:0x1000] = read_sector(
        "readback_D_F15F_completion_20261217", "70000"
    )
    banks[7][0xF000:0x10000] = read_sector(
        "readback_D_E030_preflight_20261217", "7F000"
    )

    # Bank 8: current 743B code plus the erased 8000 helper destination.
    banks[8][0x7000:0x8000] = read_sector(
        "readback_D_aspect_v4_20261216_095426", "87000"
    )
    banks[8][0x8000:0x9000] = read_sector(
        "readback_D_aspect_v4_20261216_095426", "88000"
    )

    # The real B0:13B4 dispatcher is executed and audited in its own
    # instruction-level test. Here, place a behaviorally matched timing
    # transfer stub in an unused bank-3 test cave so the full F15F path can
    # inject the requested input dimensions without overwriting common code.
    timing_stub = timing_loader_stub(width, height)
    banks[3][0xFE00:0xFE00 + len(timing_stub)] = timing_stub

    # Replace E030's native A8CA call with the candidate FFDD pre-wrapper.
    e030_sector = read_sector(
        "readback_D_E030_preflight_20261217", "3E000"
    )
    e030 = bytearray(e030_sector[0x30:0x30 + 79])
    if e030[0x10:0x13] != bytes.fromhex("12 13 B4"):
        raise AssertionError("unexpected current E030 setup call")
    e030[0x10:0x13] = bytes.fromhex("12 FE 00")
    if e030[0x13:0x16] != bytes.fromhex("12 A8 CA"):
        raise AssertionError("unexpected current E030 A8CA callsite")
    e030[0x13:0x16] = bytes.fromhex("12 FF DD")
    banks[3][0xE030:0xE030 + len(e030)] = e030

    # Stub only A8CA's hardware-facing leaf calls; keep the native A8CA body.
    banks[3][0xDA52:0xDA52 + len(da52_capture_stub())] = da52_capture_stub()
    banks[3][0x7C5B:0x7C5B + 3] = bytes.fromhex("74 00 22")
    banks[3][0x7C18] = 0x22
    banks[3][0x7C19] = 0xA5
    banks[3][0x7BAA] = 0xA5

    # Candidate Stage A helper and wrapper.
    pre = assembled("pre_a8ca_width_helper.asm", 0x8000)
    wrapper = assembled("ffdd_pre_a8ca_wrapper.asm", 0xFFDD)
    banks[8][0x8000:0x8000 + len(pre)] = pre
    banks[3][0xFFDD:0xFFDD + len(wrapper)] = wrapper

    # Candidate Stage B wrapper in bank 5. Its address overlaps B7:FEFA in
    # logical space, which the bank-aware fetch model now resolves correctly.
    stage_b = assembled("post_a8e6_hstart_wrapper.asm", 0xFEF4)
    banks[5][0xFEF4:0xFEF4 + len(stage_b)] = stage_b
    output_width = {(2560, 1440): 1920, (1920, 1080): 1440, (1920, 1200): 1600}.get((width, height), width)
    a8e6 = capture_and_run_a8e6_stub(a8e6_hstart_baseline(height), output_width)
    banks[5][0xA8E6:0xA8E6 + len(a8e6)] = a8e6

    # The active B3 low-page copy (not B0's distinct copy) is the 04AA hook.
    if banks[3][0x04A4:0x04AA] != bytes.fromhex("90 FE 9E 02 01 F2"):
        raise AssertionError("current B3:04A4 helper entry changed")
    if banks[3][0x04AA:0x04B0] != bytes.fromhex("90 A8 E6 02 02 28"):
        raise AssertionError("current B3:04AA native entry changed")
    banks[3][0x04AA:0x04B0] = bytes.fromhex("90 FE F4 02 02 28")

    # B0's 04AA is a separate bank-0 copy and is deliberately left untouched.
    if banks[0][0x04AA:0x04B0] != bytes.fromhex("90 FE F4 02 02 28"):
        raise AssertionError("current B0:04AA baseline changed")

    cpu = CPUCarryPSW(common, 0, {0x4007: 0})
    cpu.iram[0x45] = 0xA5  # stale marker must be cleared by Stage A
    cpu.set_code_banks(banks, fixed_ranges=((0x1000, 0x2000),))
    cpu.iram[0x4C] = 3
    cpu.x[0xFFFF] = 3
    cpu.x[0xDA7C] = 0x02
    cpu.x[0xDA7D] = 0x80
    cpu.x[0xDA88] = 0x01
    cpu.x[0xDA89] = 0x5E
    cpu.x[0x0016] = 0xA5
    cpu.x[0x0017] = 0x5A

    # Reproduce the real B3:921E call-site state immediately before
    # LCALL B3:F15F at 9370: DPTR points to DD02, R7 receives DD02, and
    # the transformed first argument is in A. DD02=0 selects the call path
    # with A=0 and CY=0.
    cpu.x[0xDD02] = 0x00
    cpu.dptr = 0xDD02
    cpu.A = 0x00
    cpu.setR(7, 0x00)
    cpu.cy = 0

    # Harness lives in the fixed selector window, then calls the real B3:F15F.
    common[0x1100:0x1104] = bytes.fromhex("12 F1 5F 22")
    cpu.code = common
    return cpu


def summarize_readback_gaps(gaps):
    grouped = {}
    for bank, pc in gaps:
        sector = f"{bank * 0x10000 + (pc & 0xF000):05X}"
        item = grouped.setdefault(sector, {"count": 0, "first_pc": pc, "last_pc": pc})
        item["count"] += 1
        item["first_pc"] = min(item["first_pc"], pc)
        item["last_pc"] = max(item["last_pc"], pc)
    return grouped


def current_readback_coverage_gaps(cpu):
    current = {
        # Trace bank -1 denotes the fixed selector/return window, whose
        # bytes are pinned by current physical B0 sector 01000.
        -1: ((0x1000, 0x2000),),
        0: ((0x0000, 0x1000),),
        2: ((0x0000, 0x1000), (0xF000, 0x10000)),
        3: (
            (0x0000, 0x1000), (0x6000, 0x8000),
            (0x9000, 0xA000), (0xA000, 0xB000),
            (0xC000, 0xD000), (0xD000, 0x10000),
        ),
        # B4:5000..8FFF is reference-image coverage, not current physical readback.
        4: ((0x5000, 0x6000), (0x7000, 0x9000), (0xE000, 0x10000)),
        5: (
            (0x0000, 0x1000), (0xA000, 0xB000),
            (0xC000, 0x10000),
        ),
        7: ((0x0000, 0x1000), (0xF000, 0x10000)),
        8: ((0x7000, 0x9000),),
    }
    # Test-only hardware stubs and candidate code, not current flash bytes.
    stubs = {
        -1: (
            (0x1100, 0x1104), (0x13B4, 0x13D0),
            (0x1829, 0x1840), (0x1937, 0x1948),
        ),
        3: (
            (0x7C18, 0x7C1A), (0x7C5B, 0x7C5E),
            (0x7BAA, 0x7BAC), (0xF167, 0xF168),
            (0xDA52, 0xDA80),
            (0xFE00, 0xFE00 + len(timing_loader_stub(2560, 1440))),
            (0xFFDD, 0x10000),
        ),
        5: ((0xA8E6, 0xA8F0), (0xFEF4, 0x10000)),
        8: ((0x8000, 0x9000),),
    }

    gaps = set()
    for bank, pc, _op in cpu.executed_pc_trace:
        if any(a <= pc < b for a, b in stubs.get(bank, ())):
            continue
        if any(a <= pc < b for a, b in current.get(bank, ())):
            continue
        gaps.add((bank, pc))
    return sorted(gaps)


def run_with_f15f_failure_context(cpu):
    try:
        cpu.run(0x1100)
    except RuntimeError as exc:
        # F167 is deliberately replaced with reserved opcode A5 as a stop
        # sentinel immediately after the real Stage-A/Stage-B path. Do not implement A5.
        if str(exc).startswith("opcode A5 at F167"):
            trace = cpu.executed_pc_trace
            milestones = {
                "B3:E030": any(b == 3 and pc == 0xE030 for b, pc, _ in trace),
                "B3:E043": any(b == 3 and pc == 0xE043 for b, pc, _ in trace),
                "B3:FFDD": any(b == 3 and pc == 0xFFDD for b, pc, _ in trace),
                "B5:A8E6": any(b == 5 and pc == 0xA8E6 for b, pc, _ in trace),
                "B5:FEF4": any(b == 5 and pc == 0xFEF4 for b, pc, _ in trace),
            }
            if all(milestones.values()):
                return
        trace = cpu.executed_pc_trace
        first = next(
            (i for i, (bank, pc, _op) in enumerate(trace)
             if bank == 4 and 0xF000 <= pc < 0x10000),
            None,
        )
        if first is None:
            raise
        lo = max(0, first - 24)
        hi = min(len(trace), first + 8)
        context = " ".join(
            f"B{bank}:{pc:04X}/{op:02X}"
            for bank, pc, op in trace[lo:hi]
        )
        prefix = " ".join(
            f"B{bank}:{pc:04X}/{op:02X}"
            for bank, pc, op in trace[:48]
        )
        milestones = {
            "B3:E030": any(b == 3 and pc == 0xE030 for b, pc, _ in trace),
            "B3:E043": any(b == 3 and pc == 0xE043 for b, pc, _ in trace),
            "B3:FFDD": any(b == 3 and pc == 0xFFDD for b, pc, _ in trace),
            "B5:A8E6": any(b == 5 and pc == 0xA8E6 for b, pc, _ in trace),
            "B5:FEF4": any(b == 5 and pc == 0xFEF4 for b, pc, _ in trace),
        }
        state = (
            f"DA15/16={cpu.x.get(0xDA15, 0):02X}{cpu.x.get(0xDA16, 0):02X} "
            f"DA21/22={cpu.x.get(0xDA21, 0):02X}{cpu.x.get(0xDA22, 0):02X} "
            f"IRAM[45]={cpu.iram[0x45]:02X} "
            f"bank={cpu.iram[0x4C]:02X} PSW={cpu.iram[0xD0]:02X} SP={cpu.sp:02X}"
        )
        raise RuntimeError(
            f"{exc}; first B4:F000-page index={first}; "
            f"context: {context}; trace prefix: {prefix}; "
            f"milestones={milestones}; state={state}"
        ) from exc


class TestFullBankedF15FPath(unittest.TestCase):
    def test_current_f15f_runs_stage_a_and_stage_b(self):
        cpu = build_banked_current_f15f_cpu(2560, 1440)
        run_with_f15f_failure_context(cpu)
        print("A8E6 entry context DPH,DPL,ACC,PSW,R0-R7,B:", [cpu.x.get(0xA8E6 + i, 0) for i in range(13)])

        self.assertEqual(get16(cpu.x, 0xDA15), 1920)
        self.assertEqual(get16(cpu.x, 0xDA21), 1440)
        self.assertEqual(cpu.iram[0x45], 0)
        # The real B3:FCEA -> 04A4 -> B2:FE9E helper chain executes
        # between Stage A's marker set and Stage B's marker consumption.
        visited = {(bank, pc) for bank, pc, _op in cpu.executed_pc_trace}
        for point in (
            (3, 0xFCEA), (3, 0x04A4),
            (2, 0xFE9E), (2, 0x0DEC), (2, 0x0DF2),
            (5, 0xD64E), (5, 0x0BA6), (7, 0xF5E1),
            (5, 0xFEF4),
        ):
            self.assertIn(point, visited, f"missing real dispatch step {point}")

        # A raw byte sweep found direct-LCALL opcode patterns to several
        # 181D wrappers from code regions that Ghidra did not list as callers.
        # Pin that none of those unclassified callsites executes on this
        # synchronous F15F refresh path; their global reachability remains open.
        raw_callers = {
            (2, 0x6BCE), (2, 0x97C0), (7, 0x75D8),
            (3, 0xA201), (3, 0xA22E), (3, 0xBEF8),
            (3, 0x5AEF), (3, 0x5B07), (3, 0x5B4F),
            (7, 0x3D89), (7, 0x3DE9),
            (7, 0x3E47), (7, 0x3EA5), (7, 0x3F03), (7, 0x3F61),
            (7, 0x3FBF), (7, 0x401D), (7, 0x407B), (7, 0x40D9),
            (7, 0x4137), (7, 0x4195), (7, 0x41F3), (7, 0x4251),
            (7, 0x42AF), (7, 0x448F), (7, 0x468D), (7, 0x488B),
            (7, 0x4A89), (7, 0x4C8D), (7, 0x4E82), (7, 0x5077),
            (7, 0x5269), (7, 0x5443), (7, 0x5614), (7, 0x57DF),
            (7, 0x59B0), (7, 0x5B80), (7, 0x5D5A), (7, 0x5F34),
            (7, 0x610E), (7, 0x4511), (7, 0x470F), (7, 0x490D),
            (7, 0x4B0B), (7, 0x4D00), (7, 0x4EF5), (7, 0x50EA),
            (7, 0x52DC), (7, 0x54AD), (7, 0x567E), (7, 0x5849),
            (7, 0x5A1A), (7, 0x5BF7), (7, 0x5DD1), (7, 0x5FAB),
            (7, 0x6185), (7, 0x433D), (7, 0x430D), (7, 0x4319),
            (7, 0x4325), (7, 0x4331),
        }
        self.assertFalse(sorted(visited & raw_callers),
                         "unclassified 181D callsite executed in F15F path")

        # Stage A's IRAM marker is consumed by Stage B. The final marker
        # clear and +320 HStart prove the complete ordered handoff; separate
        # Stage-A/Stage-B tests pin the individual marker values.
        self.assertEqual(cpu.iram[0x45], 0)

        self.assertEqual(get16(cpu.x, 0xD88A), 0x0311)
        self.assertEqual(cpu.x[0xA8EE], 0x05)
        self.assertEqual(cpu.x[0xA8EF], 0xA0)
        self.assertEqual(cpu.x[0xDCF4], 0xA4)
        self.assertEqual(cpu.x[0xDCF5], 0x73)
        self.assertEqual(cpu.x[0x0014], 0x73)
        self.assertEqual(cpu.x[0x0015], 0x11)
        # Stop sentinel is reached after Stage B, before post-refresh services.
        self.assertEqual(cpu.iram[0x4C], 3)
        self.assertEqual(cpu.x[0xFFFF], 3)
        self.assertEqual(cpu.sp, 0x64)
        gaps = current_readback_coverage_gaps(cpu)
        warnings.warn(
            "F15F WQHD unpinned sectors: "
            + str(sorted({f"{bank * 0x10000 + (pc & 0xF000):05X}" for bank, pc in gaps}))
            + f"; uncovered instruction bytes: {len(gaps)}"
        )
        missing_sectors = {
            f"{bank * 0x10000 + (pc & 0xF000):05X}"
            for bank, pc in gaps
        }
        self.assertFalse(
            gaps, f"executed code still lacks pinned D-image coverage: {gaps[:40]}"
        )

    def test_current_f15f_1920x1080_crops_to_1440x1080(self):
        cpu = build_banked_current_f15f_cpu(1920, 1080)
        run_with_f15f_failure_context(cpu)

        self.assertEqual(get16(cpu.x, 0xDA15), 1440)
        self.assertEqual(get16(cpu.x, 0xDA21), 1080)
        self.assertEqual(cpu.iram[0x45], 0)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x0159)
        self.assertEqual(cpu.x[0xA8EE], 0x04)
        self.assertEqual(cpu.x[0xA8EF], 0x38)
        self.assertEqual(cpu.x[0xDCF5], 0x51)
        self.assertEqual(cpu.x[0x0014], 0x51)
        self.assertEqual(cpu.x[0x0015], 0x59)
        self.assertEqual(cpu.iram[0x4C], 3)
        self.assertEqual(cpu.x[0xFFFF], 3)
        self.assertEqual(cpu.sp, 0x64)
        gaps = current_readback_coverage_gaps(cpu)
        warnings.warn(
            "F15F 1920x1080 unpinned sectors: "
            + str(sorted({f"{bank * 0x10000 + (pc & 0xF000):05X}" for bank, pc in gaps}))
            + f"; uncovered instruction bytes: {len(gaps)}"
        )
        self.assertFalse(
            gaps, f"executed code still lacks current-D readback coverage: {gaps[:40]}"
        )

    def test_current_f15f_1920x1200_crops_to_1600x1200(self):
        cpu = build_banked_current_f15f_cpu(1920, 1200)
        run_with_f15f_failure_context(cpu)

        self.assertEqual(get16(cpu.x, 0xDA15), 1600)
        self.assertEqual(get16(cpu.x, 0xDA21), 1200)
        self.assertEqual(cpu.iram[0x45], 0)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x0181)
        self.assertEqual(cpu.x[0xA8EE], 0x04)
        self.assertEqual(cpu.x[0xA8EF], 0xB0)
        self.assertEqual(cpu.x[0xDCF5], 0x61)
        self.assertEqual(cpu.x[0x0014], 0x61)
        self.assertEqual(cpu.x[0x0015], 0x81)
        self.assertEqual(cpu.iram[0x4C], 3)
        self.assertEqual(cpu.x[0xFFFF], 3)
        self.assertEqual(cpu.sp, 0x64)
        gaps = current_readback_coverage_gaps(cpu)
        warnings.warn(
            "F15F 1920x1200 unpinned sectors: "
            + str(sorted({f"{bank * 0x10000 + (pc & 0xF000):05X}" for bank, pc in gaps}))
            + f"; uncovered instruction bytes: {len(gaps)}"
        )
        self.assertFalse(
            gaps, f"executed code still lacks current-D readback coverage: {gaps[:40]}"
        )

 
    def test_twenty_known_current_sector_hashes_are_pinned(self):
        self.assertEqual(len(EXPECTED_CURRENT_SECTOR_SHA256), 24)
        for name, digest in EXPECTED_CURRENT_SECTOR_SHA256.items():
            self.assertEqual(len(digest), 64, name)


if __name__ == "__main__":
    unittest.main()
