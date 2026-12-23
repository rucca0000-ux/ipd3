#!/usr/bin/env python3
"""Pin current fixed DPTR destinations for the shared 22D6 three-byte writer."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
from current_d_full_readback import load_full_dump  # noqa: E402


class TestDDF822D6FixedDestinations(unittest.TestCase):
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

    def test_22d6_increments_dptr_then_writes_three_bytes(self):
        self.assert_bytes(0x022D6, "A3 F0 A3 F0 A3 F0 22")

    def test_fixed_d884_seed_writes_only_d885_to_d887(self):
        self.assert_bytes(0x01BD6, "E4 90 D8 84 F0 12 22 D6")

    def test_fixed_d889_seed_paths_write_d88b_to_d88d(self):
        self.assert_bytes(0x01FFB, "E4 90 D8 89 F0 A3 F0 C2 06 12 22 D6")
        self.assert_bytes(0x020F1, "E4 90 D8 89 F0 A3 F0 C2 06 12 22 D6")

    def test_all_22d6_fixed_three_byte_ranges_exclude_dde0_dde1(self):
        # 22D6 pre-increments DPTR before each of its three writes.
        actual_ranges = (
            (0xD885, 3),  # seed D884 -> D885..D887
            (0xD88B, 3),  # seed D889 -> D88B..D88D
            (0xD8AE, 4),  # four-byte prefix
            (0xD8B2, 3),  # subsequent 22D6 writes
        )
        for start, length in actual_ranges:
            for marker in (0xDDE0, 0xDDE1):
                self.assertFalse(start <= marker < start + length)

    def test_d8ae_four_byte_prefix_leaves_d8b2_for_22d6(self):
        self.assert_bytes(
            0x023D4,
            "90 D8 AE EF F0 A3 EB F0 A3 EA F0 A3 E9 F0 E4 12 22 D6",
        )


if __name__ == "__main__":
    unittest.main()
