#!/usr/bin/env python3
"""Temporary instruction-level probe for the native E030 pre-A8CA register state."""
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


class TestDNativeInputRegisterProbe(unittest.TestCase):
    def test_probe_13b4_result_registers(self):
        common, _dump = native.common_d_code()
        cpu = CPUCarryPSW(bytes(common), 0, {})
        cpu.sp = 0x53
        cpu.iram[0x4C] = 3
        for reg, value in enumerate((0x10, 0x77, 0xDA, 0x01, 0xDA, 0x01, 0x00, 0x17)):
            cpu.setR(reg, value)
        cpu.run(0x13B4)
        print(
            "NATIVE_13B4_PROBE",
            "A=", f"{cpu.A:02X}",
            "R0-R7=", " ".join(f"{cpu.iram[i]:02X}" for i in range(8)),
            "DPTR=", f"{cpu.dptr:04X}",
            "PSW=", f"{cpu.rd(0xD0):02X}",
            "SP=", f"{cpu.sp:02X}",
        )
        self.assertEqual(cpu.sp, 0x53)
        self.assertEqual(cpu.iram[0x00], 0x27)
        self.assertEqual(cpu.iram[0x07], 0x00)
        self.assertEqual(cpu.A, 0x01)
        self.assertEqual(cpu.dptr, 0xDA8E)


    def test_actual_f8c9_is_not_a_pure_input_port_getter(self):
        common, dump = native.common_d_code()
        image = bytearray(common)
        # B2:F8C9 is the real thunk target. Its two 083A calls are bank2-local;
        # B2:6919 is RET in this dump, so model that exact bank2 target.
        image[0xF8C9:0xF8C9 + 24] = dump[0x2F8C9:0x2F8C9 + 24]
        image[0xEF9F:0xEF9F + 12] = dump[0x2EF9F:0x2EF9F + 12]
        image[0x083A] = 0x22
        for incoming, expected in ((0, 0), (2, 1), (5, 0), (3, 0), (4, 0)):
            with self.subTest(incoming=incoming):
                cpu = CPUCarryPSW(bytes(image), 0, {})
                cpu.sp = 0x53
                cpu.setR(7, incoming)
                cpu.run(0xF8C9)
                self.assertEqual(cpu.iram[0x07], expected)
                # EF9F is a side effect: it writes the OSD length/state byte.
                if incoming != 2:
                    self.assertEqual(cpu.x.get(0xD89E), 0x07)

    def test_actual_stage_a_context_cannot_set_a_source_marker(self):
        common, dump = native.common_d_code()
        image = bytearray(common)
        image[:0x1000] = native.read_current_sector(0x00000)
        helper, _labels = assemble(
            (SRC / "pre_a8ca_final_width_helper.asm").read_text(encoding="utf-8"),
            0x8000,
        )
        image[0x8000:0x8000 + len(helper)] = helper
        image[0xF8C9:0xF8C9 + 24] = dump[0x2F8C9:0x2F8C9 + 24]
        image[0xEF9F:0xEF9F + 7] = dump[0x2EF9F:0x2EF9F + 7]
        image[0x083A] = 0x22
        # B1:0312 -> dispatcher 0204 -> B2:F8C9.
        image[0x0204:0x0207] = bytes.fromhex("02 F8 C9")
        x = {0xD9D4: 1}
        put16(x, 0xDA15, 2560)
        put16(x, 0xDA21, 1440)
        cpu = CPUCarryPSW(bytes(image), 0, x)
        cpu.sp = 0x53
        cpu.iram[0x4C] = 8
        # Exact R0-R7 state measured after the native B0:13B4 call in E030.
        for reg, value in enumerate((0x27, 0x10, 0xDA, 0x01, 0xDA, 0x01, 0x00, 0x00)):
            cpu.setR(reg, value)
        cpu.run(0x8000)
        self.assertEqual(cpu.iram[0x45], 0)
        self.assertEqual(cpu.x[0xDA15], 0x0A)
        self.assertEqual(cpu.x[0xDA16], 0x00)
        self.assertEqual(cpu.x.get(0xD89E), 0x07)
        # EF9F clobbers caller-live R3 and R5; the current Stage-A helper
        # does not save/restore them around the 0312 call.
        self.assertEqual(cpu.iram[0x03], 0x00)
        self.assertEqual(cpu.iram[0x05], 0x06)
        self.assertEqual(cpu.sp, 0x53)


if __name__ == "__main__":
    unittest.main()
