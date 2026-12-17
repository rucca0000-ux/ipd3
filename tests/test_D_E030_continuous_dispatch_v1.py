#!/usr/bin/env python3
"""Current D Stage-A -> B3:FCEA/FE9E helper -> candidate Stage-B tests.

The real B3:04A4 -> B2:FE9E -> B5:D64E helper path is executed with current
D readbacks before Stage B. High-window targets are overlaid at their logical
addresses for this non-colliding call path; this is not a general bank-fetch
emulator or hardware validation.
"""
import unittest

from test_D_E030_native_crop_v1 import (
    ROOT,
    assembled,
    capture_and_run_a8e6_stub,
    get16,
    run_current_e030_refresh,
)


def run_continuous_crop_dispatch(width=2560, height=1440):
    # Stage A: execute current D E030/A8CA with the candidate pre-A8CA wrapper.
    cpu = run_current_e030_refresh(width, height)
    expected_marker = 1 if (width, height) == (2560, 1440) else 0
    if cpu.x.get(0xDDF8, 0) != expected_marker:
        raise AssertionError("unexpected Stage-A marker state")

    # Stage B uses the current B3 selector/entry sectors and complete current
    # bank-5 E94E sectors. The actual B3:04AA bytes are pinned before applying
    # the candidate-only redirect to B5:FEF4.
    sector3b = (
        ROOT / "readback_D_E030_preflight_20261217" / "sector_30000.bin"
    ).read_bytes()
    sector3c = (
        ROOT / "readback_D_E030_preflight_20261217" / "sector_31000.bin"
    ).read_bytes()
    sector5e = (
        ROOT / "readback_D_E030_preflight_20261217" / "sector_5E000.bin"
    ).read_bytes()
    sector5f = (
        ROOT / "readback_D_aspect_v4_20261216_095426" / "sector_5F000.bin"
    ).read_bytes()
    if any(len(s) != 0x1000 for s in (sector3b, sector3c, sector5e, sector5f)):
        raise AssertionError("unexpected current-D sector size")

    cpu.code[0x0000:0x1000] = sector3b
    cpu.code[0x1000:0x2000] = sector3c
    cpu.code[0xF000:0x10000] = sector5f
    cpu.code[0xE000:0xF000] = sector5e

    # A8CA's hardware-facing scaler subroutines are intentionally stubbed by
    # run_current_e030_refresh. Seed the two live VGIP width registers with
    # representative nonzero state, as in the isolated Stage-B contract test,
    # so E94E's preservation/repacking behavior can be observed.
    cpu.x[0x0016] = 0xA5
    cpu.x[0x0017] = 0x5A

    stage_b = assembled("post_a8e6_hstart_wrapper.asm", 0xFEF4)
    cpu.code[0xFEF4:0xFEF4 + len(stage_b)] = stage_b
    a8e6 = capture_and_run_a8e6_stub()
    cpu.code[0xA8E6:0xA8E6 + len(a8e6)] = a8e6

    # Current B3:04AA targets native B5:A8E6. The candidate redirects only
    # its DPTR immediate to FEF4; retain the LJMP 0228 bank-5 selector.
    if sector3b[0x4AA:0x4B0] != bytes.fromhex("90 A8 E6 02 02 28"):
        raise AssertionError("unexpected current D B3:04AA bytes")
    if sector3b[0x4A4:0x4AA] != bytes.fromhex("90 FE 9E 02 01 F2"):
        raise AssertionError("unexpected current D B3:04A4 helper bytes")
    if sector3b[0x228:0x23A] != bytes.fromhex(
        "E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 50"
    ):
        raise AssertionError("unexpected current B3:0228 bank-5 selector")
    cpu.code[0x04AA:0x04B0] = bytes.fromhex("90 FE F4 02 02 28")

    # Enter candidate B3:04AA -> B3:0228 -> B3:1F50 -> B5:FEF4 on the same
    # CPU object. Stage-A marker and geometry must persist until here.
    cpu.code[0x0100:0x0104] = bytes.fromhex("12 04 AA 22")
    cpu.run(0x0100)
    return cpu


