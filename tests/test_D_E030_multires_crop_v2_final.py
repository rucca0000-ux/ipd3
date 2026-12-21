#!/usr/bin/env python3
"""Instruction-level regression tests for the final D E030 eight-case crop."""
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

SRC = ROOT / "patchset_D_E030_multires_crop_v2_final" / "source"


def assemble_new(name: str, base: int) -> bytes:
    code, _labels = assemble((SRC / name).read_text(encoding="utf-8"), base)
    return code


def run_stage_a(width: int, height: int, mode: int, active_port: int):
    common, dump = native.common_d_code()
    image = bytearray(common)
    image[:0x1000] = native.read_current_sector(0x00000)
    helper = assemble_new("pre_a8ca_final_width_helper.asm", 0x8000)
    image[0x8000:0x8000 + len(helper)] = helper

    # B1:0312 dispatches through 0204 to bank3:F8C9, not bank2:F8C9.
    # Use the real bank3 getter and its lookup helpers rather than stubbing R7.
    for address, physical, length in (
        (0xF8C9, 0x3F8C9, 9),
        (0xF7B7, 0x3F7B7, 11),
        (0xAB95, 0x3AB95, 9),
        (0xABD9, 0x3ABD9, 8),
    ):
        image[address:address + length] = dump[physical:physical + length]
    image[0x489D:0x489D + 16] = dump[0x3489D:0x3489D + 16]
    image[0x0204:0x0207] = bytes.fromhex("02 F8 C9")
    if image[0x0312:0x0318] != bytes.fromhex("90 F8 C9 02 02 04"):
        raise AssertionError("unexpected current D B1:0312 input-port getter thunk")
    x = {0xD9D4: mode, 0xDB0F: 0, 0xDAEF: active_port}
    put16(x, 0xDA15, width)
    put16(x, 0xDA21, height)
    put16(x, 0xDA11, 0x1234)
    put16(x, 0xDA1D, 0x0465)
    cpu = CPUCarryPSW(bytes(image), 0, x)
    cpu.sp = 0x53
    cpu.iram[0x4C] = 8
    cpu.x[0xFFFF] = 8
    cpu.iram[0x45] = 0xA5
    for n in range(8):
        cpu.setR(n, 0x30 + n)
    cpu.wr(0xF0, 0x66)
    cpu.run(0x8000)
    return cpu


def source_baseline(marker: int, height: int) -> int:
    base = native.a8e6_hstart_baseline(height)
    if marker in (2, 3, 4):
        base += 2560 // 8
    elif marker in (6, 7, 8):
        base += 1920 // 8
    return base


def run_stage_b(marker: int, width: int, height: int):
    code, _dump = native.common_d_code()
    code[:0x1000] = native.read_current_sector(0x00000)
    sector5 = native.read_current_sector(0x5F000)
    sector5e = native.read_current_sector(0x5E000)
    code[0xE000:0xF000] = sector5e
    code[0xF000:0x10000] = sector5
    helper = assemble_new("post_a8e6_final_hstart_wrapper.asm", 0xFEF4)
    code[0xFEF4:0xFEF4 + len(helper)] = helper
    baseline = source_baseline(marker, height) if marker else native.a8e6_hstart_baseline(height)
    a8e6 = native.capture_and_run_a8e6_stub(baseline=baseline, width=width)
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


def baseline_for_osd(xdata: dict[int, int], active_port: int) -> int:
    height = get16(xdata, 0xDA21)
    base = native.a8e6_hstart_baseline(height)
    source_width = {1440: 2560, 1080: 1920, 720: 1280}.get(height, 0)
    if active_port == 4 and source_width:
        base += source_width // 8
    return base


