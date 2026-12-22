#!/usr/bin/env python3
"""Instruction-level regression tests for D E030 C/L/R extension."""
from __future__ import annotations
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(0, str(ROOT / "tests"))

from asm8051_subset import assemble
from test_D_aspect_input_helper_v4 import CPUCarryPSW, get16, put16
import test_D_E030_native_crop_v1 as native

SRC = ROOT / "patchset_D_E030_LR_extension_v1" / "source"


def assemble_new(name: str, base: int) -> bytes:
    code, _labels = assemble((SRC / name).read_text(encoding="utf-8"), base)
    return code


def run_stage_a(width: int, height: int, mode: int, active_port: int):
    common, _dump = native.common_d_code()
    image = bytearray(common)
    image[:0x1000] = native.read_current_sector(0x00000)
    helper = assemble_new("pre_a8ca_lr_helper.asm", 0x8000)
    wrapper_source = (
        ROOT / "patchset_D_E030_native_crop_v1" / "source"
        / "ffdd_pre_a8ca_wrapper.asm"
    ).read_text(encoding="utf-8")
    wrapper, _ = assemble(wrapper_source, 0xFFDD)
    image[0x8000:0x8000 + len(helper)] = helper
    image[0xFFDD:0xFFDD + len(wrapper)] = wrapper
    image[0xF8C9:0xF8CC] = bytes((0x7F, active_port, 0x22))
    image[0xA8CA] = 0x22
    x = {0xD9D4: mode, 0xDDE0: 0x77, 0xDDE1: 0x66}
    put16(x, 0xDA15, width)
    put16(x, 0xDA21, height)
    cpu = CPUCarryPSW(bytes(image), 0, x)
    cpu.sp = 0x53
    cpu.iram[0x4C] = 8
    cpu.x[0xFFFF] = 8
    cpu.A = 0x5A
    cpu.dptr = 0x1234
    cpu.wr(0xD0, 0xA5)
    for n in range(8):
        cpu.setR(n, 0x30 + n)
    cpu.wr(0xF0, 0x66)
    before_r = [cpu.R(n) for n in range(8)]
    cpu.run(0xFFDD)
    return cpu, before_r


def run_stage_b(marker: int, width: int, height: int, *, persistent_dde0=None, persistent_dde1=None):
    code, _dump = native.common_d_code()
    code = bytearray(code)
    code[:0x1000] = native.read_current_sector(0x00000)
    code[0xE000:0xF000] = native.read_current_sector(0x5E000)
    code[0xF000:0x10000] = native.read_current_sector(0x5F000)
    helper = assemble_new("post_a8e6_lr_helper.asm", 0xFEF4)
    code[0xFEF4:0xFEF4 + len(helper)] = helper
    baseline = native.a8e6_hstart_baseline(height)
    # HDMI native path contributes W_input/8, not cropped output_width/8.
    if marker in (2, 3, 4):
        baseline += 2560 // 8
    elif marker in (6, 7, 8):
        baseline += 1920 // 8
    a8e6 = native.capture_and_run_a8e6_stub(baseline=baseline, width=width)
    code[0xA8E6:0xA8E6 + len(a8e6)] = a8e6
    x = {0xDCF4: 0x55, 0x0016: 0xA0, 0x0017: 0x55,
         0xDDE0: (0xA5 if marker else 0) if persistent_dde0 is None else persistent_dde0,
         0xDDE1: marker if persistent_dde1 is None else persistent_dde1}
    put16(x, 0xDA15, width)
    put16(x, 0xDA21, height)
    put16(x, 0xD88A, 0)
    cpu = CPUCarryPSW(bytes(code), 0, x)
    cpu.sp = 0x53
    cpu.iram[0x4C] = 3
    cpu.x[0xFFFF] = 3
    cpu.iram[0x45] = marker
    for n in range(8):
        cpu.setR(n, 0x20 + n)
    cpu.wr(0xF0, 0x77)
    cpu.wr(0xD0, 0x00)
    cpu.run(0xFEF4)
    return cpu, baseline


