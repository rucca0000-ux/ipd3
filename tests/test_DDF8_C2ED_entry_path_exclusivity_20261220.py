#!/usr/bin/env python3
"""Pin all statically identifiable entry paths to B7:C2ED."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))

from current_d_full_readback import load_full_dump  # noqa: E402


def find_all(data: bytes, needle: bytes) -> list[int]:
    out = []
    pos = 0
    while True:
        pos = data.find(needle, pos)
        if pos < 0:
            return out
        out.append(pos)
        pos += 1


class TestC2EDEntryPathExclusivity(unittest.TestCase):
    def test_024c_dispatchers_all_load_a_fixed_dptr_target(self):
        dump = load_full_dump()
        calls = find_all(dump, bytes.fromhex("02 02 4C"))
        self.assertEqual(len(calls), 1585)
        for call in calls:
            self.assertGreaterEqual(call, 3)
            self.assertEqual(
                dump[call - 3],
                0x90,
                f"024C tail at 0x{call:06X} lacks MOV DPTR,#imm",
            )
        self.assertEqual(find_all(dump, bytes.fromhex("12 02 4C")), [])
        # No 11-bit ACALL/AJMP to 024C from its 2-KiB page.
        for bank in range(9):
            base = bank * 0x10000
            for opcode in (0x41, 0x51):
                for offset in range(0x7FF):
                    self.assertFalse(
                        dump[base + offset] == opcode
                        and dump[base + offset + 1] == 0x4C,
                        f"indirect-page call to 024C at {base + offset:#x}",
                    )

    def test_only_direct_064e_entry_is_the_fixed_b4_ed13_caller(self):
        dump = load_full_dump()
        self.assertEqual(
            find_all(dump, bytes.fromhex("12 06 4E")),
            [0x4ED13],
        )
        self.assertEqual(find_all(dump, bytes.fromhex("02 06 4E")), [])
        self.assertEqual(find_all(dump, bytes.fromhex("90 06 4E")), [])

        # 064E is in the 0000..07FF page; these are its AJMP/ACALL opcodes.
        for bank in range(9):
            base = bank * 0x10000
            for opcode in (0xC1, 0xD1):
                for offset in range(0x7FF):
                    self.assertFalse(
                        dump[base + offset] == opcode
                        and dump[base + offset + 1] == 0x4E,
                        f"11-bit entry to 064E at {base + offset:#x}",
                    )

        # The only caller sets R3:R2:R1=01:D8:7E and R7=03.
        self.assertEqual(
            dump[0x4ED0B:0x4ED16],
            bytes.fromhex("7B 01 7A D8 79 7E 7F 03 12 06 4E"),
        )
        self.assertEqual(
            dump[0x4064E:0x40654],
            bytes.fromhex("90 FE EC 02 01 F2"),
        )

    def test_feec_table_has_fixed_c2ed_thunk_and_only_one_ljmp_to_it(self):
        dump = load_full_dump()
        self.assertEqual(
            dump[0x2FEEC:0x2FEF5],
            bytes.fromhex("02 0E AC 02 0E B2 02 0E D6"),
        )
        self.assertEqual(
            find_all(dump, bytes.fromhex("02 0E AC")),
            [0x2FEEC],
        )
        self.assertEqual(find_all(dump, bytes.fromhex("12 0E AC")), [])

        # The C2ED thunk is copied into the low-code bank images, but the
        # FEEC table selects only bank 2's copy.
        self.assertEqual(
            find_all(dump, bytes.fromhex("90 C2 ED 02 02 4C")),
            [bank * 0x10000 + 0x0EAC for bank in range(9)],
        )

        # The other FEEC wrapper at B0:0E11 has no direct code caller.
        self.assertEqual(find_all(dump, bytes.fromhex("12 0E 11")), [])
        self.assertEqual(find_all(dump, bytes.fromhex("02 0E 11")), [])


if __name__ == "__main__":
    unittest.main()