def build_osd_reapply_code(xdata: dict[int, int], active_port: int):
    common, _dump = native.common_d_code()
    code = bytearray(common)
    code[:0x1000] = native.read_current_sector(0x00000)
    sector5e = native.read_current_sector(0x5E000)
    sector5 = native.read_current_sector(0x5F000)
    code[0xE000:0xF000] = sector5e
    code[0xF000:0x10000] = sector5

    helper = assemble_new("osd_reapply_final_helper.asm", 0x8600)
    wrapper = assemble_new("osd_reapply_entry_wrapper.asm", 0x79F0)
    output = assemble_new("aspect_output_hooks_multires.asm", 0x7700)
    code[0x8600:0x8600 + len(helper)] = helper
    code[0x79F0:0x79F0 + len(wrapper)] = wrapper
    code[0x7700:0x7700 + len(output)] = output

    baseline = baseline_for_osd(xdata, active_port)
    a8e6 = native.capture_and_run_a8e6_stub(
        baseline=baseline, width=get16(xdata, 0xDA15)
    )
    code[0xA8E6:0xA8E6 + len(a8e6)] = a8e6
    da52 = native.da52_capture_stub()
    code[0xDA52:0xDA52 + len(da52)] = da52
    code[0xF8C9:0xF8CC] = bytes((0x7F, active_port, 0x22))
    if code[0x0312:0x0318] != bytes.fromhex("90 F8 C9 02 02 04"):
        raise AssertionError("unexpected current D B1:0312 input-port getter thunk")
    code[0x0100:0x0104] = bytes.fromhex("12 79 F0 22")
    return code


def run_osd_reapply(xdata: dict[int, int], marker: int, active_port: int = 4):
    cpu = CPUCarryPSW(build_osd_reapply_code(xdata, active_port), 0, xdata)
    cpu.sp = 0x53
    cpu.iram[0x4C] = 8
    cpu.x[0xFFFF] = 8
    cpu.iram[0x45] = marker
    cpu.run(0x0100)
    return cpu


def prior_crop_state(current_width: int, height: int, input_index: int, mode: int):
    x = {0xD9D4: mode, 0xD9D0: input_index << 4}
    put16(x, 0xDA15, current_width)
    put16(x, 0xDA21, height)
    for address in range(0xD87C, 0xD888):
        x[address] = 0x5A
    return x


class TestFinalStageA(unittest.TestCase):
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

    def test_exact_eight_source_resolution_mode_cases(self):
        for width, height, mode, source, expected_width, marker in self.CASES:
            with self.subTest(width=width, height=height, mode=mode, source=source):
                cpu = run_stage_a(width, height, mode, source)
                self.assertEqual(get16(cpu.x, 0xDA15), expected_width)
                self.assertEqual(get16(cpu.x, 0xDA21), height)
                self.assertEqual(cpu.iram[0x45], marker)
                self.assertEqual(cpu.sp, 0x53)
                self.assertEqual(cpu.R(7), 0x37)
                self.assertEqual([cpu.R(n) for n in range(2, 7)], list(range(0x32, 0x37)))
                self.assertEqual(cpu.rd(0xF0), 0x66)

    def test_usb_c_lr_unknown_port_720p_5_4_and_full_pass_through(self):
        cases = (
            (2560, 1440, 2, 3),  # USB-C L
            (2560, 1440, 3, 3),  # USB-C R
            (2560, 1440, 1, 5),  # unsupported active-input return
            (1280, 720, 1, 4),   # HDMI 720p
            (2560, 1440, 4, 4),  # HDMI 5:4 output mode, no input crop
            (2048, 1536, 0, 4),  # native 4:3
        )
        for width, height, mode, source in cases:
            with self.subTest(width=width, height=height, mode=mode, source=source):
                cpu = run_stage_a(width, height, mode, source)
                self.assertEqual(get16(cpu.x, 0xDA15), width)
                self.assertEqual(get16(cpu.x, 0xDA21), height)
                self.assertEqual(cpu.iram[0x45], 0)

    def test_ffdd_wrapper_restores_native_a8ca_context(self):
        common, _dump = native.common_d_code()
        image = bytearray(common)
        image[:0x1000] = native.read_current_sector(0x00000)
        helper = assemble_new("pre_a8ca_final_width_helper.asm", 0x8000)
        wrapper_source = (
            ROOT / "patchset_D_E030_native_crop_v1" / "source"
            / "ffdd_pre_a8ca_wrapper.asm"
        ).read_text(encoding="utf-8")
        wrapper, _ = assemble(wrapper_source, 0xFFDD)
        image[0x8000:0x8000 + len(helper)] = helper
        image[0xFFDD:0xFFDD + len(wrapper)] = wrapper
        image[0xA8CA] = 0x22
        image[0xF8C9:0xF8CC] = bytes((0x7F, 4, 0x22))
        self.assertEqual(image[0x0312:0x0318], bytes.fromhex("90 F8 C9 02 02 04"))
        x = {0xD9D4: 2}
        put16(x, 0xDA15, 2560)
        put16(x, 0xDA21, 1440)
        cpu = CPUCarryPSW(bytes(image), 0, x)
        cpu.sp = 0x53
        cpu.iram[0x4C] = 8
        cpu.x[0xFFFF] = 8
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
        self.assertEqual(cpu.iram[0x45], 3)
        self.assertEqual(cpu.A, 0x5A)
        self.assertEqual(cpu.dptr, 0x1234)
        self.assertEqual(cpu.rd(0xD0), 0xA5)
        self.assertEqual(cpu.cy, 1)
        self.assertEqual([cpu.R(n) for n in range(8)], before_r)
        self.assertEqual(cpu.rd(0xF0), 0x66)
        self.assertEqual(cpu.sp, 0x53)


