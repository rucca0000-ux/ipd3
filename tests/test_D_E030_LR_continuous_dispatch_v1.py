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


def run_lr_e030_refresh(width, height, mode, active_port=4):
    """Run current D E030 with only its Stage-A helper replaced by L/R."""
    code, _ = native.common_d_code()
    code[:0x1000] = read_current_sector(0x00000)
    cpu = native.CPUCarryPSW(code, 0, {0x4007: 0})
    cpu.iram[0x45] = 0xA5
    cpu.iram[0x4C] = 3
    cpu.x[0xFFFF] = 3

    sector3e = read_current_sector(0x3E000)
    e030 = bytearray(sector3e[0x30:0x30 + 79])
    if len(e030) != 79 or e030[0x10:0x13] != bytes.fromhex("12 13 B4"):
        raise AssertionError("unexpected D E030 prelude")
    if e030[0x13:0x16] != bytes.fromhex("12 A8 CA"):
        raise AssertionError("unexpected D E030 A8CA callsite")
    e030[0x13:0x16] = bytes.fromhex("12 FF DD")
    code[0xE030:0xE030 + len(e030)] = e030

    code[0x13B4:0x13B4 + len(native.timing_loader_stub(width, height))] = (
        native.timing_loader_stub(width, height)
    )
    sector3a = read_current_sector(0x3A000)
    a8ca = sector3a[0x8CA:0x8CA + 116]
    if len(a8ca) != 116:
        raise AssertionError("unexpected current D A8CA function length")
    code[0xA8CA:0xA8CA + len(a8ca)] = a8ca

    code[0x1829:0x1829 + len(native.increment_xdata_stub(0xF500))] = (
        native.increment_xdata_stub(0xF500)
    )
    code[0xDA52:0xDA52 + len(native.da52_capture_stub())] = (
        native.da52_capture_stub()
    )
    code[0x7C5B:0x7C5B + 3] = bytes.fromhex("74 00 22")
    code[0x7C18] = 0x22
    code[0x7C19] = 0xA5
    code[0x7BAA] = 0xA5
    code[0x1937:0x1937 + len(native.nonreturning_1937_stub())] = (
        native.nonreturning_1937_stub()
    )

    pre = assemble_lr("pre_a8ca_lr_helper.asm", 0x8000)
    wrapper = native.assembled("ffdd_pre_a8ca_wrapper.asm", 0xFFDD)
    code[0x8000:0x8000 + len(pre)] = pre
    code[0xFFDD:0xFFDD + len(wrapper)] = wrapper
    code[0xF8C9:0xF8CC] = bytes((0x7F, active_port, 0x22))

    cpu.x[0xD9D4] = mode
    cpu.x[0xDDE0] = 0x77
    cpu.x[0xDDE1] = 0x66
    code[0x0100:0x0104] = bytes.fromhex("12 E0 30 22")
    cpu.code = code
    cpu.x[0x4007] = 0
    cpu.run(0x0100)
    return cpu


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
                # Run the real E030 wrapper path with only the candidate
                # L/R Stage-A helper substituted for the known C-only helper.
                cpu = run_lr_e030_refresh(input_width, height, mode, active_port=4)
                self.assertEqual(cpu.sp, 0x60)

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
