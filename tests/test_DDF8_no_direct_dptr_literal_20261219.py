#!/usr/bin/env python3
"""Scan the authoritative current D image for a direct DPTR=#DDF8 literal."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
from current_d_full_readback import load_full_dump  # noqa: E402


class TestDDF8NoDirectDptrLiteral(unittest.TestCase):
    def test_current_full_dump_has_no_mov_dptr_immediate_dDF8(self):
        image = load_full_dump()
        for address in (0xDDE0, 0xDDE1, 0xDDF8):
            literal = bytes((0x90, address >> 8, address & 0xFF))
            hits = [
                offset for offset in range(len(image) - 2)
                if image[offset:offset + 3] == literal
            ]
            self.assertEqual(hits, [], f"MOV DPTR,#{address:04X} at {hits!r}")


if __name__ == "__main__":
    unittest.main()
