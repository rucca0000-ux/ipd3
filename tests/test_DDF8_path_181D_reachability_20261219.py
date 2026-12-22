#!/usr/bin/env python3
"""Static same-bank call-graph audit for 181D destinations vs DDE0/DDE1 markers."""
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
        self.assertNotRegex(functions["a8e6"], r"(?i)(?:dde0|dde1|ddf8)")
        for destination in (0xD8C7, 0xD8CB):
            for marker in (0xDDE0, 0xDDE1):
                self.assertFalse(destination <= marker < destination + 4)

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
                self.assertNotRegex(call, r"(?i)(?:dde0|dde1|ddf8)")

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
        # The inherited-DPTR thunk writes D8CB..D8CE, not the DD-page gap.
        for marker in (0xDDE0, 0xDDE1):
            self.assertFalse(0xD8CB <= marker < 0xD8CB + 4)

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
                expected_bytes = bytes.fromhex(expected)
                self.assertEqual(
                    dump[address:address + 6],
                    expected_bytes,
                )
                destination = (expected_bytes[1] << 8) | expected_bytes[2]
                for marker in (0xDDE0, 0xDDE1):
                    self.assertFalse(
                        destination <= marker < destination + 4,
                        f"181D range {destination:04X}..{destination + 3:04X} hits {marker:04X}",
                    )

    def test_all_unresolved_181d_wrappers_inherit_fixed_d8_d9_destinations(self):
        from current_d_full_readback import load_full_dump
        dump = load_full_dump()

        # Raw callers of the previously unreferenced wrappers. Each caller
        # loads the XDATA destination into DPTR before the wrapper call.
        fixed_sites = [
            (0x26BCB, "90 D8 7E 12 68 7A"),
            (0x297BD, "90 D8 83 12 68 7A"),
            (0x3A1FE, "90 D8 C7 12 7B 07"),
            (0x3A22B, "90 D8 CB 12 7B 07"),
            (0x3BEF5, "90 D8 9B 12 7B 1C"),
            (0x35AEC, "90 D8 BC 12 A3 AA"),
            (0x35B04, "90 D8 B0 12 A3 AA"),
            (0x35B4C, "90 D8 B8 12 A3 AA"),
            (0x73D86, "90 D9 02 12 9E 2A"),
            (0x73DE6, "90 D9 06 12 9E 2A"),
            (0x4B372, "90 D8 DB 12 E2 5E"),
            (0x4D6E5, "90 D8 EC 12 E2 5E"),
            (0x583D7, "90 D8 8D 12 C5 E3"),
            (0x5842C, "90 D8 89 12 C5 E3"),
        ]

        # Thunk 9E36 is called repeatedly with a monotonically increasing
        # D9xx destination range.
        for pc, value in zip(
            (0x73E44, 0x73EA2, 0x73F00, 0x73F5E, 0x73FBC,
             0x7401A, 0x74078, 0x740D6, 0x74134, 0x74192,
             0x741F0, 0x7424E, 0x742AC),
            range(0x0A, 0x3B, 4),
        ):
            fixed_sites.append(
                (pc, bytes((0x90, 0xD9, value, 0x12, 0x9E, 0x36)).hex(" "))
            )

        # Repeated D9xx record writers.
        for pc in (
            0x7448C, 0x7468A, 0x74888, 0x74A86, 0x74C8A, 0x74E7F,
            0x75074, 0x75266, 0x75440, 0x75611, 0x757DC, 0x759AD,
            0x75B7D, 0x75D57, 0x75F31, 0x7610B,
        ):
            fixed_sites.append((pc, "90 D9 4A 12 9E 9E"))
        for pc in (
            0x7450E, 0x7470C, 0x7490A, 0x74B08, 0x74CFD, 0x74EF2,
            0x750E7, 0x752D9, 0x754AA, 0x7567B, 0x75846, 0x75A17,
            0x75BF4, 0x75DCE, 0x75FA8, 0x76182,
        ):
            fixed_sites.append((pc, "90 D9 46 12 9E A8"))

        fixed_sites.extend([
            (0x7433A, "90 D9 4E 12 9E C9"),
            (0x7430A, "90 D9 3E 12 9F 27"),
            (0x74316, "90 D9 42 12 9F 27"),
            (0x74322, "90 D9 46 12 9F 27"),
            (0x7432E, "90 D9 4A 12 9F 27"),
        ])

        for address, expected in fixed_sites:
            with self.subTest(address=hex(address)):
                expected_bytes = bytes.fromhex(expected)
                self.assertEqual(
                    dump[address:address + len(expected_bytes)],
                    expected_bytes,
                )
                destination = (expected_bytes[1] << 8) | expected_bytes[2]
                for marker in (0xDDE0, 0xDDE1):
                    self.assertFalse(
                        destination <= marker < destination + 4,
                        f"181D range {destination:04X}..{destination + 3:04X} hits {marker:04X}",
                    )

        # The only Ghidra function in this raw scan with a direct 181D
        # call and no nearby MOV DPTR is B7:A8B4; its decompilation resolves
        # the inherited destination to D882.
        b7_functions = parse_bank(7)
        self.assertIn("fun_code_181d(0xd882)", b7_functions["a8b4"].lower())
        for marker in (0xDDE0, 0xDDE1):
            self.assertFalse(0xD882 <= marker < 0xD882 + 4)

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
