#!/usr/bin/env python3
"""Bound the remaining shared 14F1/1507 pointer-update helper destinations."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
from current_d_full_readback import load_full_dump  # noqa: E402


class TestDDF814F1And1507PointerBounds(unittest.TestCase):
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

    def test_14f1_is_dptr_relative_and_known_fixed_bases_stay_below_ddf8(self):
        # 14F1 updates the 16-bit value at DPTR and DPTR+1.
        self.assert_bytes(
            0x014F1,
            "C5 F0 F8 A3 E0 28 F0 C5 F0 F8 E5 82 15 82 70 02 "
            "15 83 E0 38 F0 22",
        )
        self.assert_bytes(0x00083, "90 D9 69 E4 75 F0 01 12 14 F1")
        self.assert_bytes(0x06DF0, "90 D8 8F 74 FF F5 F0 12 14 F1")
        self.assert_bytes(0x16AFE, "90 D8 A6 E4 75 F0 01 12 14 F1")
        self.assert_bytes(0x19B9E, "90 D8 7F E4 75 F0 01 12 14 F1")
        self.assert_bytes(0x1AFF0, "90 D8 88 E4 75 F0 01 12 14 F1")
        self.assert_bytes(0x27A94, "90 DB 71 E4 75 F0 01 12 14 F1")
        self.assert_bytes(0x287E5, "90 D8 A0 E4 75 F0 01 12 14 F1")
        self.assert_bytes(0x36DEF, "90 D8 99 E4 75 F0 01 12 14 F1")
        # This site computes DPTR=D9E5+A from an 8-bit XDATA value A.
        # Its maximum start is DAE4 (two-byte write ends at DAE5),
        # strictly below DDE0/DDE1 as well as DDF8.
        self.assert_bytes(
            0x47BF4,
            "E0 24 E5 F5 82 E4 34 D9 F5 83 E4 75 F0 01 12 14 F1",
        )
        self.assert_bytes(0x79FE5, "90 D8 F3 12 14 F1")
        fixed_bases = (
            0xD969, 0xD88F, 0xD8A6, 0xD87F, 0xD888,
            0xDB71, 0xD8A0, 0xD899, 0xD8F3,
        )
        for base in fixed_bases:
            for marker in (0xDDE0, 0xDDE1):
                self.assertFalse(base <= marker < base + 2)
        for marker in (0xDDE0, 0xDDE1):
            self.assertFalse(0xD9E5 <= marker < 0xDAE6)

    def test_14f1_loop_generated_base_is_limited_to_d880_d886_d88c(self):
        # B8:3A54 initializes both loop counters to zero and increments each
        # until it reaches 3. On the equality branch, A is counter 2B (0..2).
        self.assert_bytes(0x83B14, "7F 18 12 42 CB E4 F5 2B E4 F5 2C")
        self.assert_bytes(0x83B1C, "E4 F5 2C E5 2B B5 2C 0B 12 42 28")
        # 4228 computes DPTR = D880 + 6*A before returning to the 14F1 call.
        self.assert_bytes(
            0x84228,
            "75 F0 06 A4 24 80 F5 82 E4 34 D8 F5 83 75 F0 02 E5 2C 02 18 98",
        )
        for counter in range(3):
            destination = 0xD880 + 6 * counter
            for marker in (0xDDE0, 0xDDE1, 0xDDF8):
                self.assertFalse(destination <= marker < destination + 2)

    def test_1507_is_confined_to_the_documented_d8xx_helper_pointers(self):
        self.assert_bytes(
            0x01507,
            "A3 F8 E0 C5 F0 25 F0 F0 E5 82 15 82 70 02 15 83 E0 C8 38 F0 E8 22",
        )
        # The 6384 caller reads D891 and increments DPTR to D892 before 1507.
        self.assert_bytes(
            0x06384,
            "12 69 4B 90 D8 91 E0 FB A3 E4 75 F0 01 12 15 07 "
            "A9 F0 FA EF 02 14 20",
        )
        self.assert_bytes(0x045726, "90 D8 8D E0 FB A3 E4 75 F0 01 12 15 07")
        self.assert_bytes(0x04573A, "90 D8 8D E0 FB A3 E4 75 F0 01 12 15 07")


if __name__ == "__main__":
    unittest.main()