class TestLRStageA(unittest.TestCase):
    CASES = (
        (2560, 1440, 1, 3, 1920, 1),
        (2560, 1440, 1, 4, 1920, 2),
        (2560, 1440, 2, 4, 640, 3),
        (2560, 1440, 3, 4, 1920, 4),
        (1920, 1080, 1, 3, 1440, 5),
        (1920, 1080, 1, 4, 1440, 6),
        (1920, 1080, 2, 4, 480, 7),
        (1920, 1080, 3, 4, 1440, 8),
    )

    def test_all_eight_exact_port_mode_timing_cases(self):
        for width, height, mode, port, expected_width, marker in self.CASES:
            with self.subTest(width=width, height=height, mode=mode, port=port):
                cpu, before_r = run_stage_a(width, height, mode, port)
                self.assertEqual(get16(cpu.x, 0xDA15), expected_width)
                self.assertEqual(get16(cpu.x, 0xDA21), height)
                self.assertEqual(cpu.iram[0x45], marker)
                self.assertEqual(cpu.x[0xDDE0], 0xA5)
                self.assertEqual(cpu.x[0xDDE1], marker)
                self.assertEqual([cpu.R(n) for n in range(8)], before_r)
                self.assertEqual(cpu.A, 0x5A)
                self.assertEqual(cpu.dptr, 0x1234)
                self.assertEqual(cpu.rd(0xD0), 0xA5)
                self.assertEqual(cpu.rd(0xF0), 0x66)
                self.assertEqual(cpu.sp, 0x53)

    def test_usb_c_rejects_left_and_right_modes(self):
        for mode in (2, 3):
            cpu, _ = run_stage_a(2560, 1440, mode, 3)
            self.assertEqual(get16(cpu.x, 0xDA15), 2560)
            self.assertEqual(cpu.iram[0x45], 0)
            self.assertEqual(cpu.x[0xDDE0], 0)
            self.assertEqual(cpu.x[0xDDE1], 0)

    def test_full_5_4_unknown_port_and_unsupported_timing_pass_through(self):
        cases = (
            (2560, 1440, 0, 4),
            (2560, 1440, 4, 4),
            (2560, 1440, 1, 5),
            (2048, 1536, 1, 4),
            (1920, 1080, 2, 3),
            (1280, 720, 1, 4),
        )
        for width, height, mode, port in cases:
            with self.subTest(width=width, height=height, mode=mode, port=port):
                cpu, _ = run_stage_a(width, height, mode, port)
                self.assertEqual(get16(cpu.x, 0xDA15), width)
                self.assertEqual(get16(cpu.x, 0xDA21), height)
                self.assertEqual(cpu.iram[0x45], 0)
                self.assertEqual(cpu.x[0xDDE0], 0)
                self.assertEqual(cpu.x[0xDDE1], 0)
                self.assertEqual(cpu.sp, 0x53)


class TestLRStageB(unittest.TestCase):
    CASES = (
        (1, 1920, 1440, 320),
        (2, 1920, 1440, 0),
        (3, 640, 1440, -320),
        (4, 1920, 1440, 320),
        (5, 1440, 1080, 240),
        (6, 1440, 1080, 0),
        (7, 480, 1080, -240),
        (8, 1440, 1080, 240),
    )

    def test_hstart_signed_corrections_and_shadow_sync(self):
        for marker, width, height, correction in self.CASES:
            with self.subTest(marker=marker):
                cpu, baseline = run_stage_b(marker, width, height)
                expected = baseline + correction
                self.assertEqual(get16(cpu.x, 0xD88A), expected)
                self.assertEqual(cpu.x[0x0015], expected & 0xFF)
                self.assertEqual(cpu.x[0x0014], cpu.x[0xDCF5])
                expected_packed = (((width >> 8) & 0x0F) << 4) | ((expected >> 8) & 0x0F)
                self.assertEqual(cpu.x[0xDCF5], expected_packed)
                self.assertEqual(cpu.iram[0x45], 0)
                self.assertEqual(cpu.x[0xDDE0], 0xA5)
                self.assertEqual(cpu.x[0xDDE1], marker)
                self.assertEqual(cpu.sp, 0x53)

    def test_zero_and_invalid_marker_do_not_apply_correction(self):
        for marker in (0, 9, 0xFF):
            cpu, baseline = run_stage_b(marker, 2560, 1440)
            self.assertEqual(get16(cpu.x, 0xD88A), baseline)
            self.assertEqual(cpu.iram[0x45], 0)
            self.assertEqual(cpu.x[0xDDE0], 0)
            self.assertEqual(cpu.x[0xDDE1], 0)
            self.assertEqual(cpu.sp, 0x53)




class TestLRIntegratedMarkerFlow(unittest.TestCase):
    def test_stage_a_to_stage_b_to_real_output_hook_marker_lifetime(self):
        # Exercise both HDMI L timings. Stage A sets the persistent marker,
        # Stage B consumes IRAM 0x45 but must leave DDE0/DDE1 for the later
        # bank8 output-window hook.
        import test_D_E030_LR_output_hooks_v1 as output_hooks

        bank8, _ = output_hooks.build_bank8()
        cases = (
            (2560, 1440, 640, 3),
            (1920, 1080, 480, 7),
        )
        for width, height, cropped_width, expected_marker in cases:
            with self.subTest(width=width, height=height):
                stage_a, _ = run_stage_a(width, height, mode=2, active_port=4)
                self.assertEqual(get16(stage_a.x, 0xDA15), cropped_width)
                self.assertEqual(stage_a.iram[0x45], expected_marker)
                self.assertEqual(stage_a.x[0xDDE0], 0xA5)
                self.assertEqual(stage_a.x[0xDDE1], expected_marker)

                stage_b, _ = run_stage_b(
                    expected_marker, cropped_width, height,
                    persistent_dde0=stage_a.x[0xDDE0],
                    persistent_dde1=stage_a.x[0xDDE1],
                )
                self.assertEqual(stage_b.iram[0x45], 0)
                self.assertEqual(stage_b.x[0xDDE0], 0xA5)
                self.assertEqual(stage_b.x[0xDDE1], expected_marker)

                # Run the actual D bank8 output-window code with the persistent
                # marker produced by the preceding input-crop stages.
                cpu = output_hooks.CPUCarryPSW(
                    bank8, 0x7000,
                    output_hooks.initial_xdata(2, stage_b.x[0xDDE0]),
                )
                cpu.cy = 0
                cpu.iram[0xD0] = 0
                cpu.run(0x7000, max_steps=1_000_000)
                self.assertEqual(output_hooks.window(cpu), (1364, 684, 0, 1536))
                self.assertEqual(cpu.sp, 0x60)


if __name__ == "__main__":
    unittest.main()
