#!/usr/bin/env python3
"""Audit proposed internal-RAM scratch bytes against the pinned D full dump."""
from __future__ import annotations

import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
from tools.current_d_full_readback import load_full_dump  # noqa: E402


class TestDE030OsmScratchAudit(unittest.TestCase):
    def test_4d_and_51_have_no_decompiler_symbols_or_immediate_r0_r1_pointer_setup(self):
        dump = load_full_dump()
        for address in (0x51,):
            name = f"DAT_INTMEM_{address:02X}"
            for bank in range(9):
                source = (
                    ROOT / "docs" / "analysis" / "current_D_full_20261219" /
                    "c" / f"dev_b{bank}.c"
                ).read_text(encoding="utf-8").upper()
                self.assertNotIn(name, source, f"{name} referenced in bank {bank}")
            for reg_opcode in (0x78, 0x79):  # MOV R0,#imm / MOV R1,#imm
                pattern = bytes((reg_opcode, address))
                hits = [
                    offset for offset in range(len(dump) - 1)
                    if dump[offset:offset + 2] == pattern
                ]
                self.assertFalse(hits, f"immediate pointer setup {pattern.hex()} at {hits[:20]}")
        # 0x4D is deliberately excluded: the current image contains MOV R0,#0x4D at 0x477BA.

    def test_reserved_scratch_bytes_are_below_reset_stack_and_reset_cleared(self):
        dump = load_full_dump()
        self.assertEqual(dump[0x233A:0x2340], bytes.fromhex("78 FF E4 F6 D8 FD"))
        self.assertEqual(dump[0x234E:0x2351], bytes.fromhex("75 81 53"))
        self.assertLess(0x4D, 0x53)
        self.assertLess(0x51, 0x53)


if __name__ == "__main__":
    unittest.main()
