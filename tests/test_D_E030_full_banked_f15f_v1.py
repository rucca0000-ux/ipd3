from pathlib import Path
import sys
import unittest
import warnings

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "patches"))
sys.path.insert(0, str(ROOT / "tests"))

from test_D_E030_native_crop_v1 import (
    CPUCarryPSW,
    assembled,
    capture_and_run_a8e6_stub,
    common_d_code,
    da52_capture_stub,
    get16,
    increment_xdata_stub,
    nonreturning_1937_stub,
    timing_loader_stub,
)


EXPECTED_CURRENT_SECTOR_SHA256 = {
    "00000": "e185e74830ebcbd45c30fe323aa444bb7ff8e1b7142ad844304a9f1e2d4886d6",
    "01000": "38dfe9335307e6c369a42365bcd434e74578b9cf23e7a5e9cb43037d84bdfbab",
    "20000": "75a0c23219affd3ffe6ca28668689b13c3583f2e5a20aff6523b1657de5f21a2",
    "21000": "38dfe9335307e6c369a42365bcd434e74578b9cf23e7a5e9cb43037d84bdfbab",
    "2F000": "ed5a497b5b501f80910e87a509c5dc1ef35c2450d83d0d1c26b71d6d327b3f87",
    "30000": "75a0c23219affd3ffe6ca28668689b13c3583f2e5a20aff6523b1657de5f21a2",
    "31000": "38dfe9335307e6c369a42365bcd434e74578b9cf23e7a5e9cb43037d84bdfbab",
    "39000": "7dbc79ebb902addd29cc288885163f0f461e3f6fd6e151d73925d0194d3e0c64",
    "3A000": "351df4cf34c96ba602b99dd0ed69f2963f1fced1cb045c6487959338ad80fb03",
    "3D000": "1e0c4bc1b05f9e839062b2eab535b7eb4f1ce2657b58a4a310e54c9496f3be2f",
    "3E000": "f9a39836017cfeaf6fbe1b07fb926eb80748438da3ea262b429cde089943d9b8",
    "3F000": "64850441aeb82f45edaac822088b3b4a10dfc03ea5dd5a7e5d4d777b1f979785",
    "4F000": "7221086f745dcc0fc372742fa6f3223edd0ebdea0d5feeda0342c2eaa109cf49",
    "50000": "aacc62e7e3ae442ec176c33f648d09caeb99c617f7427440513edb73f2c71390",
    "51000": "14fafac92af149baf240a0439437c2c86e0bc161d2cb6b6848c8303954b08656",
    "5A000": "e0e6952e6bdc602831960162645a8f65e15907d2c22bc5e01c51eeb7b1717f2b",
    "5C000": "8b910b3121759370d2a06f39ae0204413167682d088c43022e8067712bd3c711",
    "5D000": "617c37b310df3f0131845efa6d80578a6e53771c852bff919b6f503de8ba7438",
    "5E000": "90dc78702e16a242d946bba3768fb9f24a1a756bc4fa8e49398935f1a14987d3",
    "5F000": "140a91313211f3a903c05548b0cb03790e450a4ba897c75ffbc53773c0dbb6e1",
    "70000": "75a0c23219affd3ffe6ca28668689b13c3583f2e5a20aff6523b1657de5f21a2",
    "7F000": "10ddb938d7f79e7bd67a11c8c75ea45e1636e10fa3a900978665490231d574e7",
    "87000": "6809126d6e456d31a4d7a051edfb9011371985e053ee113fa6a0d315bf8603b4",
    "88000": "f47a8ec3e9aff2318d896942282ad4fe37d6391c82914f54a5da8a37de1300c6",
}


def read_sector(directory, name):
    import hashlib

    data = (ROOT / directory / f"sector_{name}.bin").read_bytes()
    if len(data) != 0x1000:
        raise AssertionError(f"bad sector size for {name}: {len(data):#x}")
    actual = hashlib.sha256(data).hexdigest()
    expected = EXPECTED_CURRENT_SECTOR_SHA256[name]
    if actual != expected:
        raise AssertionError(
            f"current D sector {name} hash mismatch: {actual} != {expected}"
        )
    return data

EXPECTED_REFERENCE_SECTOR_SHA256 = {
    # Reference-image sectors, not fresh 2026-12-17 physical readbacks.
    "36000": "8f055f499f46370dc2d1c2562567c7ae0c7ef67ffe2f93e6bef3723aee9d187d",
    "37000": "ad4bb8353d03e12eea29ccd81734a9b5bfcf37a9877acc81b24ab08e7e24611b",
    "3C000": "7b1c05889ea35d029d1b5cb2d2e153ff394b26522329d40cbd88b94420b0b188",
    "45000": "e8d2dec8ce79c1c43cb9a244c48088acc4b2caa7393cb472ec9e461d2459227c",
    "47000": "79a5541dccab033355ada4e1ad6cc7db730a73286927917c72271663a8d02341",
    "48000": "679a7406db24e339aaddd113f1203f135204668beb722cb3862630bde1050378",
    "4E000": "53939487dc012fe88ee31674cbe0d71909e7481bac9edc2970e73a318aff8535",
}


