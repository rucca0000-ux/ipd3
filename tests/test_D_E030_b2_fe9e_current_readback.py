#!/usr/bin/env python3
"""Regression checks for the newly acquired current D B2:FE9E helper sector."""
from pathlib import Path
import unittest

ROOT = Path(__file__).resolve().parents[1]


class TestCurrentB2FE9EReadback(unittest.TestCase):
    def test_fe9e_and_fea4_dispatch_entry_bytes_match_current_readback(self):
        sector = (
            ROOT / "readback_D_E030_preflight_20261217" / "sector_2F000.bin"
        ).read_bytes()
        self.assertEqual(len(sector), 0x1000)

        # 04A4 selects B2:FE9E. This physical entry first calls 0DEC,
        # tail-dispatches through 0DF2, then calls 0DF8 and tail-dispatches
        # through 0DFE. FEA4 is the second-stage entry within this sector.
        self.assertEqual(
            sector[0xE9E:0xEA4],
            bytes.fromhex("12 0D EC 02 0D F2"),
        )
        self.assertEqual(
            sector[0xEA4:0xEAA],
            bytes.fromhex("12 0D F8 02 0D FE"),
        )
        self.assertEqual(
            sector[0xEAA:0xEB6],
            bytes.fromhex("90 00 6C E0 13 22 7F 03 02 FB AE 7F"),
        )

    def test_ghidra_export_records_fe9e_helper_callers(self):
        path = ROOT / "docs" / "analysis" / "out" / "D_b2_funcs.tsv"
        rows = {}
        for line in path.read_text(encoding="utf-8").splitlines():
            fields = line.split("\\t")
            if len(fields) >= 4 and fields[1].startswith("CODE:"):
                rows[fields[1][5:].lower()] = {
                    x.strip().lower().removeprefix("code:")
                    for x in fields[3].split(",") if x.strip()
                }
        self.assertEqual(rows.get("0dec"), {"fe9e"})
        self.assertEqual(rows.get("0df2"), {"fe9e"})
        self.assertEqual(rows.get("0df8"), {"fea4"})
        self.assertEqual(rows.get("0dfe"), {"fea4"})


if __name__ == "__main__":
    unittest.main()
