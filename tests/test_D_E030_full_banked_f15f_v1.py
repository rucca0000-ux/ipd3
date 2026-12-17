from pathlib import Path
import sys
import unittest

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


def read_sector(directory, name):
    data = (ROOT / directory / f"sector_{name}.bin").read_bytes()
    if len(data) != 0x1000:
        raise AssertionError(f"bad sector size for {name}: {len(data):#x}")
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

    banks = {n: bytearray(common) for n in (0, 2, 3, 5, 7, 8)}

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

    # Bank 3: real F15F -> EFAF/E030 -> FCEA path and B3 low-page hooks.
    banks[3][0x0000:0x1000] = read_sector(
        "readback_D_E030_preflight_20261217", "30000"
    )
    banks[3][0x1000:0x2000] = read_sector(
        "readback_D_E030_preflight_20261217", "31000"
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

    # Bank 7: current F5E1 fingerprint helper and FEFA return stub.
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

    # Harness lives in the fixed selector window, then calls the real B3:F15F.
    common[0x1100:0x1104] = bytes.fromhex("12 F1 5F 22")
    cpu.code = common
    return cpu


def current_readback_coverage_gaps(cpu):
    current = {
        0: ((0x0000, 0x1000),),
        2: ((0x0000, 0x1000), (0xF000, 0x10000)),
        3: (
            (0x0000, 0x1000), (0xA000, 0xB000),
            (0xE000, 0x10000),
        ),
        5: (
            (0x0000, 0x1000), (0xA000, 0xB000),
            (0xC000, 0x10000),
        ),
        7: ((0xF000, 0x10000),),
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


class TestFullBankedF15FPath(unittest.TestCase):
    def test_current_f15f_runs_stage_a_fe9e_stage_b_and_post_helpers(self):
        cpu = build_banked_current_f15f_cpu(2560, 1440)
        cpu.run(0x1100)

        self.assertEqual(get16(cpu.x, 0xDA15), 1920)
        self.assertEqual(get16(cpu.x, 0xDA21), 1440)
        self.assertEqual(cpu.x[0xDDF8], 0)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x0374)
        self.assertEqual(cpu.x[0xDCF4], 0xA4)
        self.assertEqual(cpu.x[0xDCF5], 0x73)
        self.assertEqual(cpu.x[0x0014], 0x73)
        self.assertEqual(cpu.x[0x0015], 0x74)
        # F15F post-refresh helpers F8C0/ECB7 intentionally leave the
        # caller in bank 4 after Stage B itself has restored bank 3.
        self.assertEqual(cpu.iram[0x4C], 4)
        self.assertEqual(cpu.x[0xFFFF], 4)
        # Direct F15F entry omits its real 921E caller, which owns a 12-byte
        # caller frame. The helper/Stage-B subpath itself is separately tested
        # to return with SP=0x60 before F15F post-refresh calls.
        self.assertEqual(cpu.sp, 0x6C)
        gaps = current_readback_coverage_gaps(cpu)
        self.assertEqual(gaps, [], f"executed code not pinned by current readbacks: {gaps[:40]}")

    def test_current_f15f_1920x1080_keeps_native_geometry(self):
        cpu = build_banked_current_f15f_cpu(1920, 1080)
        cpu.run(0x1100)

        self.assertEqual(get16(cpu.x, 0xDA15), 1920)
        self.assertEqual(get16(cpu.x, 0xDA21), 1080)
        self.assertEqual(cpu.x[0xDDF8], 0)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x0234)
        self.assertEqual(cpu.x[0xDCF5], 0x72)
        # F15F post helpers publish the native HStart baseline into VGIP.
        self.assertEqual(cpu.x[0x0014], 0x72)
        self.assertEqual(cpu.x[0x0015], 0x34)
        self.assertEqual(cpu.iram[0x4C], 4)
        self.assertEqual(cpu.x[0xFFFF], 4)
        self.assertEqual(cpu.sp, 0x6C)
        gaps = current_readback_coverage_gaps(cpu)
        self.assertEqual(gaps, [], f"executed code not pinned by current readbacks: {gaps[:40]}")


if __name__ == "__main__":
    unittest.main()
