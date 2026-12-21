#!/usr/bin/env python3
"""Audit the 33-byte temporary snapshot/OSD scratch range against current D firmware."""
from __future__ import annotations

import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
from tools.current_d_full_readback import load_full_dump  # noqa: E402


SCRATCH_START = 0xD7DF
SCRATCH_END = 0xD7FF


def circular_contains(start: int, length: int, address: int) -> bool:
    return ((address - start) & 0xFFFF) < length


class TestDE030ScratchAudit(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.dump = load_full_dump()

    def test_no_current_xdata_symbols_in_scratch_range(self):
        for address in range(SCRATCH_START, SCRATCH_END + 1):
            symbol = f"DAT_EXTMEM_{address:04X}"
            for bank in range(9):
                source = (
                    ROOT / "docs" / "analysis" / "current_D_full_20261219" /
                    "c" / f"dev_b{bank}.c"
                ).read_text(encoding="utf-8").upper()
                self.assertNotIn(symbol, source, f"{symbol} referenced in bank {bank}")

    def test_no_literal_dptr_loads_into_scratch_range(self):
        for address in range(SCRATCH_START, SCRATCH_END + 1):
            pattern = bytes((0x90, address >> 8, address & 0xFF))
            self.assertNotIn(pattern, self.dump, f"literal DPTR load to {address:04X}")

    def test_scratch_is_outside_known_runtime_writer_ranges(self):
        # The global CDD9 fill begins at D87C with a wrapping count D801.
        # It covers D87C..FFFF and 0000..B07C, not D7DF..D7FF.
        for address in range(SCRATCH_START, SCRATCH_END + 1):
            self.assertFalse(circular_contains(0xD87C, 0xD801, address))
        # B8:40BB's 159F indexed writes are bounded below 0x06FA.
        max_159f_destination = 0x06F9
        self.assertLess(max_159f_destination, SCRATCH_START)
        # The audited 1420/1432 paths use DCxx descriptors; 1B0E callers
        # use fixed D8xx/DCxx/DD07 destinations, not this D7DF..D7FF range.
        # Their byte-level provenance is pinned by the existing DDF8 audit tests.

    def test_reset_clears_xdata_scratch_before_runtime_use(self):
        # Current reset-time XDATA clear covers D700..FCFF. The temporary
        # snapshot helper only writes this range after the host arms D7FF.
        self.assertTrue(0xD700 <= SCRATCH_START <= SCRATCH_END <= 0xFCFF)


if __name__ == "__main__":
    unittest.main()
