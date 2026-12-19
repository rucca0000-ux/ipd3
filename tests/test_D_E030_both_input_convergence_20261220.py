#!/usr/bin/env python3
"""Pin both B3:BD35 source-transition branches to the shared F15F crop path."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))

from current_d_full_readback import load_full_dump  # noqa: E402


class TestDE030BothInputConvergence(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.image = load_full_dump()

    def test_r6_two_and_three_transitions_both_enter_common_state_two(self):
        bd35 = self.image[0x3BD35:0x3BDE0]
        # R6=3 branch: D19D(3), then DFE1(2), then DD03 |= 0x30.
        self.assertIn(
            bytes.fromhex("7F 03 12 D1 9D 7F 02 12 DF E1"),
            bd35,
        )
        self.assertIn(bytes.fromhex("12 E6 11 44 30 F0"), bd35)
        # R6=2 branch: D19D(2), then DFE1(2), then DD03 |= 0x20.
        self.assertIn(
            bytes.fromhex("7F 02 12 D1 9D 7F 02 12 DF E1"),
            bd35,
        )
        self.assertIn(bytes.fromhex("12 E6 11 44 20 F0"), bd35)

    def test_state_two_dispatches_to_f15f(self):
        # DD5D returns DD02 & 0x1F.
        self.assertEqual(
            self.image[0x3DD5D:0x3DD64],
            bytes.fromhex("90 DD 02 E0 54 1F 22"),
        )
        # 921E compares the returned state and branches state 2 to 9364.
        self.assertEqual(
            self.image[0x3921E:0x39232],
            bytes.fromhex(
                "12 EC B7 50 03 02 93 C3 12 DD 5D "
                "14 60 6B 14 70 03 02 93 64"
            ),
        )
        # State-2 handler 9364 reaches the common F15F refresh routine.
        self.assertIn(bytes.fromhex("12 F1 5F"), self.image[0x39364:0x39390])

    def test_f15f_reaches_both_e030_and_a8e6_refresh_paths(self):
        f15f = self.image[0x3F15F:0x3F175]
        self.assertIn(bytes.fromhex("12 EF AF"), f15f)  # EFAF -> E030 -> A8CA
        self.assertIn(bytes.fromhex("12 FC EA"), f15f)  # FCEA -> 04A4/04AA -> A8E6
        self.assertEqual(
            self.image[0x3E043:0x3E046],
            bytes.fromhex("12 A8 CA"),
        )
        self.assertEqual(
            self.image[0x304AA:0x304B0],
            bytes.fromhex("90 A8 E6 02 02 28"),
        )


if __name__ == "__main__":
    unittest.main()
