#!/usr/bin/env python3
"""Pin the cross-bank caller and fixed XDATA destination of B7:C2ED."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))

from current_d_full_readback import load_full_dump  # noqa: E402


class TestC2EDCrossBankCaller(unittest.TestCase):
    def test_only_direct_064e_call_supplies_d87e_and_mode_three(self):
        dump = load_full_dump()
        self.assertEqual(len(dump), 0x100000)

        # B4:ED13 is the only direct LCALL 0x064E in the complete 1 MiB
        # image. Immediately before it, the caller loads R3:R2:R1=01:D8:7E
        # and R7=03 (the fourth C2ED argument).
        call = bytes.fromhex("12 06 4E")
        hits = [
            offset for offset in range(len(dump) - len(call) + 1)
            if dump[offset:offset + len(call)] == call
        ]
        self.assertEqual(hits, [0x4ED13])
        self.assertEqual(
            dump[0x4ED0B:0x4ED16],
            bytes.fromhex("7B 01 7A D8 79 7E 7F 03 12 06 4E"),
        )

        # B4:064E -> B2:FEEC -> B2:0EAC -> B7:C2ED.
        self.assertEqual(
            dump[0x4064E:0x40654],
            bytes.fromhex("90 FE EC 02 01 F2"),
        )
        self.assertEqual(dump[0x2FEEC:0x2FEEF], bytes.fromhex("02 0E AC"))
        self.assertEqual(
            dump[0x20EAC:0x20EB2],
            bytes.fromhex("90 C2 ED 02 02 4C"),
        )

        # C2ED stores the caller's pointer triple in D884..D886. Its
        # first 1420 path reloads that triple, sets A=1, then calls 1420.
        self.assertEqual(
            dump[0x7C2ED:0x7C2F9],
            bytes.fromhex("90 D8 84 EB F0 A3 EA F0 A3 E9 F0 E4"),
        )
        self.assertEqual(
            dump[0x7C30C:0x7C31A],
            bytes.fromhex("90 D8 87 EF F0 12 EF 47 F9 74 01 12 14 20"),
        )

        # B7:1420, mode 1, writes A to XDATA [R2:R1].
        self.assertEqual(
            dump[0x71420:0x71429],
            bytes.fromhex("BB 01 06 89 82 8A 83 F0 22"),
        )

        # First 1420 writes A=1 to the caller pointer D8:7E.
        self.assertEqual((0xD8 << 8) | 0x7E, 0xD87E)

        # The loop write reloads D886 into R1, retains R2/R3, and writes
        # the loop value from R7. Its destination remains D87E.
        self.assertEqual(
            dump[0x7C36A:0x7C372],
            bytes.fromhex("12 EF 47 F9 EF 12 14 20"),
        )

        # The final status-bit update reloads D886, then EF6B adds five to
        # R1 (carrying into R2 if needed) before the 13DA/1420 pair.
        self.assertEqual(
            dump[0x7EF6B:0x7EF74],
            bytes.fromhex("24 05 F9 E4 3A FA 02 13 DA"),
        )
        self.assertEqual(
            dump[0x7C3C9:0x7C3D4],
            bytes.fromhex("12 EF 47 12 EF 6B 54 FE 12 14 20"),
        )
        self.assertEqual((0xD8 << 8) | (0x7E + 5), 0xD883)
        self.assertNotEqual(0xD87E, 0xDDF8)
        self.assertNotEqual(0xD883, 0xDDF8)


if __name__ == "__main__":
    unittest.main()
