#!/usr/bin/env python3
"""Inventory every current-image LCALL/LJMP transfer to common 1B0E."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
from current_d_full_readback import load_full_dump  # noqa: E402


EXPECTED_LCALLS = (
    0x0252F, 0x1252F, 0x2252F, 0x287FF, 0x3252F, 0x36DCF,
    0x3AFFF, 0x3B9DE, 0x3CCF6, 0x3D987, 0x4252F, 0x47A3B,
    0x4A68A, 0x4A699, 0x4BE94, 0x4F9A9, 0x5252F, 0x58F5E,
    0x5B1FA, 0x5DC81, 0x5EA2D, 0x6252F, 0x7252F, 0x78871,
    0x7C7F4, 0x7E7DF, 0x8252F, 0x82C01, 0x85F5F,
)

EXPECTED_LJMPS = (
    0x022E5, 0x122E5, 0x222E5, 0x2E883, 0x322E5, 0x422E5,
    0x4FC89, 0x522E5, 0x622E5, 0x6FD68, 0x722E5, 0x7FCE9,
    0x7FCF8, 0x7FE50, 0x822E5, 0x842D5,
)


class TestDDF81B0EGlobalCallsiteInventory(unittest.TestCase):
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

    def test_every_current_lcall_and_ljmp_to_1b0e_is_accounted_for(self):
        lcall = [
            i for i in range(len(self.dump) - 2)
            if self.dump[i:i + 3] == b"\\x12\\x1b\\x0e"
        ]
        ljmp = [
            i for i in range(len(self.dump) - 2)
            if self.dump[i:i + 3] == b"\\x02\\x1b\\x0e"
        ]
        self.assertEqual(tuple(lcall), EXPECTED_LCALLS)
        self.assertEqual(tuple(ljmp), EXPECTED_LJMPS)

    def test_common_22dd_tail_wrapper_receives_fixed_d88e_pointer(self):
        # The common B0:22DD wrapper tail-jumps to 1B0E with R3=1.
        # Its two callsites in the common service code both set R2:R1=D8:8E.
        self.assert_bytes(0x022DD, "7E 00 7F 20 7D 00 7B 01 02 1B 0E")
        self.assert_bytes(0x02021, "7A D8 79 8E 12 22 DD")
        self.assert_bytes(0x02117, "7A D8 79 8E 12 22 DD")

    def test_b0_24fa_common_fill_uses_d88e(self):
        self.assert_bytes(0x02529, "7B 01 7A D8 79 8E 12 1B 0E")

    def test_b3_and_b4_direct_fills_use_fixed_low_or_d8_da_addresses(self):
        self.assert_bytes(0x36DC3, "7E 00 7F 10 7D 00 7B 00 7A 00 79 2B 12 1B 0E")
        self.assert_bytes(0x3AFF3, "7E 00 7F 0F 7D 00 7B 01 7A D8 79 7E 12 1B 0E")
        self.assert_bytes(0x3B9D4, "FE 7F 08 FD 7B 01 7A D8 79 84 12 1B 0E")
        self.assert_bytes(0x3CCEA, "7E 00 7F 08 7D 00 7B 01 7A D8 79 7C 12 1B 0E")
        self.assert_bytes(0x3D976, "90 D8 C7 EF F0 7E 00 7F 02 7D 00 7B 01 7A D8 79 C8 12 1B 0E")
        self.assert_bytes(0x47A2F, "7E 00 7F 10 7D FF 7B 01 7A D8 79 A0 12 1B 0E")
        self.assert_bytes(0x4A67C, "E4 90 D8 ED F0 A3 F0 FE 7F 03 FD 12 A1 CC 12 1B 0E")
        self.assert_bytes(0x4A68A, "12 1B 0E 7E 00 7F 08 7D 00 7B 01 7A D8 79 F2 12 1B 0E")
        self.assert_bytes(0x4BE88, "7E 00 7F 31 7D 00 7B 01 7A DA 79 AD 12 1B 0E")
        self.assert_bytes(0x4F99D, "7E 00 7F 0A 7D 00 7B 01 7A DC 79 7C 12 1B 0E")

    def test_b5_and_b6_direct_fills_use_fixed_d8_dc_addresses(self):
        self.assert_bytes(0x58F52, "7E 00 7F 03 7D 00 7B 01 7A D8 79 AF 12 1B 0E")
        self.assert_bytes(0x5B1EE, "7E 00 7F 05 7D 00 7B 01 7A D8 79 80 12 1B 0E")
        self.assert_bytes(0x5EA21, "7E 00 7F 01 7D 00 7B 01 7A D8 79 7F 12 1B 0E")
        self.assert_bytes(0x6FD5C, "7E 00 7F 07 7D 00 7B 01 7A DC 79 C8 02 1B 0E")

    def test_b7_wrappers_use_fixed_dd_dc_d8_addresses(self):
        self.assert_bytes(0x7DB1C, "7B 01 7A DC 79 17 12 E9 1B 7B 00 7A 00 79 2B 12 E9 64 12 9F 20 12 FE 4A")
        self.assert_bytes(0x79F20, "7B 01 7A D8 79 7D 22")
        self.assert_bytes(0x7FE4A, "7E 00 7F 58 7D 00 02 1B 0E")
        self.assert_bytes(0x7FC7D, "7E 00 7F 01 7D 00 7B 01 7A DD 79 07 02 1B 0E")
        self.assert_bytes(0x7FCEC, "7E 00 7F 10 7D 00 7B 01 7A DC 79 17 02 1B 0E")

    def test_b8_wrappers_use_fixed_d892_and_e080_e180_pointers(self):
        self.assert_bytes(0x82C0B, "FE 7F 10 FD 7B 01 7A D8 79 83 12 1B 0E")
        self.assert_bytes(0x85F53, "7E 00 7F 02 7D 00 7B 01 7A D8 79 AA 12 1B 0E")
        self.assert_bytes(0x842CB, "7E 00 7A D8 79 92 7D 00 7B 01 02 1B 0E")
        self.assert_bytes(0x2F531, "7A E0 79 80 12 E8 7B")
        self.assert_bytes(0x2F546, "7A E1 79 80 12 E8 7B")
        self.assert_bytes(0x2E87B, "7E 01 7F 00 7D 00 7B 01 02 1B 0E")


if __name__ == "__main__":
    unittest.main()
