#!/usr/bin/env python3
"""Bound the current 159F indexed two-byte XDATA writer call paths."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
from current_d_full_readback import load_full_dump  # noqa: E402


class TestDDF8159FOffsetBounds(unittest.TestCase):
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

    def test_159f_adds_r2_r1_to_dptr_and_writes_two_bytes(self):
        self.assert_bytes(
            0x0159F,
            "F8 BB 01 11 E5 82 29 F5 82 E5 83 3A F5 83 "
            "E8 F0 E5 F0 A3 F0 22 50 09 E9 25 82 C8 F6 08 A6 F0 22",
        )

    def test_b3_offset_helpers_use_small_low_byte_increments(self):
        # Each helper forms a 16-bit offset with low byte param_1+1.
        # The caller families use small fixed param_1 values (3..13).
        self.assert_bytes(0x3A647, "FD ED 24 01 FF E4 3E 8F F0 02 15 9F")
        self.assert_bytes(0x3A65F, "FD ED 24 01 FF E4 3E 8F F0 02 15 9F")
        self.assert_bytes(0x3A6A7, "FD ED 24 01 FF E4 3E 8F F0 02 15 9F")
        self.assert_bytes(0x3A766, "24 01 FF E4 3E 8F F0 02 15 9F")
        # The other B3 caller families pass fixed high-byte values 2, 4, or 6.
        self.assert_bytes(0x3C8D6, "90 00 02 EE 8F F0 12 15 9F")
        self.assert_bytes(0x3DAE9, "90 00 04 CF 8F F0 12 15 9F")
        self.assert_bytes(0x3DB11, "90 00 02 EE 8F F0 12 15 9F")
        self.assert_bytes(0x3DB1A, "90 00 06 EE 8F F0 12 15 9F")

    def test_b7_c2ed_indexed_writes_are_bounded_to_one_byte_offset(self):
        # C2ED has no direct caller in the current function table. This
        # bounds only its 159F path if an indirect entry reaches it. The
        # separate first 1420 mode-1 write fixes R1=0x01, so it cannot target
        # DDE0/DDE1 (though its DDF8 audit remains separately tracked).
        # Its EF5A path passes high byte 1 and a low byte capped at 200.
        self.assert_bytes(
            0x7C31E,
            "90 00 01 75 F0 32 12 EF 59 E4 75 F0 32 12 15 9F",
        )
        self.assert_bytes(0x7C39D, "F0 12 15 9F")
        self.assert_bytes(0x7EF52, "90 00 04 E4 02 15 9F E4 12 15 9F")
        for low in range(256):
            destination = (0x01 << 8) | low
            self.assertLess(destination, 0xDDF8)
            for marker in (0xDDE0, 0xDDE1):
                self.assertFalse(destination <= marker < destination + 2)
        # The B3 callers' 16-bit offsets are confined to high bytes 02/04/06
        # and low bytes no greater than 0E.
        for high in (0x02, 0x04, 0x06):
            for low in range(0x04, 0x0F):
                destination = (high << 8) | low
                for marker in (0xDDE0, 0xDDE1):
                    self.assertFalse(destination <= marker < destination + 2)

    def test_b8_40bb_uses_a_three_step_counter_for_159f(self):
        # D8B4 is initialized to zero, multiplied by two for the DPTR
        # base, and incremented until it reaches three.
        self.assert_bytes(
            0x840C7,
            "90 D8 B3 F0 A3 F0 F0 E4 90 D8 B3 F0",
        )
        self.assert_bytes(
            0x841E4,
            "90 D8 B0 12 42 A4 F9 A3 E0 75 F0 06 A4 F5 82 "
            "E9 25 82 F9 EA 35 F0 FA 90 D8 B4 E0 75 F0 02 A4 "
            "F5 82 85 F0 83 EE 8F F0 12 15 9F",
        )
        self.assert_bytes(
            0x84213,
            "F0 80 A7 90 D8 B4 E0 04 F0 E0 64 03 60",
        )
        # R1:R2 is bounded by one byte from D8B0 plus six times one
        # byte from D8B1: max 0x06F9. DPTR base is 2*D8B4 (0,2,4).
        max_offset = 0xFF + 6 * 0xFF
        for index in range(3):
            max_destination = 2 * index + max_offset + 1
            self.assertLess(max_destination, 0xDDF8)
            for marker in (0xDDE0, 0xDDE1):
                self.assertFalse(max_destination <= marker < max_destination + 2)


if __name__ == "__main__":
    unittest.main()
