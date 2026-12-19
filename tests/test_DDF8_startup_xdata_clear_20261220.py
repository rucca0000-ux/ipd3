#!/usr/bin/env python3
"""Pin the reset-time XDATA clear containing DDF8 and its current symbol gap."""
from __future__ import annotations

import re
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))

from current_d_full_readback import load_full_dump  # noqa: E402


class TestDDF8StartupXDataClear(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.image = load_full_dump()

    def test_reset_entry_clears_xdata_d700_through_fcff(self):
        # B0:0000 jumps to the reset initializer at B0:233A.
        self.assertEqual(self.image[0x0000:0x0003], bytes.fromhex("02 23 3A"))
        # MOV DPTR,#D700; R7=0; R6=26; zero each byte, 256 times per block,
        # for 0x26 blocks. This covers D700..FCFF inclusive.
        self.assertEqual(
            self.image[0x233A:0x234E],
            bytes.fromhex(
                "78 FF E4 F6 D8 FD 90 D7 00 7F 00 7E 26 "
                "E4 F0 A3 DF FC DE FA"
            ),
        )
        start = 0xD700
        block_count = 0x26
        block_size = 0x100
        end_inclusive = start + block_count * block_size - 1
        self.assertEqual(end_inclusive, 0xFCFF)
        self.assertLessEqual(start, 0xDDF8)
        self.assertLessEqual(0xDDF8, end_inclusive)

    def test_current_bank_decomp_has_no_dDF8_through_dDFC_global_symbols(self):
        cdir = ROOT / "docs" / "analysis" / "current_D_full_20261219" / "c"
        self.assertTrue(cdir.is_dir())
        for bank in range(9):
            source = (cdir / f"dev_b{bank}.c").read_text(encoding="utf-8")
            for address in range(0xDDF8, 0xDDFD):
                symbol = f"DAT_EXTMEM_dd{address & 0xFF:02x}"
                self.assertNotRegex(source, re.compile(re.escape(symbol), re.I))

    def test_adjacent_current_global_symbols_are_accounted_for(self):
        cdir = ROOT / "docs" / "analysis" / "current_D_full_20261219" / "c"
        combined = "\n".join(
            (cdir / f"dev_b{bank}.c").read_text(encoding="utf-8")
            for bank in range(9)
        ).lower()
        for address in ("ddf4", "ddf5", "ddf6", "ddf7", "ddfd", "ddfe"):
            self.assertIn(f"dat_extmem_{address}", combined)


if __name__ == "__main__":
    unittest.main()
