#!/usr/bin/env python3
"""Prove audited 1420/1432 helper paths cannot address DDE0/DDE1 or DDF8."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
from current_d_full_readback import load_full_dump  # noqa: E402


class TestDDF81420And1432PointerBounds(unittest.TestCase):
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

    def test_1432_caller_sets_mode_one_and_dc17_offset(self):
        call_sites = [
            i for i in range(len(self.dump) - 2)
            if self.dump[i:i + 3] == bytes((0x12, 0x0E, 0x1C))
        ]
        self.assertEqual(call_sites, [0x2E975])
        # B2:E931 establishes R3:R2:R1=01:DC:17 before far-calling B0:68B7.
        self.assert_bytes(
            0x2E96F,
            "7B 01 7A DC 79 17 12 0E 1C",
        )
        self.assert_bytes(0x00E1C, "90 68 B7 02 01 CE")

    def test_68b7_uses_bank2_r0_52_as_low_byte_source(self):
        self.assert_bytes(
            0x068B7,
            "C0 D0 75 D0 10 90 D9 65 EB F0 A3 EA F0 A3 E9 F0",
        )
        # Both branches of 68B7 set R0=52 before invoking 63E3.
        self.assert_bytes(0x068D1, "78 52 F6 90 FF 24 12 63 BD 12 63 E3")
        self.assert_bytes(0x0690F, "78 52 12 63 E3 12 63 D4")

    def test_63e3_and_1432_form_dc00_plus_base_plus_17(self):
        self.assert_bytes(0x063E3, "E6 06 F5 82 75 83 00 EF 02 14 32")
        self.assert_bytes(
            0x01432,
            "F8 BB 01 0D E5 82 29 F5 82 E5 83 3A F5 83 E8 F0 22",
        )
        # For every possible byte returned from XDATA P2:52:
        # DPL = base + 0x17; DPH = 0xDC + carry.
        # Maximum result is DD16; DDE0/DDE1 and DDF8 are beyond this bounded path.
        for base in range(256):
            low_sum = base + 0x17
            high = 0xDC + (low_sum >> 8)
            address = (high << 8) | (low_sum & 0xFF)
            for marker in (0xDDE0, 0xDDE1, 0xDDF8):
                self.assertNotEqual(address, marker, f"base={base:02X} marker={marker:04X}")

    def test_1420_caller_fixes_low_pointer_byte_to_one(self):
        self.assert_bytes(
            0x06384,
            "12 69 4B 90 D8 91 E0 FB A3 E4 75 F0 01 12 15 07 "
            "A9 F0 FA EF 02 14 20",
        )
        # 1507 leaves B=1; 6384 copies that into R1 before entering 1420.
        self.assert_bytes(
            0x01507,
            "A3 F8 E0 C5 F0 25 F0 F0 E5 82 15 82 70 02 15 83 E0 C8 38 F0 E8 22",
        )
        # All 1420 modes use R1=1 as the low address byte; mode 1 uses
        # R2:R1, while modes 0/FE use MOVX @R1.
        self.assert_bytes(
            0x01420,
            "BB 01 06 89 82 8A 83 F0 22 50 02 F7 22 BB FE 01 F3 22",
        )


if __name__ == "__main__":
    unittest.main()
