#!/usr/bin/env python3
"""Continuous same-state Stage-A -> FCEA/04AA -> Stage-B integration test.

This composes the existing current-readback E030/A8CA simulation with the
actual current FCEA dispatch bytes and current physical E94E routine. The
only dispatch stub is 04A4, whose bank-2 target is not part of the current
readback set; 04A4's return does not modify the marker or crop geometry.
"""
from pathlib import Path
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
    if cpu.x.get(0xDDF8, 0) != (1 if (width, height) == (2560, 1440) else 0):
        raise AssertionError("unexpected Stage-A marker state")

    # Switch the emulated bank image to the physical bank-5 E94E implementation
    # and the physical B3 FCEA/04AA dispatch code. Stage A has already returned,
    # so its bank-3 E030 bytes are no longer needed.
    sector3f = (
        ROOT / "readback_D_E030_preflight_20261217" / "sector_3F000.bin"
    ).read_bytes()
    sector5e = (
        ROOT / "readback_D_E030_preflight_20261217" / "sector_5E000.bin"
    ).read_bytes()
    if len(sector3f) != 0x1000 or len(sector5e) != 0x1000:
        raise AssertionError("unexpected current-D sector size")

    cpu.code[0xF000:0x10000] = sector3f
    cpu.code[0xE000:0xF000] = sector5e

    stage_b = assembled("post_a8e6_hstart_wrapper.asm", 0xFEF4)
    cpu.code[0xFEF4:0xFEF4 + len(stage_b)] = stage_b
    a8e6 = capture_and_run_a8e6_stub()
    cpu.code[0xA8E6:0xA8E6 + len(a8e6)] = a8e6

    # FCEA is the actual current bank-3 routine: LCALL 04A4; LJMP 04AA.
    # The 04A4 bank-2 target (0x2FE9E) is outside current readback coverage;
    # stub only its return, then execute the real 04AA -> 0228 -> FEF4 path.
    cpu.code[0x04A4] = 0x22  # RET
    cpu.code[0x0100:0x0104] = bytes.fromhex("12 FC EA 22")
    cpu.run(0x0100)
    return cpu


class TestContinuousStageAStageB(unittest.TestCase):
    def test_wqhd_marker_survives_into_real_fcea_04aa_stage_b(self):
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
