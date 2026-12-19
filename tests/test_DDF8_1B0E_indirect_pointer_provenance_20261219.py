#!/usr/bin/env python3
"""Pin the non-literal pointer sources used by current 1B0E fill callsites."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
from current_d_full_readback import load_full_dump  # noqa: E402


class TestDDF81B0EIndirectPointerProvenance(unittest.TestCase):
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

    def test_bank2_wrapper_inherits_fixed_d891_pointer(self):
        # The helper at 2E850 explicitly returns R3:R2:R1=01:D8:91.
        self.assert_bytes(0x2E850, "7B 01 7A D8 79 91 22")
        # The later tail-dispatch preserves R2:R1 and reasserts R3=1.
        self.assert_bytes(
            0x2E878,
            "94 05 22 7E 01 7F 00 7D 00 7B 01 02 1B 0E",
        )

    def test_bank4_helper_returns_fixed_d8ef_before_fill(self):
        self.assert_bytes(0x4A1CC, "7B 01 7A D8 79 EF 22")
        self.assert_bytes(
            0x4A680,
            "F0 A3 F0 FE 7F 03 FD 12 A1 CC 12 1B 0E "
            "7E 00 7F 08 7D 00 7B 01 7A D8 79 F2 12 1B 0E",
        )

    def test_bank5_helper_returns_fixed_d87d_before_fill(self):
        self.assert_bytes(0x5EF13, "7B 01 7A D8 79 7D 22")
        self.assert_bytes(
            0x5DC78,
            "7C F0 FE 7F 40 FD 12 EF 13 12 1B 0E",
        )

    def test_bank7_87f4_pointer_roundtrip_is_fixed_to_internal_002b(self):
        # C74E seeds R3:R2:R1 with 00:00:2B before entering 87F4.
        # 87F4 saves that tuple in D8B2..D8B4; 99E5 restores it immediately
        # before 1B0E. The mode byte is therefore 0, not XDATA mode 1.
        self.assert_bytes(0x799AB, "7B 00 7A 00 79 2B 22")
        self.assert_bytes(
            0x7C7EE,
            "10 7D FF 12 99 AB 12 1B 0E 12 99 AB E4 FF 12 87 F4",
        )
        self.assert_bytes(
            0x787F4,
            "90 D8 B1 EF F0 A3 EB 12 9A 11",
        )
        self.assert_bytes(0x79A11, "F0 A3 EA F0 A3 E9 22")
        self.assert_bytes(
            0x799E5,
            "90 D8 B2 E0 FB A3 E0 FA A3 E0 F9 22",
        )
        self.assert_bytes(0x7886C, "7D FF 12 99 E5 12 1B 0E")

    def test_bank7_direct_99ab_fill_is_fixed_to_internal_002b(self):
        self.assert_bytes(
            0x7C7EE,
            "10 7D FF 12 99 AB 12 1B 0E",
        )
        self.assert_bytes(0x799AB, "7B 00 7A 00 79 2B 22")


if __name__ == "__main__":
    unittest.main()
