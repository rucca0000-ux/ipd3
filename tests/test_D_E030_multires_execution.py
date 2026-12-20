#!/usr/bin/env python3
"""Instruction-level checks for the D multi-resolution crop helpers."""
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


SRC = ROOT / "patchset_D_E030_multires_crop_v1" / "source"


def assemble_new(name: str, base: int) -> bytes:
    code, _labels = assemble((SRC / name).read_text(encoding="utf-8"), base)
    return code


def run_stage_a(width: int, height: int, mode: int):
    image = bytearray(0x10000)
    helper = assemble_new("pre_a8ca_multires_width_helper.asm", 0x8000)
    image[0x8000:0x8000 + len(helper)] = helper
    x = {0xD9D4: mode}
    put16(x, 0xDA15, width)
    put16(x, 0xDA21, height)
    put16(x, 0xDA11, 0x1234)
    put16(x, 0xDA1D, 0x0465)
    cpu = CPUCarryPSW(bytes(image), 0, x)
    cpu.sp = 0x53
    cpu.iram[0x45] = 0xA5
    for n in range(8):
        cpu.setR(n, 0x30 + n)
    cpu.wr(0xF0, 0x66)
    cpu.run(0x8000)
    return cpu


def run_stage_b(marker: int, width: int, height: int):
    code, _dump = native.common_d_code()
    code[:0x1000] = native.read_current_sector(0x00000)
    sector5 = native.read_current_sector(0x5F000)
    sector5e = native.read_current_sector(0x5E000)
    code[0xE000:0xF000] = sector5e
    code[0xF000:0x10000] = sector5
    helper = assemble_new("post_a8e6_multires_hstart_wrapper.asm", 0xFEF4)
    code[0xFEF4:0xFEF4 + len(helper)] = helper
    a8e6 = native.capture_and_run_a8e6_stub(baseline=0x01D1, width=width)
    code[0xA8E6:0xA8E6 + len(a8e6)] = a8e6
    code[0x0100:0x0104] = bytes.fromhex("12 04 AA 22")
    x = {0xDCF4: 0x55, 0x0016: 0xA0, 0x0017: 0x55}
    put16(x, 0xDA15, width)
    put16(x, 0xDA21, height)
    put16(x, 0xD88A, 0)
    cpu = CPUCarryPSW(bytes(code), 0, x)
    cpu.sp = 0x53
    cpu.iram[0x45] = marker
    cpu.iram[0x4C] = 3
    cpu.x[0xFFFF] = 3
    cpu.A = 0x44
    for n in range(8):
        cpu.setR(n, 0x20 + n)
    cpu.wr(0xF0, 0x77)
    cpu.wr(0xD0, 0x00)
    cpu.run(0x0100)
    return cpu


def build_osd_reapply_code():
    # Reuse the already-tested v4 output-window handler and common dispatch stubs.
    # Build the exact v4 harness image, then replace only its helper and OSD wrapper.
    from test_D_aspect_input_helper_v4 import build_code
    code = build_code(hstart=0x01D1)
    helper = assemble_new("osd_reapply_multires_helper.asm", 0x8600)
    wrapper = assemble_new("osd_reapply_entry_wrapper.asm", 0x79F0)
    code[0x8600:0x8600 + len(helper)] = helper
    code[0x79F0:0x79F0 + len(wrapper)] = wrapper
    return code


def run_osd_reapply(xdata: dict[int, int]):
    cpu = CPUCarryPSW(build_osd_reapply_code(), 0, xdata)
    cpu.sp = 0x53
    cpu.run(0x79F0)
    return cpu


def prior_crop_state(mode_code: int, current_width: int, height: int):
    x = {0xD9D4: 1}
    put16(x, 0xDA15, current_width)
    put16(x, 0xDA21, height)
    put16(x, 0xDA11, 0x1234)
    put16(x, 0xDA1D, 0x0465)
    put16(x, 0xDDF0, 0x1234)
    put16(x, 0xDDF2, 0x0465)
    x[0xDDE0] = 0xA5
    x[0xDDE1] = mode_code
    for address in range(0xD87C, 0xD888):
        x[address] = 0x5A
    return x


