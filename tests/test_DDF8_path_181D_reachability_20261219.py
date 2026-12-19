#!/usr/bin/env python3
"""Static same-bank call-graph audit for 181D destinations on the D crop path."""
from __future__ import annotations

import re
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
HEADER = re.compile(r"^// @@ dev_b(\d+) ([0-9a-f]{4}) callers:", re.I)
CALL = re.compile(r"(?:thunk_)?FUN_CODE_([0-9a-f]{4})\s*\(", re.I)
WRITER = re.compile(r"FUN_CODE_181d\(([^)]*)\)", re.I)


def parse_bank(bank: int) -> dict[str, str]:
    lines = (
        ROOT / f"docs/analysis/current_D_full_20261219/c/dev_b{bank}.c"
    ).read_text().splitlines()
    functions: dict[str, str] = {}
    i = 0
    while i < len(lines):
        match = HEADER.match(lines[i])
        if not match:
            i += 1
            continue
        address = match.group(2).lower()
        start = i + 1
        i = start
        while i < len(lines) and not HEADER.match(lines[i]):
            i += 1
        functions[address] = "\n".join(lines[start:i])
    return functions


def reachable(functions: dict[str, str], root: str) -> set[str]:
    seen: set[str] = set()
    pending = [root.lower()]
    while pending:
        address = pending.pop()
        if address in seen or address not in functions:
            continue
        seen.add(address)
        for callee in CALL.findall(functions[address]):
            if callee.lower() in functions:
                pending.append(callee.lower())
    return seen


class TestDDF8Path181DReachability(unittest.TestCase):
    def test_a8e6_reachable_same_bank_181d_calls_have_fixed_d8_arguments(self):
        functions = parse_bank(5)
        path = reachable(functions, "a8e6")
        writers = {
            address: WRITER.findall(functions[address])
            for address in path
            if WRITER.search(functions[address])
        }

        # The same-bank A8E6 call graph contains no computed 181D writer
        # outside A8E6 itself. Its two calls carry fixed D8C7/D8CB literals.
        self.assertEqual(set(writers), {"a8e6"})
        self.assertEqual(len(writers["a8e6"]), 2)
        self.assertIn("0xd8c7", writers["a8e6"][0].lower())
        self.assertIn("0xd8cb", writers["a8e6"][1].lower())
        self.assertNotRegex(functions["a8e6"], r"(?i)ddf8")

    def test_f15f_same_bank_reachable_181d_calls_use_fixed_literal_destinations(self):
        functions = parse_bank(3)
        path = reachable(functions, "f15f")
        calls = [
            call
            for address in path
            for call in WRITER.findall(functions[address])
        ]

        self.assertGreaterEqual(len(calls), 3)
        for call in calls:
            with self.subTest(call=call):
                first_argument = call.split(",", 1)[0].strip()
                # In the decompiler's banked ABI, a zero/zero pair is also
                # a fixed literal pointer; data arguments may be computed.
                self.assertRegex(
                    first_argument,
                    r"^(?:0|0xd8[0-9a-f]{2}|0xda[0-9a-f]{2})$",
                )
                self.assertNotRegex(call, r"(?i)ddf8")

        # One thunk is rendered as FUN_CODE_181d(0,0) because it inherits
        # DPTR. The current raw B3:7CA3 caller sets DPTR=D8CB immediately
        # before B3:B2DB, whose bytes tail-jump to the common 181D writer.
        from current_d_full_readback import load_full_dump
        dump = load_full_dump()
        self.assertEqual(
            dump[0x37CE3:0x37CE9],
            bytes.fromhex("90 D8 CB 12 B2 DB"),
        )
        self.assertEqual(
            dump[0x3B2DB:0x3B2E1],
            bytes.fromhex("E4 FC FD 02 18 1D"),
        )

    def test_c715_dispatch_and_all_181d_destinations_are_fixed_d8xx(self):
        from current_d_full_readback import load_full_dump
        dump = load_full_dump()

        # The shared 080A dispatch stub selects B5:C715. It is referenced
        # from two unclassified code regions, so C715 is not globally dead.
        self.assertEqual(dump[0x080A:0x0810],
                         bytes.fromhex("90 C7 15 02 02 28"))
        self.assertEqual(dump[0x35B55:0x35B58], bytes.fromhex("12 08 0A"))
        self.assertEqual(dump[0x252D0:0x252D3], bytes.fromhex("02 08 0A"))

        # The three actual 181D callsites inside B5:C715 each load DPTR
        # with a fixed D8xx destination. DAT_EXTMEM_D8C3 in the decompiler
        # is a data argument, not the XDATA destination pointer.
        for address, expected in (
            (0x5C715, "90 D8 B4 12 18 1D"),
            (0x5C795, "90 D8 C0 12 18 1D"),
            (0x5C7AD, "90 D8 BC 12 18 1D"),
        ):
            with self.subTest(address=hex(address)):
                self.assertEqual(
                    dump[address:address + 6],
                    bytes.fromhex(expected),
                )

    def test_d64e_and_f5e1_same_bank_paths_have_no_181d_calls(self):
        for bank, root in ((5, "d64e"), (7, "f5e1")):
            functions = parse_bank(bank)
            path = reachable(functions, root)
            with self.subTest(bank=bank, root=root):
                self.assertFalse(
                    any(WRITER.search(functions[address]) for address in path)
                )


if __name__ == "__main__":
    unittest.main()