def read_reference_sector(name):
    import hashlib

    if name not in ("36000", "37000", "3C000", "45000", "47000", "48000", "4E000"):
        raise AssertionError(f"unexpected reference sector: {name}")
    image = (ROOT / "D_before_WQHD_1.bin").read_bytes()
    if len(image) != 0x100000:
        raise AssertionError(f"bad historical D image size: {len(image):#x}")
    address = int(name, 16)
    data = image[address:address + 0x1000]
    actual = hashlib.sha256(data).hexdigest()
    expected = EXPECTED_REFERENCE_SECTOR_SHA256[name]
    if actual != expected:
        raise AssertionError(
            f"reference D sector {name} hash mismatch: {actual} != {expected}"
        )
    return data


def build_banked_current_f15f_cpu(width, height):
    # Fixed selector window is 0x1000..0x1FFF. The low 4 KiB and the
    # 0x2000..0xFFFF region follow SFR 0x4C. The current D readbacks provide
    # each bank's active low page and the high sectors used by this call path.
    common, _dump = common_d_code()
    common[0x13B4:0x13B4 + len(timing_loader_stub(width, height))] = (
        timing_loader_stub(width, height)
    )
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

    # Bank 3: historical reference pages executed by the full F15F path.
    banks[3][0x6000:0x8000] = (
        read_reference_sector("36000") + read_reference_sector("37000")
    )
    banks[3][0xC000:0xD000] = read_reference_sector("3C000")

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

    # Bank 4: 8000 page comes from the saved D reference image, not a fresh
    # physical readback. It is emulator reference coverage, not a patch target.
    banks[4][0x5000:0x6000] = read_reference_sector("45000")
    banks[4][0x7000:0x9000] = (
        read_reference_sector("47000") + read_reference_sector("48000")
    )
    # B4:E000..EFFF is a saved reference page reached by this path.
    banks[4][0xE000:0xF000] = read_reference_sector("4E000")
    # Post-refresh helper code reached by the real F15F tail is a current readback.
    banks[4][0xF000:0x10000] = read_sector(
        "readback_D_F15F_completion_20261217", "4F000"
    )
    # These event/post-refresh service entries need the real 921E/event-loop
    # context; isolate them from this crop-focused geometry test.
    banks[4][0xF00A] = 0x22  # RET test stub
    banks[4][0xECB7] = 0x22  # RET test stub
    banks[4][0xF8F5] = 0x22  # RET test stub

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

    # Replace E030's native A8CA call with the candidate FFDD pre-wrapper.
    e030_sector = read_sector(
        "readback_D_E030_preflight_20261217", "3E000"
    )
    e030 = bytearray(e030_sector[0x30:0x30 + 79])
    if e030[0x10:0x13] != bytes.fromhex("12 13 B4"):
        raise AssertionError("unexpected current E030 setup call")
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
    a8e6 = capture_and_run_a8e6_stub()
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

    cpu = CPUCarryPSW(common, 0, {0xDDF8: 0, 0x4007: 0})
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
            (0x7BAA, 0x7BAC), (0xDA52, 0xDA80),
            (0xFFDD, 0x10000),
        ),
        5: ((0xA8E6, 0xA8F0), (0xFEF4, 0x10000)),
        4: ((0xF00A, 0xF00B), (0xECB7, 0xECB8), (0xF8F5, 0xF8F6)),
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
        # 7BAA is deliberately replaced with reserved opcode A5 as a stop
        # sentinel after the real Stage-A/Stage-B path. Do not implement A5.
        if str(exc).startswith("opcode A5 at 7BAA"):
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
            f"DDF8={cpu.x.get(0xDDF8, 0):02X} "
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

        self.assertEqual(get16(cpu.x, 0xDA15), 1920)
        self.assertEqual(get16(cpu.x, 0xDA21), 1440)
        self.assertEqual(cpu.x[0xDDF8], 0)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x0374)
        self.assertEqual(cpu.x[0xDCF4], 0xA4)
        self.assertEqual(cpu.x[0xDCF5], 0x73)
        self.assertEqual(cpu.x[0x0014], 0x73)
        self.assertEqual(cpu.x[0x0015], 0x74)
        # Stop sentinel is reached after Stage B, before post-refresh services.
        self.assertEqual(cpu.iram[0x4C], 3)
        self.assertEqual(cpu.x[0xFFFF], 3)
        self.assertEqual(cpu.sp, 0x6A)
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

    def test_current_f15f_1920x1080_keeps_native_geometry(self):
        cpu = build_banked_current_f15f_cpu(1920, 1080)
        run_with_f15f_failure_context(cpu)

        self.assertEqual(get16(cpu.x, 0xDA15), 1920)
        self.assertEqual(get16(cpu.x, 0xDA21), 1080)
        self.assertEqual(cpu.x[0xDDF8], 0)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x0234)
        self.assertEqual(cpu.x[0xDCF5], 0x72)
        # Native A8E6/Stage B publish the unmodified HStart baseline into VGIP.
        self.assertEqual(cpu.x[0x0014], 0x72)
        self.assertEqual(cpu.x[0x0015], 0x34)
        self.assertEqual(cpu.iram[0x4C], 3)
        self.assertEqual(cpu.x[0xFFFF], 3)
        self.assertEqual(cpu.sp, 0x6A)
        gaps = current_readback_coverage_gaps(cpu)
        warnings.warn(
            "F15F 1920x1080 unpinned sectors: "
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
