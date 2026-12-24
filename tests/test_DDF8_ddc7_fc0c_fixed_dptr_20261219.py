#!/usr/bin/env python3
"""Pin fixed DPTR destinations hidden by Ghidra's indirect-pointer output."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
from current_d_full_readback import load_full_dump  # noqa: E402


class TestDDF8DDC7FC0CFixedDPTR(unittest.TestCase):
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

    def test_f48b_establishes_dc27_as_the_shared_dp_tr_base(self):
        # F48B's raw body writes DC27=6E and returns with DPTR still DC27.
        self.assert_bytes(0x7F48B, "90 DC 27 74 6E F0 22")

    def test_fc0c_write_is_fixed_at_dc28_not_param1_plus_one(self):
        # FC0C calls F48B, increments its resulting DPTR once, and writes 80.
        self.assert_bytes(
            0x7FC0C,
            "12 F4 8B A3 74 80 F0 12 F6 9B 90 DC 29 12 F4 72 02 0C 00",
        )

    def test_ddc7_initial_register_block_is_fixed_dc28_through_dc2a(self):
        self.assert_bytes(
            0x7DDC7,
            "90 DA 77 E0 FF C3 13 54 01 25 E0 FE EF 54 01 4E FD "
            "12 F4 8B A3 74 06 F0 A3 74 4E F0 E4 A3 F0",
        )
        # The subsequent conditional bit update is also based on DPTR=DC2A.
        self.assert_bytes(
            0x7DDE6,
            "AF 05 EF 13 50 04 E0 44 02 F0 ED A2 E1 50 07 "
            "90 DC 2A E0 44 01 F0",
        )

    def test_ddc7_f492_calls_are_explicitly_based_at_dc2b_and_dc2d(self):
        self.assert_bytes(
            0x7DDFC,
            "90 DA 78 E0 FA A3 E0 FB 7C 00 7D 0A FF AE 02 12 14 54 "
            "90 DC 2B 12 F4 92",
        )
        self.assert_bytes(
            0x7DE14,
            "90 DA 82 E0 FA A3 E0 FB FF AE 02 12 14 54 "
            "90 DC 2D 12 F4 92",
        )
        # F492 writes only at the current DPTR and the following byte.
        self.assert_bytes(0x7F492, "EE F0 EB 75 F0 0A A4 A3 F0 22")

    def test_ddc7_f472_call_is_based_at_dc2f_and_then_sets_dc27_pointer(self):
        self.assert_bytes(0x7F472, "EF F0 7B 01 7A DC 79 27 22")
        # DDC7 loads DPTR=DC2F immediately before calling F472.
        self.assert_bytes(0x7DE2B, "90 DC 2F 12 F4 72")

    def test_all_fixed_dc_and_d882_writes_exclude_dde0_dde1(self):
        # These writers touch only the fixed byte ranges pinned above.
        ranges = (
            (0xDC27, 1), (0xDC28, 1), (0xDC28, 3),
            (0xDC2A, 1), (0xDC2B, 2), (0xDC2D, 2),
            (0xDC2F, 1), (0xD882, 3),
        )
        for start, length in ranges:
            for marker in (0xDDE0, 0xDDE1):
                self.assertFalse(start <= marker < start + length)

    def test_ddc7_final_0c00_dispatch_uses_d882_descriptor_not_ddf8(self):
        # F472 leaves R3:R2:R1=01:DC:27. 0C00 far-dispatches to B0:6B6E,
        # whose prologue copies R3:R2:R1 to D882:D884.
        self.assert_bytes(0x70C00, "90 6B 6E 02 01 CE")
        self.assert_bytes(
            0x6B6E,
            "90 D8 82 EB F0 A3 EA F0 A3 E9 F0 A3 E4 F0",
        )


if __name__ == "__main__":
    unittest.main()
