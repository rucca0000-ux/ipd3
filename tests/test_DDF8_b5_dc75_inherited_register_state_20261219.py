#!/usr/bin/env python3
"""Execute B2:F8E4 and pin the register mode passed onward to B5:DC75."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(0, str(ROOT / "patches"))
sys.path.insert(0, str(ROOT / "tests"))

from current_d_full_readback import load_full_dump  # noqa: E402
from test_D_aspect_input_helper_v4 import CPUCarryPSW  # noqa: E402


class TestB5DC75InheritedRegisterState(unittest.TestCase):
    def test_b2_f8e4_leaves_r3_ff_after_actual_common_13b4_dispatch(self):
        dump = load_full_dump()
        banks = {
            bank: bytearray(dump[bank * 0x10000:(bank + 1) * 0x10000])
            for bank in range(9)
        }
        cpu = CPUCarryPSW(bytearray(banks[0]), 0, {})
        cpu.set_code_banks(banks, fixed_ranges=((0x1000, 0x2000),))
        cpu.iram[0x4C] = 2
        cpu.wr(0xD0, 0)  # register bank 0, carry clear
        cpu.setR(0, 0xA0)
        cpu.setR(1, 0xB1)
        cpu.setR(2, 0xC2)
        cpu.setR(3, 0xD3)
        cpu.setR(4, 0xE4)
        cpu.setR(5, 0xF5)
        cpu.setR(6, 0x16)
        cpu.setR(7, 0x27)

        # Run the real current-bank B2:F8E4 routine, including its two
        # F529 -> E87B -> common 1B0E and 13B4 sequences, then 0C1E/F073.
        cpu.run(0xF8E4)
        self.assertEqual(cpu.sp, 0x60, f"stack imbalance: {cpu.sp:#x}")
        self.assertEqual(cpu.iram[0x4C] & 0x0F, 2)
        self.assertEqual(cpu.R(3), 0xFF)
        self.assertNotEqual(cpu.R(2), 0xDD)


if __name__ == "__main__":
    unittest.main()