class TestContinuousStageAStageB(unittest.TestCase):
    def test_wqhd_marker_survives_into_candidate_b3_04aa_stage_b(self):
        cpu = run_continuous_crop_dispatch()

        self.assertEqual(get16(cpu.x, 0xDA15), 1920)
        self.assertEqual(get16(cpu.x, 0xDA21), 1440)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x0374)
        self.assertEqual(cpu.x[0xDCF5], 0x73)
        self.assertEqual(cpu.x[0x0014], 0x73)
        self.assertEqual(cpu.x[0x0015], 0x74)
        self.assertEqual(cpu.x[0xDCF4], 0xA4)
        self.assertEqual(cpu.x[0x0016], 0xA4)
        self.assertEqual(cpu.x[0x0017], 0x80)
        self.assertEqual(cpu.x[0xDDF8], 0)
        self.assertEqual(cpu.iram[0x4C], 3)
        self.assertEqual(cpu.x[0xFFFF], 3)
        self.assertEqual(cpu.sp, 0x60)




def run_current_b3_fcea_helper_path(cpu, gate_match=True):
    """Execute the real current B3:FCEA -> B2:FE9E -> B5:D64E helper path.

    The 8051 bank selector/return trampolines remain the current B0 low-window
    bytes. The high-window target functions are overlaid at their logical
    addresses; no two simultaneously executed high-window targets collide.
    """
    sector2 = (
        ROOT / "readback_D_E030_preflight_20261217" / "sector_20000.bin"
    ).read_bytes()
    sector2f = (
        ROOT / "readback_D_E030_preflight_20261217" / "sector_2F000.bin"
    ).read_bytes()
    sector3b = (
        ROOT / "readback_D_E030_preflight_20261217" / "sector_30000.bin"
    ).read_bytes()
    sector3f = (
        ROOT / "readback_D_E030_preflight_20261217" / "sector_3F000.bin"
    ).read_bytes()
    sector31 = (
        ROOT / "readback_D_E030_preflight_20261217" / "sector_31000.bin"
    ).read_bytes()
    sector5a = (
        ROOT / "readback_D_E030_preflight_20261217" / "sector_5A000.bin"
    ).read_bytes()
    sector5d = (
        ROOT / "readback_D_E030_preflight_20261217" / "sector_5D000.bin"
    ).read_bytes()
    sector5f = (
        ROOT / "readback_D_aspect_v4_20261216_095426" / "sector_5F000.bin"
    ).read_bytes()
    sector7f = (
        ROOT / "readback_D_E030_preflight_20261217" / "sector_7F000.bin"
    ).read_bytes()

    # Pin the current bank-3 entry and the actual B2:FE9E entry.
    if sector3b[0x4A4:0x4AA] != bytes.fromhex("90 FE 9E 02 01 F2"):
        raise AssertionError("unexpected current B3:04A4 helper")
    if sector3b[0x4AA:0x4B0] != bytes.fromhex("90 A8 E6 02 02 28"):
        raise AssertionError("unexpected current B3:04AA native target")
    if sector3b[0x1F2:0x204] != bytes.fromhex(
        "E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 20"
    ):
        raise AssertionError("unexpected current B3:01F2 bank-2 trampoline")
    if sector3b[0x228:0x23A] != bytes.fromhex(
        "E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 50"
    ):
        raise AssertionError("unexpected current B3:0228 bank-5 trampoline")
    if sector3f[0xCEA:0xCF0] != bytes.fromhex("12 04 A4 02 04 AA"):
        raise AssertionError("unexpected current B3:FCEA dispatch")
    if sector2f[0xE9E:0xEA4] != bytes.fromhex("12 0D EC 02 0D F2"):
        raise AssertionError("unexpected current B2:FE9E entry")

    # Current low-window bank selectors and return trampolines. Sector 31000
    # is byte-identical to 01000; these are the active 1F20/1F30/1F50/1F70
    # selector bodies used around the high-window calls.
    if sector31 != (
        ROOT / "readback_D_E030_preflight_20261217" / "sector_01000.bin"
    ).read_bytes():
        raise AssertionError("current 01000/31000 selector copies diverged")
    if sector31[0xF30:0xF3B] != bytes.fromhex(
        "F8 74 03 90 FF FF F5 4C F0 E8 22"
    ):
        raise AssertionError("current 1F30 bank-3 return selector changed")
    if sector2[0xDEC:0xDF2] != bytes.fromhex("90 FE FA 02 02 4C"):
        raise AssertionError("unexpected current 0DEC -> B7:FEFA stub")
    if sector2[0xDF2:0xDF8] != bytes.fromhex("90 D6 4E 02 02 28"):
        raise AssertionError("unexpected current 0DF2 -> B5:D64E stub")

    # Overlay only the exact high-window target functions used by FE9E.
    cpu.code[0x04A4:0x04AA] = sector3b[0x4A4:0x4AA]
    cpu.code[0x01F2:0x0204] = sector3b[0x1F2:0x204]
    cpu.code[0x0228:0x023A] = sector3b[0x228:0x23A]
    cpu.code[0xFCEA:0xFCF0] = sector3f[0xCEA:0xCF0]
    cpu.code[0xFE9E:0xFEA4] = sector2f[0xE9E:0xEA4]
    cpu.code[0xFEFA:0xFEFC] = sector7f[0xEFA:0xEFC]
    cpu.code[0xD64E:0xD64E + 114] = sector5d[0x64E:0x64E + 114]
    cpu.code[0xA000:0xB000] = sector5a
    cpu.code[0xF5E1:0xF5E1 + 38] = sector7f[0x5E1:0x5E1 + 38]
    cpu.code[0xFEC2:0xFEC7] = sector5f[0xEC2:0xEC7]

    # Exercise either the successful or unsuccessful B7:F5E1 fingerprint
    # branch. The marker must survive either return path unchanged.
    marker_before = cpu.x.get(0xDDF8, 0)
    cpu.x[0xDA7C] = 0x02 if gate_match else 0x00
    cpu.x[0xDA7D] = 0x80
    cpu.x[0xDA88] = 0x01
    cpu.x[0xDA89] = 0x5E
    if not gate_match:
        cpu.x[0xDCEF] = 0
        cpu.x[0xDCF0] = 0
    cpu.cy = 0

    # Temporarily return at 04AA so the helper can be validated independently
    # before installing Stage B, whose FEF4 code overlaps B7:FEFA in this
    # flat-address test image.
    cpu.code[0x04AA:0x04B0] = bytes.fromhex("22 FF FF FF FF FF")
    cpu.code[0x0100:0x0104] = bytes.fromhex("12 FC EA 22")
    cpu.run(0x0100)

    if cpu.x.get(0xDDF8, 0) != marker_before:
        raise AssertionError("B2:FE9E helper path altered the Stage-A marker")
    if gate_match and (
        cpu.x.get(0xDCEF, 0) != 0x01 or cpu.x.get(0xDCF0, 0) != 0x90
    ):
        raise AssertionError("current B7:F5E1 success path did not execute")
    if not gate_match and (
        cpu.x.get(0xDCEF, 0) != 0 or cpu.x.get(0xDCF0, 0) != 0
    ):
        raise AssertionError("B7:F5E1 non-match did not take the early-return path")
    if cpu.iram[0x4C] != 3 or cpu.x.get(0xFFFF) != 3:
        raise AssertionError("B3 bank context was not restored after B2:FE9E")
    if cpu.sp != 0x60:
        raise AssertionError(f"B2:FE9E helper path stack imbalance: {cpu.sp:#x}")

    return cpu


