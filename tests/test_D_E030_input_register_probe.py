#!/usr/bin/env python3
"""Temporary instruction-level probe for the native E030 pre-A8CA register state."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tests"))

from test_D_aspect_input_helper_v4 import CPUCarryPSW
import test_D_E030_native_crop_v1 as native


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


if __name__ == "__main__":
    unittest.main()
