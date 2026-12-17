#!/usr/bin/env python3
"""Continuous same-state Stage-A -> corrected B3:04AA -> Stage-B test.

The B3 current entry is readback-pinned. Candidate behavior redirects B3:04AA
from native B5:A8E6 to B5:FEF4. The B3:04A4 helper is statically pinned but
not dynamically emulated in this focused integration test.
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


if __name__ == "__main__":
    unittest.main()
