#!/usr/bin/env python3
"""Regression checks for the newly acquired current D B2:FE9E helper sector."""
from pathlib import Path
import sys
import unittest

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
from current_d_full_readback import read_sector as read_current_sector


class TestCurrentB2FE9EReadback(unittest.TestCase):
    def test_fe9e_and_fea4_dispatch_entry_bytes_match_current_readback(self):
        sector = read_current_sector(0x2F000)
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
        path = ROOT / "docs" / "analysis" / "current_D_full_20261219" / "out" / "dev_b2_funcs.tsv"
        rows = {}
        for line in path.read_text(encoding="utf-8").splitlines():
            fields = line.split("\t")
            if len(fields) >= 4 and fields[1].startswith("CODE:"):
                rows[fields[1][5:].lower()] = {
                    x.strip().lower().removeprefix("code:")
                    for x in fields[3].split(",") if x.strip()
                }
        self.assertEqual(rows.get("0dec"), {"fe9e"})
        self.assertEqual(rows.get("0df2"), {"fe9e"})
        self.assertEqual(rows.get("0df8"), {"fea4"})
        self.assertEqual(rows.get("0dfe"), {"fea4"})


    def test_current_b2_stubs_dispatch_through_B2_selector_entries(self):
        bank2_low = read_current_sector(0x20000)
        bank2_high = read_current_sector(0x21000)

        # The four B2 stubs use the B2 copies of the 0228/024C selector
        # entries. Do not substitute B0's 00000/01000 copies here.
        self.assertEqual(bank2_low[0xDEC:0xDF2],
                         bytes.fromhex("90 FE FA 02 02 4C"))
        self.assertEqual(bank2_low[0xDF2:0xDF8],
                         bytes.fromhex("90 D6 4E 02 02 28"))
        self.assertEqual(bank2_low[0xDF8:0xDFE],
                         bytes.fromhex("90 C1 AB 02 02 28"))
        self.assertEqual(bank2_low[0xDFE:0xE04],
                         bytes.fromhex("90 FE FB 02 02 4C"))

        self.assertEqual(bank2_low[0x228:0x23A],
                         bytes.fromhex(
                             "E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 50"
                         ))
        self.assertEqual(bank2_low[0x24C:0x25E],
                         bytes.fromhex(
                             "E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 70"
                         ))

        # Both return trampolines are now pinned by the authoritative
        # 2026-12-19 full readback, not inferred from historical copies.
        self.assertEqual(bank2_high[0xF50:0xF5B],
                         bytes.fromhex("F8 74 05 90 FF FF F5 4C F0 E8 22"))
        self.assertEqual(bank2_high[0xF70:0xF7B],
                         bytes.fromhex("F8 74 07 90 FF FF F5 4C F0 E8 22"))

        # Pin the actual downstream helper entries used by FE9E.
        bank5_low = read_current_sector(0x50000)
        bank5_d = read_current_sector(0x5D000)
        bank7_f = read_current_sector(0x7F000)
        self.assertEqual(bank5_low[0xBA6:0xBAC],
                         bytes.fromhex("90 F5 E1 02 02 4C"))
        self.assertEqual(bank5_d[0x64E:0x654],
                         bytes.fromhex("12 0B A6 50 6C 90"))
        self.assertEqual(bank7_f[0x5E1:0x5E7],
                         bytes.fromhex("90 DA 7C E0 B4 02"))



if __name__ == "__main__":
    unittest.main()