def run_candidate_stage_b(cpu):
    """Install and execute the candidate 04AA -> B5:FEF4 Stage-B path."""
    sector5e = (
        ROOT / "readback_D_E030_preflight_20261217" / "sector_5E000.bin"
    ).read_bytes()
    sector3b = (
        ROOT / "readback_D_E030_preflight_20261217" / "sector_30000.bin"
    ).read_bytes()
    cpu.code[0xE000:0xF000] = sector5e

    # A8CA's hardware-facing scaler routines are stubbed; seed live VGIP
    # width registers so the E94E preservation/repacking behavior is observable.
    cpu.x[0x0016] = 0xA5
    cpu.x[0x0017] = 0x5A
    cpu.code[0x04AA:0x04B0] = bytes.fromhex("90 FE F4 02 02 28")
    stage_b = assembled("post_a8e6_hstart_wrapper.asm", 0xFEF4)
    cpu.code[0xFEF4:0xFEF4 + len(stage_b)] = stage_b
    a8e6 = capture_and_run_a8e6_stub()
    cpu.code[0xA8E6:0xA8E6 + len(a8e6)] = a8e6

    if sector3b[0x4AA:0x4B0] != bytes.fromhex("90 A8 E6 02 02 28"):
        raise AssertionError("native B3:04AA baseline changed")
    cpu.code[0x0100:0x0104] = bytes.fromhex("12 04 AA 22")
    cpu.run(0x0100)
    return cpu


