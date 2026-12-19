#!/usr/bin/env python3
"""Pin the 13B4 computed dispatch as a local, fixed jump table."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))

from current_d_full_readback import load_full_dump  # noqa: E402


class Test13B4LocalJumpTable(unittest.TestCase):
    def test_all_banks_share_the_same_local_dispatch_and_table(self):
        dump = load_full_dump()
        self.assertEqual(len(dump), 0x100000)

        dispatch_tail = bytes.fromhex("90 13 34 73")
        jump_table = bytes.fromhex(
            "80 D2 80 FA 80 C6 80 D4 80 69 80 F2 80 33 80 10 "
            "80 A6 80 EA 80 9A 80 A8 80 DA 80 E2 80 CA 80 33"
        )
        self.assertEqual(len(jump_table), 30)

        for bank in range(9):
            base = bank * 0x10000
            self.assertEqual(
                dump[base + 0x13D4:base + 0x13D8],
                dispatch_tail,
                f"bank {bank}: 13B4 dispatch base/opcode changed",
            )
            self.assertEqual(
                dump[base + 0x1334:base + 0x1352],
                jump_table,
                f"bank {bank}: local 13B4 jump table changed",
            )

        # The computed jump is based at CODE 0x1334 and enters a fixed
        # sequence of local SJMP entries. This is not a generic DPTR
        # callback or a route to the remote B7:C2ED address.
        self.assertNotIn(bytes.fromhex("C2 ED"), jump_table)


if __name__ == "__main__":
    unittest.main()
