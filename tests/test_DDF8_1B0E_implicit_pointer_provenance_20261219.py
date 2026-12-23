#!/usr/bin/env python3
"""Pin raw pointer provenance for formerly implicit B4/B7/B2 1B0E calls.

These checks inspect the current full D image. The separate
B5:DC75 inherited-register runtime test resolves that context and proves
its fill is fixed to D87D..D8BC.
"""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
from current_d_full_readback import load_full_dump  # noqa: E402


class TestDDF8Implicit1B0EProvenance(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.dump = load_full_dump()

    def assert_bytes(self, address: int, expected: str):
        self.assertEqual(
            self.dump[address:address + len(bytes.fromhex(expected))],
            bytes.fromhex(expected),
            f"unexpected current firmware bytes at 0x{address:06X}",
        )

    def test_b4_a67c_first_fill_uses_fixed_d8ef_pointer(self):
        # A1CC is not a no-op at machine level: it establishes
        # R3=1, R2=D8, R1=EF for the immediately following 1B0E.
        self.assert_bytes(0x4A1CC, "7B 01 7A D8 79 EF 22")
        self.assert_bytes(
            0x4A67C,
            "E4 90 D8 ED F0 A3 F0 FE 7F 03 FD 12 A1 CC 12 1B 0E",
        )
        # XDATA mode, base D8EF, fill byte 00, length 3.
        # The following call is separately explicit at D8F2.
        self.assert_bytes(
            0x4A68A,
            "12 1B 0E 7E 00 7F 08 7D 00 7B 01 7A D8 79 F2 12 1B 0E",
        )

    def test_b7_c74e_fill_uses_low_page_pointer_002b(self):
        # The C decompiler labels 99AB as an empty function, but its raw
        # body sets R3:R2:R1 = 00:00:2B.
        self.assert_bytes(0x799AB, "7B 00 7A 00 79 2B 22")
        self.assert_bytes(
            0x7C7EB,
            "7E 00 7F 10 7D FF 12 99 AB 12 1B 0E",
        )
        # C74E restores the same pointer before entering 87F4.
        self.assert_bytes(
            0x7C7F7,
            "12 99 AB E4 FF 12 87 F4",
        )

    def test_b7_87f4_internal_fill_reuses_saved_002b_pointer(self):
        # 87F4 saves incoming R3:R2:R1 in D8B2:B4 using 9A11.
        self.assert_bytes(
            0x787F4,
            "90 D8 B1 EF F0 A3 EB 12 9A 11 12 99 36",
        )
        # 99E5 reloads that exact saved pointer into R3:R2:R1.
        self.assert_bytes(
            0x799E5,
            "90 D8 B2 E0 FB A3 E0 FA A3 E0 F9 22",
        )
        self.assert_bytes(
            0x78868,
            "7E 00 7F 10 7D FF 12 99 E5 12 1B 0E",
        )
        # Since C74E set the incoming pointer to 00:00:2B immediately
        # before calling 87F4, this second fill also uses low-page 0x2B.

    def test_b2_879c_fill_uses_low_page_pointer_002b(self):
        self.assert_bytes(
            0x287F3,
            "7E 00 7F 10 7D 00 7B 00 7A 00 79 2B 12 1B 0E",
        )

    def test_common_1b0e_mode_dispatch_is_unchanged(self):
        # R3==1 selects DPTR=R2:R1; R3==0 selects MOVX @R1;
        # R3==FE also selects MOVX @R1. Keep the branch bytes pinned so the
        # provenance assertions above retain their documented meaning.
        self.assert_bytes(
            0x1B0E,
            "EF 4E 60 12 EF 60 01 0E ED BB 01 0B "
            "89 82 8A 83 F0 A3 DF FC DE FA 22 "
            "89 F0 50 07 F7 09 DF FC A9 F0 22 "
            "BB FE FC F3 09 DF FC A9 F0 22",
        )


if __name__ == "__main__":
    unittest.main()
