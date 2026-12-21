#!/usr/bin/env python3
"""Instruction-level audit of the real D bank3 active-input getter."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tests"))
sys.path.insert(0, str(ROOT / "tools"))

from asm8051_subset import assemble
from test_D_aspect_input_helper_v4 import CPUCarryPSW, put16
import test_D_E030_native_crop_v1 as native

SRC = ROOT / "patchset_D_E030_multires_crop_v2_final" / "source"


def install_bank3_input_getter(image: bytearray, dump: bytes) -> None:
    # B1:0312 -> dispatcher 0204 -> bank3:F8C9.
    for address, physical, length in (
        (0xF8C9, 0x3F8C9, 9),
        (0xF7B7, 0x3F7B7, 11),
        (0xAB95, 0x3AB95, 9),
        (0xABD9, 0x3ABD9, 8),
    ):
        image[address:address + length] = dump[physical:physical + length]
    image[0x489D:0x489D + 16] = dump[0x3489D:0x3489D + 16]
    image[0x0204:0x0207] = bytes.fromhex("02 F8 C9")


def run_getter(source_code: int):
    common, dump = native.common_d_code()
    image = bytearray(common)
    install_bank3_input_getter(image, dump)
    # Call the B1:0312 thunk as the native caller does (LCALL, then tail dispatch).
    image[0x7FF0:0x7FF4] = bytes.fromhex("12 03 12 22")
    x = {0xDB0F: 0x00, 0xDAEF: source_code}
    cpu = CPUCarryPSW(bytes(image), 0, x)
    cpu.sp = 0x53
    cpu.setR(3, 0x55)
    cpu.setR(5, 0x66)
    cpu.run(0x7FF0)
    return cpu


def run_stage_a_actual_context(source_code: int):
    common, dump = native.common_d_code()
    image = bytearray(common)
    image[:0x1000] = native.read_current_sector(0x00000)
    helper, _labels = assemble(
        (SRC / "pre_a8ca_final_width_helper.asm").read_text(encoding="utf-8"),
        0x8000,
    )
    image[0x8000:0x8000 + len(helper)] = helper
    install_bank3_input_getter(image, dump)

    x = {0xD9D4: 1, 0xDB0F: 0x00, 0xDAEF: source_code}
    put16(x, 0xDA15, 2560)
    put16(x, 0xDA21, 1440)
    cpu = CPUCarryPSW(bytes(image), 0, x)
    cpu.sp = 0x53
    cpu.iram[0x4C] = 8
    cpu.wr(0xD0, 0x80)
    # Exact R0-R7 state measured after native B0:13B4 in B3:E030.
    for reg, value in enumerate((0x27, 0x10, 0xDA, 0x01, 0xDA, 0x01, 0x00, 0x00)):
        cpu.setR(reg, value)
    cpu.A = 0x01
    cpu.dptr = 0xDA8E
    cpu.run(0x8000)
    return cpu


class TestDNativeInputRegisterProbe(unittest.TestCase):
    def test_probe_13b4_result_registers(self):
        common, _dump = native.common_d_code()
        cpu = CPUCarryPSW(bytes(common), 0, {})
        cpu.sp = 0x53
        cpu.iram[0x4C] = 3
        for reg, value in enumerate((0x10, 0x77, 0xDA, 0x01, 0xDA, 0x01, 0x00, 0x17)):
            cpu.setR(reg, value)
        cpu.run(0x13B4)
        self.assertEqual(cpu.sp, 0x53)
        self.assertEqual(cpu.iram[0x00], 0x27)
        self.assertEqual(cpu.iram[0x07], 0x00)
        self.assertEqual(cpu.A, 0x01)
        self.assertEqual(cpu.dptr, 0xDA8E)
        self.assertEqual(cpu.iram[0x03], 0x01)
        self.assertEqual(cpu.iram[0x05], 0x01)

    def test_real_bank3_getter_returns_usb_c_and_hdmi_codes(self):
        for source_code in (3, 4):
            with self.subTest(source_code=source_code):
                cpu = run_getter(source_code)
                self.assertEqual(cpu.iram[0x07], source_code)
                self.assertEqual(cpu.iram[0x03], 0x55)
                self.assertEqual(cpu.iram[0x05], 0x66)
                self.assertEqual(cpu.sp, 0x53)

    def test_stage_a_preserves_live_registers_and_sets_real_source_marker(self):
        cases = ((3, 1), (4, 2))
        for source_code, marker in cases:
            with self.subTest(source_code=source_code):
                cpu = run_stage_a_actual_context(source_code)
                self.assertEqual(cpu.iram[0x45], marker)
                self.assertEqual(cpu.x[0xDA15], 0x80, "1920 px width low byte")
                self.assertEqual(cpu.x[0xDA16], 0x07, "1920 px width high byte")
                self.assertEqual(cpu.x[0xDA21], 0xA0)
                self.assertEqual(cpu.x[0xDA22], 0x05)
                self.assertEqual(cpu.iram[0x03], 0x01)
                self.assertEqual(cpu.iram[0x05], 0x01)
                self.assertEqual(cpu.iram[0x07], 0x00)
                self.assertIsNone(cpu.x.get(0xD89E))
                self.assertEqual(cpu.sp, 0x53)


if __name__ == "__main__":
    unittest.main()