class TestCurrentB3FceaHelperIntegration(unittest.TestCase):
    def test_real_b3_fcea_runs_current_fe9e_d64e_before_stage_b(self):
        cpu = run_current_e030_refresh(2560, 1440)
        cpu = run_current_b3_fcea_helper_path(cpu)

        # The actual B3:FCEA -> 04A4 -> B2:FE9E -> B5:D64E path has now
        # returned to B3 and preserved Stage A's one-shot marker.
        self.assertEqual(get16(cpu.x, 0xDA15), 1920)
        self.assertEqual(get16(cpu.x, 0xDA21), 1440)
        self.assertEqual(cpu.x[0xDDF8], 1)
        self.assertEqual(cpu.iram[0x4C], 3)
        self.assertEqual(cpu.sp, 0x60)

        cpu = run_candidate_stage_b(cpu)

        self.assertEqual(get16(cpu.x, 0xD88A), 0x0374)
        self.assertEqual(cpu.x[0xDCF5], 0x73)
        self.assertEqual(cpu.x[0x0014], 0x73)
        self.assertEqual(cpu.x[0x0015], 0x74)
        self.assertEqual(cpu.x[0xDCF4], 0xA4)
        self.assertEqual(cpu.x[0x0016], 0xA4)
        self.assertEqual(cpu.x[0x0017], 0x80)
        self.assertEqual(cpu.x[0xDDF8], 0)
        self.assertEqual(cpu.iram[0x4C], 3)
        self.assertEqual(cpu.sp, 0x60)

    def test_f5e1_nonmatch_exit_preserves_marker_and_restores_bank(self):
        cpu = run_current_e030_refresh(2560, 1440)
        cpu = run_current_b3_fcea_helper_path(cpu, gate_match=False)
        self.assertEqual(cpu.x[0xDDF8], 1)
        self.assertEqual(cpu.iram[0x4C], 3)
        self.assertEqual(cpu.x[0xFFFF], 3)
        self.assertEqual(cpu.sp, 0x60)

    def test_1920x1080_nonmatch_keeps_marker_clear_through_real_helper_and_stage_b(self):
        cpu = run_current_e030_refresh(1920, 1080)
        cpu = run_current_b3_fcea_helper_path(cpu, gate_match=True)
        self.assertEqual(cpu.x[0xDDF8], 0)
        self.assertEqual(get16(cpu.x, 0xDA15), 1920)
        self.assertEqual(get16(cpu.x, 0xDA21), 1080)

        cpu = run_candidate_stage_b(cpu)
        self.assertEqual(get16(cpu.x, 0xDA15), 1920)
        self.assertEqual(get16(cpu.x, 0xDA21), 1080)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x0234)
        self.assertEqual(cpu.x[0xDCF5], 0x72)
        self.assertEqual(cpu.x[0x0014], 0x72)
        self.assertEqual(cpu.x[0x0015], 0x34)
        self.assertEqual(cpu.x[0xDDF8], 0)
        self.assertEqual(cpu.iram[0x4C], 3)
        self.assertEqual(cpu.sp, 0x60)


if __name__ == "__main__":
    unittest.main()
