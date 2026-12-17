#!/usr/bin/env python3
"""Continuous same-state Stage-A -> current 04AA -> Stage-B integration test.

This composes the current-readback E030/A8CA simulation with the current
04AA bank-5 entry and physical E94E routine in one CPU state. The separate
static regression pins F15F -> FCEA -> 04AA ordering. The 04A4 bank-2 target
is not in the current readback set and is not claimed as dynamically emulated.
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

    # Stage B uses the complete current bank-5 image so E94E's same-bank
    # callees are present. Stage A has already returned, so bank-3 E030 bytes
    # are no longer needed.
    sector5e = (
        ROOT / "readback_D_E030_preflight_20261217" / "sector_5E000.bin"
    ).read_bytes()
    sector5f = (
        ROOT / "readback_D_aspect_v4_20261216_095426" / "sector_5F000.bin"
    ).read_bytes()
    if any(len(s) != 0x1000 for s in (sector5e, sector5f)):
        raise AssertionError("unexpected current-D sector size")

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

    # Enter the current 04AA -> 0228 -> FEF4 path as a second run on the same
    # CPU object. Stage-A's XDATA marker and geometry must persist until here.
    cpu.code[0x0100:0x0104] = bytes.fromhex("12 04 AA 22")
    cpu.run(0x0100)
    return cpu


class TestContinuousStageAStageB(unittest.TestCase):
    def test_wqhd_marker_survives_into_current_04aa_stage_b(self):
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