class TestFinalStageB(unittest.TestCase):
    CASES = (
        (1, 1920, 1440, 0x0311),
        (2, 1920, 1440, 0x0311),
        (3, 640, 1440, 0x01D1),
        (4, 1920, 1440, 0x0451),
        (5, 1440, 1080, 0x0159),
        (6, 1440, 1080, 0x0159),
        (7, 480, 1080, 0x0069),
        (8, 1440, 1080, 0x0249),
    )

    def test_signed_port_aware_offsets_and_shadow_sync(self):
        for marker, width, height, expected_hstart in self.CASES:
            with self.subTest(marker=marker):
                cpu = run_stage_b(marker, width, height)
                self.assertEqual(get16(cpu.x, 0xD88A), expected_hstart)
                self.assertEqual(cpu.x[0x0015], expected_hstart & 0xFF)
                self.assertEqual(cpu.x[0x0014], cpu.x[0xDCF5])
                expected_packed = (((width >> 8) & 0x0F) << 4) | ((expected_hstart >> 8) & 0x0F)
                self.assertEqual(cpu.x[0xDCF5], expected_packed)
                self.assertEqual(cpu.iram[0x45], marker)
                self.assertEqual(get16(cpu.x, 0xDA15), width)
                self.assertEqual(get16(cpu.x, 0xDA21), height)
                self.assertEqual(cpu.sp, 0x53)

    def test_zero_marker_preserves_native_hstart(self):
        cpu = run_stage_b(0, 2560, 1440)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x01D1)
        self.assertEqual(cpu.iram[0x45], 0)
        self.assertEqual(cpu.sp, 0x53)


