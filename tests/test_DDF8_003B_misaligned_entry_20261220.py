#!/usr/bin/env python3
"""Verify the apparent B0:003B writer is an operand byte, not an entry."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))

from current_d_full_readback import load_full_dump  # noqa: E402


class Test003BInstructionBoundary(unittest.TestCase):
    def test_actual_instruction_starts_at_003a_and_writes_dbd3(self):
        dump = load_full_dump()
        self.assertEqual(len(dump), 0x100000)

        actual = bytes.fromhex("90 DB D3 EF F0 22")
        for bank in range(9):
            base = bank * 0x10000
            self.assertEqual(
                dump[base + 0x003A:base + 0x0040],
                actual,
                f"bank {bank}: instruction boundary changed",
            )

        # 90 DB D3 = MOV DPTR,#0xDBD3; EF F0 = MOVX @DPTR,A; 22 = RET.
        # Address 0x003B is the high-byte operand 0xDB, not an opcode.
        self.assertEqual(dump[0x003B], 0xDB)
        for marker in (0xDDE0, 0xDDE1, 0xDDF8):
            self.assertNotEqual(0xDBD3, marker)


if __name__ == "__main__":
    unittest.main()
