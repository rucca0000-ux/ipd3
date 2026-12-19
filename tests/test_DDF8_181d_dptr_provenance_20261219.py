#!/usr/bin/env python3
"""Resolve DPTR provenance for the shared four-byte XDATA writer 181D."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
from current_d_full_readback import load_full_dump  # noqa: E402


class TestDDF8181DDPTRProvenance(unittest.TestCase):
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

    def test_181d_writes_four_payload_registers_at_the_current_dptr(self):
        self.assert_bytes(
            0x0181D,
            "EC F0 A3 ED F0 A3 EE F0 A3 EF F0 22",
        )
        calls = [
            i for i in range(len(self.dump) - 2)
            if self.dump[i:i + 3] == bytes((0x12, 0x18, 0x1D))
        ]
        self.assertEqual(len(calls), 171)

    def test_b4_e25e_callers_supply_fixed_d8db_and_d8ec_destinations(self):
        # E25E only computes the four payload bytes and tail-jumps to 181D;
        # it does not replace DPTR.
        self.assert_bytes(
            0x4E25E,
            "EB 2F FF EA 3E FE E9 3D FD E8 3C FC 02 18 1D",
        )
        self.assert_bytes(0x4B372, "90 D8 DB 12 E2 5E")
        self.assert_bytes(0x4D6E5, "90 D8 EC 12 E2 5E")

    def test_b5_c5e3_callers_supply_fixed_d88d_and_d889_destinations(self):
        self.assert_bytes(
            0x5C5E3,
            "EB 2F FF EA 3E FE ED 39 FD EC 38 FC 02 18 1D",
        )
        self.assert_bytes(0x583D7, "90 D8 8D 12 C5 E3")
        self.assert_bytes(0x5842C, "90 D8 89 12 C5 E3")

    def test_b1_60d0_inherits_fixed_d8a3_destination(self):
        self.assert_bytes(
            0x160D0,
            "AF 36 AE 35 AD 34 AC 33 02 18 1D",
        )
        self.assert_bytes(0x15AAE, "90 D8 A3 12 60 D0")

    def test_b7_aa0d_inherits_d88e_after_9a3b_reads_d88a_to_d88d(self):
        # 9A3B sets DPTR=D88A and reads the byte there, returning with DPTR=D88A.
        # The caller's A3 advances to D88B immediately before 181D.
        self.assert_bytes(
            0x79A43,
            "F9 EC 48 F8 90 D8 8A E0 FF EB 4F FF EA FE E9 FD E8 FC 22",
        )
        self.assert_bytes(0x7AA09, "12 9A 3B A3 12 18 1D")

    def test_b7_a8b4_second_fixed_store_is_d882(self):
        self.assert_bytes(0x7A95C, "12 9A 3B 90 D8 82 12 18 1D")


if __name__ == "__main__":
    unittest.main()