class TestFinalOSDReapply(unittest.TestCase):
    def test_hdmi_wqhd_c_to_l_restores_then_applies_left_window(self):
        x = prior_crop_state(1920, 1440, 4, 2)
        cpu = run_osd_reapply(x, marker=2, active_port=4)
        self.assertEqual(get16(cpu.x, 0xDA15), 640)
        self.assertEqual(get16(cpu.x, 0xDA21), 1440)
        self.assertEqual(cpu.iram[0x45], 3)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x01D1)
        self.assertEqual(get16(cpu.x, 0xDA29), 1364)
        self.assertEqual(get16(cpu.x, 0xDA2B), 684)
        self.assertEqual(get16(cpu.x, 0xDA35), 1536)
        self.assertEqual(cpu.sp, 0x53)

    def test_hdmi_wqhd_c_to_r(self):
        x = prior_crop_state(1920, 1440, 4, 3)
        cpu = run_osd_reapply(x, marker=2, active_port=4)
        self.assertEqual(get16(cpu.x, 0xDA15), 1920)
        self.assertEqual(cpu.iram[0x45], 4)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x0451)
        self.assertEqual(get16(cpu.x, 0xDA29), 0)
        self.assertEqual(get16(cpu.x, 0xDA2B), 2048)
        self.assertEqual(cpu.sp, 0x53)

    def test_hdmi_1080_c_to_r(self):
        x = prior_crop_state(1440, 1080, 4, 3)
        cpu = run_osd_reapply(x, marker=6, active_port=4)
        self.assertEqual(get16(cpu.x, 0xDA15), 1440)
        self.assertEqual(cpu.iram[0x45], 8)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x0249)
        self.assertEqual(get16(cpu.x, 0xDA35), 1536)
        self.assertEqual(cpu.sp, 0x53)

    def test_hdmi_1080_c_to_l_uses_signed_minus_240(self):
        x = prior_crop_state(1440, 1080, 4, 2)
        cpu = run_osd_reapply(x, marker=6)
        self.assertEqual(get16(cpu.x, 0xDA15), 480)
        self.assertEqual(cpu.iram[0x45], 7)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x0069)
        self.assertEqual(get16(cpu.x, 0xDA29), 1364)
        self.assertEqual(get16(cpu.x, 0xDA2B), 684)
        self.assertEqual(cpu.sp, 0x53)

    def test_input_switch_usb_c_to_hdmi_reselects_wqhd_marker(self):
        x = prior_crop_state(1920, 1440, 4, 1)
        cpu = run_osd_reapply(x, marker=1, active_port=4)
        self.assertEqual(get16(cpu.x, 0xDA15), 1920)
        self.assertEqual(cpu.iram[0x45], 2)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x0311)
        self.assertEqual(cpu.sp, 0x53)

    def test_input_switch_hdmi_to_usb_c_reselects_wqhd_marker(self):
        x = prior_crop_state(1920, 1440, 3, 1)
        cpu = run_osd_reapply(x, marker=2, active_port=3)
        self.assertEqual(get16(cpu.x, 0xDA15), 1920)
        self.assertEqual(cpu.iram[0x45], 1)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x02C1)
        self.assertEqual(cpu.sp, 0x53)

    def test_usb_c_l_selection_restores_and_passes_through(self):
        x = prior_crop_state(1920, 1440, 3, 2)
        cpu = run_osd_reapply(x, marker=1, active_port=3)
        self.assertEqual(get16(cpu.x, 0xDA15), 2560)
        self.assertEqual(cpu.iram[0x45], 0)
        self.assertEqual(get16(cpu.x, 0xDA29), 0)
        self.assertEqual(get16(cpu.x, 0xDA2B), 2048)
        self.assertEqual(cpu.sp, 0x53)

    def test_unknown_active_input_restores_and_passes_through(self):
        x = prior_crop_state(1920, 1440, 5, 1)
        cpu = run_osd_reapply(x, marker=2, active_port=5)
        self.assertEqual(get16(cpu.x, 0xDA15), 2560)
        self.assertEqual(cpu.iram[0x45], 0)
        self.assertEqual(cpu.sp, 0x53)

    def test_5_4_output_mode_has_no_input_crop(self):
        x = prior_crop_state(1920, 1440, 4, 4)
        cpu = run_osd_reapply(x, marker=2, active_port=4)
        self.assertEqual(get16(cpu.x, 0xDA15), 2560)
        self.assertEqual(cpu.iram[0x45], 0)
        self.assertEqual(get16(cpu.x, 0xDA29), 64)
        self.assertEqual(get16(cpu.x, 0xDA2B), 1920)
        self.assertEqual(get16(cpu.x, 0xDA35), 1536)
        self.assertEqual(cpu.sp, 0x53)

    def test_unknown_active_input_without_prior_crop_does_not_rebuild_geometry(self):
        x = prior_crop_state(2560, 1440, 5, 4)
        cpu = run_osd_reapply(x, marker=0, active_port=5)
        self.assertEqual(get16(cpu.x, 0xDA15), 2560)
        self.assertEqual(cpu.iram[0x45], 0)
        self.assertEqual(get16(cpu.x, 0xDA29), 64)
        self.assertEqual(get16(cpu.x, 0xDA2B), 1920)
        self.assertNotIn(0xD8B4, cpu.x)
        self.assertEqual(cpu.sp, 0x53)


if __name__ == "__main__":
    unittest.main()
