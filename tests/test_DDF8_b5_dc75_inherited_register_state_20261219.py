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
    def test_dc75_ef13_resets_pointer_to_d87d_before_1b0e(self):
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
        # F8E4 ends with the mode-1 pointer E1:80, independently of
        # the arbitrary incoming R1:R2:R3 values seeded above.
        expected_pointer = (0x01, 0xE1, 0x80)
        self.assertEqual((cpu.R(3), cpu.R(2), cpu.R(1)), expected_pointer)

        # E3B5's next banked call is B2:FEB5 -> B4:FA49. Execute it too:
        # it must not change the inherited fill pointer.
        cpu.run(0xFEB5)
        self.assertEqual(cpu.sp, 0x60, f"FEB5 stack imbalance: {cpu.sp:#x}")
        self.assertEqual((cpu.R(3), cpu.R(2), cpu.R(1)), expected_pointer)

        # Execute the exact B5:DC75 prologue through its real 1B0E call.
        # Stop immediately after that call so later settings writes are out
        # of scope. The only patch is a RET at DC84 after the 1B0E returns.
        bank5 = bytearray(banks[5])
        self.assertEqual(
            bank5[0xDC81:0xDC84],
            bytes.fromhex("12 1B 0E"),
        )
        bank5[0xDC84] = 0x22
        cpu.code_banks[5] = bank5
        cpu.iram[0x4C] = 5
        cpu.xdata_write_trace.clear()
        cpu.run(0xDC75)
        self.assertEqual(cpu.sp, 0x60, f"DC75 stack imbalance: {cpu.sp:#x}")
        # The C export incorrectly treats EF13 as an empty function.
        # Current raw bytes set R3:R2:R1 = 01:D8:7D immediately before
        # the 1B0E call, so the fill begins at XDATA D87D.
        self.assertEqual(
            dump[0x5EF13:0x5EF13 + 7],
            bytes.fromhex("7B 01 7A D8 79 7D 22"),
        )
        actual = [address for _pc, address, _value in cpu.xdata_write_trace]
        self.assertEqual(actual, [0xD87C] + list(range(0xD87D, 0xD8BD)))
        self.assertNotIn(0xDDE0, actual)
        self.assertNotIn(0xDDE1, actual)
        self.assertNotIn(0xDDF8, actual)


if __name__ == "__main__":
    unittest.main()