class TestDE030MultiResolutionStageA(unittest.TestCase):
    CASES = (
        (2560, 1440, 1, 1920, 1),
        (2560, 1440, 2, 640, 2),
        (2560, 1440, 3, 1920, 3),
        (1920, 1080, 1, 1440, 4),
        (1920, 1080, 2, 480, 5),
        (1920, 1080, 3, 1440, 6),
        (1280, 720, 1, 960, 7),
        (1280, 720, 2, 320, 8),
        (1280, 720, 3, 960, 9),
        (2560, 1440, 4, 1800, 10),
        (1920, 1080, 4, 1350, 11),
        (1280, 720, 4, 900, 12),
    )

    def test_all_supported_resolution_and_osd_mode_pairs(self):
        for width, height, mode, expected_width, marker in self.CASES:
            with self.subTest(width=width, height=height, mode=mode):
                cpu = run_stage_a(width, height, mode)
                self.assertEqual(get16(cpu.x, 0xDA15), expected_width)
                self.assertEqual(get16(cpu.x, 0xDA21), height)
                self.assertEqual(cpu.iram[0x45], marker)
                self.assertEqual(cpu.x[0xDDE0], 0xA5)
                self.assertEqual(cpu.x[0xDDE1], marker)
                self.assertEqual(get16(cpu.x, 0xDDF0), 0x1234)
                self.assertEqual(get16(cpu.x, 0xDDF2), 0x0465)
                self.assertEqual(cpu.sp, 0x53)
                self.assertEqual([cpu.R(n) for n in range(8)], list(range(0x30, 0x38)))
                self.assertEqual(cpu.rd(0xF0), 0x66)


    def test_ffdd_wrapper_restores_full_native_a8ca_context(self):
        image = bytearray(0x10000)
        helper = assemble_new("pre_a8ca_multires_width_helper.asm", 0x8000)
        wrapper_source = (
            ROOT / "patchset_D_E030_native_crop_v1" / "source"
            / "ffdd_pre_a8ca_wrapper.asm"
        ).read_text(encoding="utf-8")
        wrapper, _ = assemble(wrapper_source, 0xFFDD)
        image[0x025E:0x0262] = bytes.fromhex("12 80 00 22")
        image[0x8000:0x8000 + len(helper)] = helper
        image[0xFFDD:0xFFDD + len(wrapper)] = wrapper
        image[0xA8CA] = 0x22
        x = {0xD9D4: 2}
        put16(x, 0xDA15, 2560)
        put16(x, 0xDA21, 1440)
        cpu = CPUCarryPSW(bytes(image), 0, x)
        cpu.sp = 0x53
        cpu.A = 0x5A
        cpu.dptr = 0x1234
        cpu.wr(0xD0, 0xA5)
        cpu.cy = 1
        for n in range(8):
            cpu.setR(n, 0x30 + n)
        cpu.wr(0xF0, 0x66)
        before_r = [cpu.R(n) for n in range(8)]
        cpu.run(0xFFDD)
        self.assertEqual(get16(cpu.x, 0xDA15), 640)
        self.assertEqual(cpu.iram[0x45], 2)
        self.assertEqual(cpu.A, 0x5A)
        self.assertEqual(cpu.dptr, 0x1234)
        self.assertEqual(cpu.rd(0xD0), 0xA5)
        self.assertEqual(cpu.cy, 1)
        self.assertEqual([cpu.R(n) for n in range(8)], before_r)
        self.assertEqual(cpu.rd(0xF0), 0x66)
        self.assertEqual(cpu.sp, 0x53)

    def test_native_4x3_and_unsupported_16x10_pass_through(self):
        for width, height, mode in ((2048, 1536, 0), (1920, 1200, 1), (2560, 1441, 1)):
            with self.subTest(width=width, height=height, mode=mode):
                cpu = run_stage_a(width, height, mode)
                self.assertEqual(get16(cpu.x, 0xDA15), width)
                self.assertEqual(get16(cpu.x, 0xDA21), height)
                self.assertEqual(cpu.iram[0x45], 0)
                self.assertEqual(cpu.x[0xDDE0], 0)
                self.assertEqual(cpu.x[0xDDE1], 0)


