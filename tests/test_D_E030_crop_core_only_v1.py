#!/usr/bin/env python3
"""Instruction-level tests for the isolated D C-only Stage-A/Stage-B path."""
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

SRC = ROOT / "patchset_D_E030_crop_core_only_v1" / "source"


def assemble_new(name: str, base: int) -> bytes:
    code, _labels = assemble((SRC / name).read_text(encoding="utf-8"), base)
    return code


def run_stage_a(width: int, height: int, mode: int, active_port: int):
    common, _dump = native.common_d_code()
    image = bytearray(common)
    image[:0x1000] = native.read_current_sector(0x00000)
    helper = assemble_new("pre_a8ca_core_c_helper.asm", 0x8000)
    wrapper_source = (
        ROOT / "patchset_D_E030_native_crop_v1" / "source"
        / "ffdd_pre_a8ca_wrapper.asm"
    ).read_text(encoding="utf-8")
    wrapper, _ = assemble(wrapper_source, 0xFFDD)
    image[0x8000:0x8000 + len(helper)] = helper
    image[0xFFDD:0xFFDD + len(wrapper)] = wrapper
    image[0xF8C9:0xF8CC] = bytes((0x7F, active_port, 0x22))
    image[0xA8CA] = 0x22
    x = {0xD9D4: mode}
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


def run_stage_b(marker: int, width: int, height: int):
    code, _dump = native.common_d_code()
    code = bytearray(code)
    code[:0x1000] = native.read_current_sector(0x00000)
    code[0xE000:0xF000] = native.read_current_sector(0x5E000)
    code[0xF000:0x10000] = native.read_current_sector(0x5F000)
    helper = assemble_new("post_a8e6_core_c_helper.asm", 0xFEF4)
    code[0xFEF4:0xFEF4 + len(helper)] = helper
    baseline = native.a8e6_hstart_baseline(height)
    # HDMI native path contributes original input W/8, not cropped output W/8.
    if marker == 2:
        baseline += 2560 // 8
    elif marker == 6:
        baseline += 1920 // 8
    a8e6 = native.capture_and_run_a8e6_stub(baseline=baseline, width=width)
    code[0xA8E6:0xA8E6 + len(a8e6)] = a8e6
    x = {0xDCF4: 0x55, 0x0016: 0xA0, 0x0017: 0x55}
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


class TestCoreOnlyStageA(unittest.TestCase):
    CASES = (
        (2560, 1440, 1, 3, 1920, 1),
        (2560, 1440, 1, 4, 1920, 2),
        (1920, 1080, 1, 3, 1440, 5),
        (1920, 1080, 1, 4, 1440, 6),
    )

    def test_four_exact_c_cases(self):
        for width, height, mode, port, expected_width, marker in self.CASES:
            with self.subTest(width=width, height=height, port=port):
                cpu, before_r = run_stage_a(width, height, mode, port)
                self.assertEqual(get16(cpu.x, 0xDA15), expected_width)
                self.assertEqual(get16(cpu.x, 0xDA21), height)
                self.assertEqual(cpu.iram[0x45], marker)
                self.assertEqual([cpu.R(n) for n in range(8)], before_r)
                self.assertEqual(cpu.A, 0x5A)
                self.assertEqual(cpu.dptr, 0x1234)
                self.assertEqual(cpu.rd(0xD0), 0xA5)
                self.assertEqual(cpu.rd(0xF0), 0x66)
                self.assertEqual(cpu.sp, 0x53)

    def test_non_c_modes_native_4x3_and_unknown_port_pass_through(self):
        cases = (
            (2560, 1440, 2, 4),
            (2560, 1440, 3, 4),
            (2560, 1440, 1, 5),
            (2048, 1536, 1, 4),
            (1920, 1080, 1, 5),
        )
        for width, height, mode, port in cases:
            with self.subTest(width=width, height=height, mode=mode, port=port):
                cpu, _before_r = run_stage_a(width, height, mode, port)
                self.assertEqual(get16(cpu.x, 0xDA15), width)
                self.assertEqual(get16(cpu.x, 0xDA21), height)
                self.assertEqual(cpu.iram[0x45], 0)
                self.assertEqual(cpu.sp, 0x53)


class TestCoreOnlyStageB(unittest.TestCase):
    CASES = (
        (1, 1920, 1440, 320),
        (2, 1920, 1440, 320),
        (5, 1440, 1080, 240),
        (6, 1440, 1080, 240),
    )

    def test_hstart_and_shadow_sync_for_all_c_cases(self):
        for marker, width, height, correction in self.CASES:
            with self.subTest(marker=marker):
                cpu, baseline = run_stage_b(marker, width, height)
                expected = baseline + (correction if marker in (1, 5) else 0)
                self.assertEqual(get16(cpu.x, 0xD88A), expected)
                self.assertEqual(cpu.x[0x0015], expected & 0xFF)
                self.assertEqual(cpu.x[0x0014], cpu.x[0xDCF5])
                expected_packed = (((width >> 8) & 0x0F) << 4) | ((expected >> 8) & 0x0F)
                self.assertEqual(cpu.x[0xDCF5], expected_packed)
                self.assertEqual(cpu.iram[0x45], 0)
                self.assertEqual(cpu.sp, 0x53)

    def test_zero_marker_is_native_pass_through(self):
        cpu, baseline = run_stage_b(0, 2560, 1440)
        self.assertEqual(get16(cpu.x, 0xD88A), baseline)
        self.assertEqual(cpu.iram[0x45], 0)
        self.assertEqual(cpu.sp, 0x53)


if __name__ == "__main__":
    unittest.main()
