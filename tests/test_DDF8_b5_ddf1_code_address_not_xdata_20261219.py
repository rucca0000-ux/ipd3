#!/usr/bin/env python3
"""Disambiguate code address B5:DDF1 from XDATA address DDF1/DDF8."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
from current_d_full_readback import load_full_dump  # noqa: E402


class TestB5DDF1CodeAddress(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.dump = load_full_dump()

    def assert_bytes(self, address: int, expected: str):
        wanted = bytes.fromhex(expected)
        self.assertEqual(
            self.dump[address:address + len(wanted)],
            wanted,
            f"unexpected current firmware bytes at 0x{address:06X}",
        )

    def test_current_b5_ddf1_is_executable_code_not_erased_flash(self):
        # Physical 0x5DDF1 is bank-5 code address DDF1. The previous
        # historical note incorrectly described this location as erased.
        self.assert_bytes(
            0x5DDF1,
            "90 D8 7E 12 9D 76 EB F0 7F 20 D3 00 00 "
            "90 00 35 E0 54 3F 44 80 F0",
        )

    def test_9d76_writes_d87e_through_d881_then_caller_writes_d882(self):
        self.assert_bytes(
            0x59D76,
            "EE F0 A3 EF F0 A3 EC F0 A3 ED F0 A3 22",
        )
        # DDF1 sets DPTR=D87E before 9D76; after four writes the caller's
        # EB F0 stores at D882. The next direct XDATA access is address 0035.
        self.assert_bytes(0x5DDF1, "90 D8 7E 12 9D 76 EB F0")
        self.assert_bytes(0x5DDFE, "90 00 35 E0 54 3F 44 80 F0")
        self.assertNotEqual(self.dump[0x5DDF1], 0xFF)


if __name__ == "__main__":
    unittest.main()