class TestDE030MultiResolutionStageB(unittest.TestCase):
    CASES = (
        (1, 1920, 1440, 0x0140),
        (2, 640, 1440, 0x0000),
        (3, 1920, 1440, 0x0280),
        (4, 1440, 1080, 0x00F0),
        (5, 480, 1080, 0x0000),
        (6, 1440, 1080, 0x01E0),
        (7, 960, 720, 0x00A0),
        (8, 320, 720, 0x0000),
        (9, 960, 720, 0x0140),
        (10, 1800, 1440, 0x017C),
        (11, 1350, 1080, 0x011D),
        (12, 900, 720, 0x00BE),
    )

    def test_all_mode_codes_add_correct_hstart_and_sync_packed_shadow(self):
        for marker, width, height, offset in self.CASES:
            with self.subTest(marker=marker):
                cpu = run_stage_b(marker, width, height)
                expected = 0x01D1 + offset
                self.assertEqual(get16(cpu.x, 0xD88A), expected)
                self.assertEqual(cpu.x[0x0015], expected & 0xFF)
                self.assertEqual(cpu.x[0x0014], cpu.x[0xDCF5])
                expected_packed = (((width >> 8) & 0x0F) << 4) | ((expected >> 8) & 0x0F)
                self.assertEqual(cpu.x[0xDCF5], expected_packed)
                self.assertEqual(cpu.iram[0x45], 0)
                self.assertEqual(get16(cpu.x, 0xDA15), width)
                self.assertEqual(get16(cpu.x, 0xDA21), height)
                self.assertEqual(cpu.sp, 0x53)

    def test_zero_marker_preserves_native_hstart(self):
        cpu = run_stage_b(0, 2560, 1440)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x01D1)
        self.assertEqual(cpu.iram[0x45], 0)
        self.assertEqual(cpu.sp, 0x53)


class TestDE030MultiResolutionOSDReapply(unittest.TestCase):
    def test_wqhd_c_to_l_restores_source_then_applies_left_panel_geometry(self):
        x = prior_crop_state(mode_code=1, current_width=1920, height=1440)
        x[0xD9D4] = 2
        cpu = run_osd_reapply(x)
        self.assertEqual(get16(cpu.x, 0xDA15), 640)
        self.assertEqual(get16(cpu.x, 0xDA21), 1440)
        self.assertEqual(cpu.x[0xDDE0], 0xA5)
        self.assertEqual(cpu.x[0xDDE1], 2)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x01D1)
        self.assertEqual(get16(cpu.x, 0xDA29), 1364)
        self.assertEqual(get16(cpu.x, 0xDA2B), 684)
        self.assertEqual(get16(cpu.x, 0xDA35), 1536)
        self.assertEqual(cpu.sp, 0x53)

    def test_wqhd_c_to_r_moves_to_right_three_quarters(self):
        x = prior_crop_state(mode_code=1, current_width=1920, height=1440)
        x[0xD9D4] = 3
        cpu = run_osd_reapply(x)
        self.assertEqual(get16(cpu.x, 0xDA15), 1920)
        self.assertEqual(cpu.x[0xDDE1], 3)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x0451)
        self.assertEqual(get16(cpu.x, 0xDA29), 0)
        self.assertEqual(get16(cpu.x, 0xDA2B), 2048)
        self.assertEqual(cpu.sp, 0x53)

    def test_1080p_c_to_r_uses_480_pixel_offset(self):
        x = prior_crop_state(mode_code=4, current_width=1440, height=1080)
        x[0xD9D4] = 3
        cpu = run_osd_reapply(x)
        self.assertEqual(get16(cpu.x, 0xDA15), 1440)
        self.assertEqual(cpu.x[0xDDE1], 6)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x03B1)
        self.assertEqual(get16(cpu.x, 0xDA35), 1536)
        self.assertEqual(cpu.sp, 0x53)

    def test_switching_to_4x3_restores_full_source_width_and_clears_marker(self):
        x = prior_crop_state(mode_code=2, current_width=640, height=1440)
        x[0xD9D4] = 0
        cpu = run_osd_reapply(x)
        self.assertEqual(get16(cpu.x, 0xDA15), 2560)
        self.assertEqual(cpu.x[0xDDE0], 0)
        self.assertEqual(cpu.x[0xDDE1], 0)
        self.assertEqual(get16(cpu.x, 0xDA29), 0)
        self.assertEqual(get16(cpu.x, 0xDA2B), 2048)
        self.assertEqual(cpu.sp, 0x53)


if __name__ == "__main__":
    unittest.main()
