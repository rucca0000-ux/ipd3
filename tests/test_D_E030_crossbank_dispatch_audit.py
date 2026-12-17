#!/usr/bin/env python3
"""Cross-bank Ghidra callgraph regression for the D E030/04AA dispatch chain."""
from pathlib import Path
import unittest

ROOT = Path(__file__).resolve().parents[1]
OUT = ROOT / "docs" / "analysis" / "out"


def load_callers():
    rows = {}
    for bank in range(9):
        path = OUT / f"D_b{bank}_funcs.tsv"
        for line in path.read_text(encoding="utf-8").splitlines():
            fields = line.split("\t")
            if len(fields) < 4 or not fields[1].startswith("CODE:"):
                continue
            start = fields[1][5:].lower()
            callers = {
                value.strip().lower().removeprefix("code:")
                for value in fields[3].split(",")
                if value.strip()
            }
            rows[(bank, start)] = callers
    return rows


class TestDE030CrossBankDispatchAudit(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.rows = load_callers()

    def test_only_b3_fcea_calls_common_04a4_and_04aa(self):
        for target in ("04a4", "04aa"):
            callers = {
                (bank, caller)
                for (bank, address), values in self.rows.items()
                if address == target
                for caller in values
            }
            self.assertEqual(callers, {(3, "fcea")}, target)

    def test_f15f_is_the_only_direct_caller_of_b3_fcea(self):
        callers = {
            (bank, caller)
            for (bank, address), values in self.rows.items()
            if address == "fcea"
            for caller in values
        }
        self.assertEqual(callers, {(3, "f15f")})

    def test_stage_a_chain_and_921e_root_relationship(self):
        self.assertEqual(self.rows[(3, "efaf")], {"f15f"})
        self.assertEqual(self.rows[(3, "e030")], {"efaf"})
        self.assertEqual(self.rows[(3, "f15f")], {"921e"})
        self.assertEqual(self.rows[(3, "921e")], set())

    def test_bank5_fcea_duplicate_has_no_direct_callers(self):
        # There is a separate 15-byte FCEA function in bank 5. It is not the
        # B3:FCEA dispatch stub and has no direct callers in the Ghidra export.
        self.assertIn((5, "fcea"), self.rows)
        self.assertEqual(self.rows[(5, "fcea")], set())


if __name__ == "__main__":
    unittest.main()
