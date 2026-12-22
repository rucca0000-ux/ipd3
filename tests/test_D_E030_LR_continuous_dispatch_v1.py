#!/usr/bin/env python3
"""Continuous L/R Stage-A -> real D FCEA/FE9E dispatch -> Stage-B regression.

Stage A is the candidate helper called through the real FFDD wrapper.
The current D B3:FCEA -> 04A4 -> B2:FE9E -> B5:D64E path then executes on
the same emulator CPU before the candidate Stage-B hook. This is not a
cycle-accurate full-firmware model or hardware validation.
"""
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(0, str(ROOT / "tests"))

from asm8051_subset import assemble
from current_d_full_readback import read_sector as read_current_sector
from test_D_E030_LR_geometry_helpers_v1 import get16
from test_D_E030_continuous_dispatch_v1 import run_current_b3_fcea_helper_path
import test_D_E030_native_crop_v1 as native

LR_SRC = ROOT / "patchset_D_E030_LR_geometry_only_v1" / "source"


def assemble_lr(name, base):
    return assemble((LR_SRC / name).read_text(encoding="utf-8"), base)[0]


def run_lr_stage_b(cpu):
    """Execute candidate Stage B through current B3:04AA -> B5 selector."""
    sector5e = read_current_sector(0x5E000)
    sector3b = read_current_sector(0x30000)
    cpu.code[0xE000:0xF000] = sector5e

    # Preserve the native A8E6 call path and its caller context, but provide
    # the separately reconstructed HStart baseline for HDMI's W/8 origin.
    width = get16(cpu.x, 0xDA15)
    height = get16(cpu.x, 0xDA21)
    original_input_width = 2560 if height == 1440 else 1920
    native_baseline = native.a8e6_hstart_baseline(height) + original_input_width // 8
    a8e6 = native.capture_and_run_a8e6_stub(
        baseline=native_baseline, width=width
    )
    cpu.code[0xA8E6:0xA8E6 + len(a8e6)] = a8e6

    cpu.x[0x0016] = 0xA5
    cpu.x[0x0017] = 0x5A
    stage_b = assemble_lr("post_a8e6_lr_helper.asm", 0xFEF4)
    cpu.code[0xFEF4:0xFEF4 + len(stage_b)] = stage_b

    if sector3b[0x4AA:0x4B0] != bytes.fromhex("90 A8 E6 02 02 28"):
        raise AssertionError("unexpected current D B3:04AA native entry")
    cpu.code[0x04AA:0x04B0] = bytes.fromhex("90 FE F4 02 02 28")
    cpu.code[0x0100:0x0104] = bytes.fromhex("12 04 AA 22")
    cpu.run(0x0100)
    return cpu, native_baseline


class TestContinuousLRStageAStageB(unittest.TestCase):
    CASES = (
        # width, height, menu mode, expected cropped width, marker, correction
        (2560, 1440, 2, 640, 3, -320),
        (1920, 1080, 2, 480, 7, -240),
        (2560, 1440, 3, 1920, 4, 320),
        (1920, 1080, 3, 1440, 8, 240),
    )

    def test_lr_marker_and_geometry_survive_real_helper_dispatch(self):
        for input_width, height, mode, cropped_width, marker, correction in self.CASES:
            with self.subTest(input_width=input_width, height=height, mode=mode):
                # Start from the complete current-D E030 execution harness,
                # which leaves the CPU in the real B3 caller context (SP=60).
                # Replace only the B8 Stage-A helper with the candidate L/R
                # helper, then call the existing FFDD wrapper in-place.
                cpu = native.run_current_e030_refresh(input_width, height)
                self.assertEqual(cpu.sp, 0x60)
                cpu.code[0x8000:0x8000 + len(
                    assemble_lr("pre_a8ca_lr_helper.asm", 0x8000)
                )] = assemble_lr("pre_a8ca_lr_helper.asm", 0x8000)
                cpu.code[0xF8C9:0xF8CC] = bytes((0x7F, 4, 0x22))
                cpu.x[0xD9D4] = mode
                cpu.x[0xDA15] = input_width & 0xFF
                cpu.x[0xDA16] = input_width >> 8
                cpu.x[0xDA21] = height & 0xFF
                cpu.x[0xDA22] = height >> 8
                cpu.x[0xDDE0] = 0x77
                cpu.x[0xDDE1] = 0x66
                cpu.run(0xFFDD)

                self.assertEqual(get16(cpu.x, 0xDA15), cropped_width)
                self.assertEqual(cpu.iram[0x45], marker)
                self.assertEqual(cpu.x[0xDDE0], 0xA5)
                self.assertEqual(cpu.x[0xDDE1], marker)
                self.assertEqual(cpu.sp, 0x60)

                # Run the real D FCEA/FE9E
                # helper path on this same CPU instance.
                cpu.iram[0x4C] = 3
                cpu.x[0xFFFF] = 3
                cpu = run_current_b3_fcea_helper_path(cpu, gate_match=True)
                self.assertEqual(cpu.iram[0x45], marker)
                self.assertEqual(cpu.x[0xDDE0], 0xA5)
                self.assertEqual(cpu.x[0xDDE1], marker)
                self.assertEqual(get16(cpu.x, 0xDA15), cropped_width)
                self.assertEqual(get16(cpu.x, 0xDA21), height)
                self.assertEqual(cpu.iram[0x4C], 3)
                self.assertEqual(cpu.x[0xFFFF], 3)
                self.assertEqual(cpu.sp, 0x60)

                # Execute candidate Stage B after the real helper chain.
                cpu, native_baseline = run_lr_stage_b(cpu)
                expected_hstart = native_baseline + correction
                self.assertEqual(get16(cpu.x, 0xD88A), expected_hstart)
                self.assertEqual(cpu.x[0x0015], expected_hstart & 0xFF)
                expected_packed = (
                    (((cropped_width >> 8) & 0x0F) << 4)
                    | ((expected_hstart >> 8) & 0x0F)
                )
                self.assertEqual(cpu.x[0xDCF5], expected_packed)
                self.assertEqual(cpu.x[0x0014], expected_packed)
                self.assertEqual(cpu.iram[0x45], 0)
                # Stage B must leave the persistent output-window marker
                # untouched for the later bank8 output hook.
                self.assertEqual(cpu.x[0xDDE0], 0xA5)
                self.assertEqual(cpu.x[0xDDE1], marker)
                self.assertEqual(cpu.iram[0x4C], 3)
                self.assertEqual(cpu.x[0xFFFF], 3)
                self.assertEqual(cpu.sp, 0x60)


if __name__ == "__main__":
    unittest.main()
