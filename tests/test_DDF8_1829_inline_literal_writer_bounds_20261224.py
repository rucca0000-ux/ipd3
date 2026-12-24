#!/usr/bin/env python3
"""Audit all current-D inline-literal XDATA writes through B0:1829."""
from __future__ import annotations

import unittest
from pathlib import Path
import sys

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
from current_d_full_readback import load_full_dump  # noqa: E402


EXPECTED_RAW_LCALL_PATTERNS = {
    (1, 0x585A), (1, 0x5864), (1, 0x58BB),
    (2, 0x699C), (2, 0x69A6), (2, 0x69B0), (2, 0x69BA),
    (2, 0x69C8), (2, 0x69D2), (2, 0x69E2), (2, 0x69EC),
    (2, 0x69F6), (2, 0x6EEF), (2, 0x8E43), (2, 0x9708),
    (2, 0x9712), (2, 0x982E), (2, 0xB61F), (2, 0xB629),
    (2, 0xBA02), (2, 0xCE0F), (2, 0xCE19),
    (3, 0x5773), (3, 0x577D), (3, 0x5787), (3, 0x5791),
    (3, 0x57A9), (3, 0x57B7), (3, 0x57C1), (3, 0x59E0),
    (3, 0x59EA), (3, 0x5E14), (3, 0x5E26), (3, 0x5E38),
    (3, 0x5E4F), (3, 0x5E61), (3, 0x5E73), (3, 0x5FB6),
    (3, 0x6717), (3, 0x672B), (3, 0x6735), (3, 0x8364),
    (3, 0x93CD), (3, 0x945D), (3, 0xA108), (3, 0xA50C),
    (3, 0xA52F), (3, 0xA8CD), (3, 0xA8D7), (3, 0xA8E1),
    (3, 0xA9CF), (3, 0xBE28), (3, 0xBE32), (3, 0xBE3C),
    (3, 0xCB91), (3, 0xDA61), (3, 0xDA6B),
    (4, 0xD699),
    (5, 0x839E), (5, 0x83A8), (5, 0x83B2), (5, 0x83BC),
    (5, 0x87C0), (5, 0x8F4B), (5, 0xBADC), (5, 0xC71E),
    (5, 0xCC26), (5, 0xCC59),
    (7, 0x8899), (7, 0xA8BB), (7, 0xA8DC), (7, 0xA8E6),
    (7, 0xBD48), (7, 0xC133), (7, 0xC911), (7, 0xD3E9),
    (7, 0xD7B0), (7, 0xE925), (7, 0xE96E),
}


class TestDDF81829InlineLiteralWriterBounds(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.dump = load_full_dump()
        if len(cls.dump) != 0x100000:
            raise AssertionError("pinned D full dump must be 1 MiB")

    def assert_bytes(self, address: int, expected: str):
        wanted = bytes.fromhex(expected)
        self.assertEqual(
            self.dump[address:address + len(wanted)],
            wanted,
            f"unexpected current firmware bytes at 0x{address:06X}",
        )

    def test_1829_helper_consumes_four_inline_bytes_and_dispatches_to_1840(self):
        self.assert_bytes(
            0x01829,
            "A8 82 85 83 F0 D0 83 D0 82 "
            "12 18 40 12 18 40 12 18 40 12 18 40 E4 73",
        )
        self.assert_bytes(
            0x01840,
            "E4 93 A3 C5 83 C5 F0 C5 83 C8 C5 82 C8 "
            "F0 A3 C5 83 C5 F0 C5 83 C8 C5 82 C8 22",
        )
        # Representative literal call: DPTR=D8CB, then four inline bytes.
        self.assert_bytes(0x158B8, "90 D8 CB 12 18 29 00 00 00 0A")
        helper_1829 = self.dump[0x1829:0x1840]
        helper_1840 = self.dump[0x1840:0x1859]
        for bank in range(9):
            base = bank * 0x10000
            self.assertEqual(self.dump[base + 0x1829:base + 0x1840], helper_1829)
            self.assertEqual(self.dump[base + 0x1840:base + 0x1859], helper_1840)

    def test_all_79_raw_1829_opcode_candidates_are_bounded_below_dde0(self):
        actual = set()
        for bank in range(9):
            start = bank * 0x10000
            end = start + 0x10000
            for offset in range(start, end - 2):
                if self.dump[offset:offset + 3] == bytes((0x12, 0x18, 0x29)):
                    actual.add((bank, offset - start))
        self.assertEqual(actual, EXPECTED_RAW_LCALL_PATTERNS)
        self.assertEqual(len(actual), 79)

        # This byte-pattern scan is deliberately a conservative superset:
        # Ghidra's currently exported C contains 53 FUN_CODE_1829 call
        # expressions, while the raw scan finds 79 opcode-pattern candidates.
        # The extra patterns may include calls in code regions not emitted
        # as decompiled functions, as well as inline data/non-code bytes.
        # Every real LCALL must be included in this raw-pattern superset.
        #
        # The nearest D8xx/D9xx DPTR literal is used only as a local anchor,
        # not asserted as the exact effective pointer: some callsites first
        # write/increment the pointer or call a small fixed-address helper.
        # Allow a full additional 0x100 bytes beyond that anchor. Even the
        # highest observed anchor D9E7 plus this entire envelope ends at DAE7,
        # below DDE0. This is a conservative static envelope, not runtime
        # proof for arbitrary computed pointers.
        for bank, pc in sorted(actual):
            call = bank * 0x10000 + pc
            lower = max(bank * 0x10000, call - 64)
            dptr_literals = [
                p for p in range(lower, call - 2)
                if self.dump[p] == 0x90 and self.dump[p + 1] in (0xD8, 0xD9)
            ]
            with self.subTest(bank=bank, pc=f"{pc:04X}"):
                self.assertTrue(dptr_literals, "no nearby D8xx/D9xx DPTR setup")
                p = dptr_literals[-1]
                base = (self.dump[p + 1] << 8) | self.dump[p + 2]
                self.assertIn(base >> 8, (0xD8, 0xD9))
                # Four literal bytes plus a 0xFC-byte local-pointer allowance.
                self.assertLess(base + 0x100, 0xDDE0)

    def test_decompiled_1829_call_expression_inventory(self):
        # Ghidra's current-D C export contains 53 call expressions.
        # This is deliberately kept separate from the 79 raw byte-pattern
        # candidates: the difference may be incomplete decompilation,
        # false-positive byte patterns, or both.
        expected = {1: 3, 2: 12, 3: 17, 4: 1, 5: 10, 7: 10}
        actual = {}
        for bank in range(9):
            path = ROOT / "docs" / "analysis" / "current_D_full_20261219" / "c" / f"dev_b{bank}.c"
            if not path.exists():
                continue
            source = path.read_text(encoding="utf-8")
            count = source.count("FUN_CODE_1829(")
            if count:
                actual[bank] = count
        self.assertEqual(actual, expected)
        self.assertEqual(sum(actual.values()), 53)

    def test_1829_raw_ljmp_opcode_pattern_inventory_is_unchanged(self):
        # As above, this is a raw byte-pattern inventory, not a claim that
        # every matching sequence is an executed instruction boundary.
        expected = {
            (bank, pc)
            for bank in range(9)
            for pc in (0x1861, 0x1881)
        }
        actual = set()
        for bank in range(9):
            start = bank * 0x10000
            end = start + 0x10000
            for offset in range(start, end - 2):
                if self.dump[offset:offset + 3] == bytes((0x02, 0x18, 0x29)):
                    actual.add((bank, offset - start))
        self.assertEqual(actual, expected)


if __name__ == "__main__":
    unittest.main()
