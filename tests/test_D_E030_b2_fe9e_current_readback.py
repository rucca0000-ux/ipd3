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


    def test_current_b2_stubs_dispatch_to_bank5_and_bank7(self):
        bank2_low = (
            ROOT / "readback_D_E030_preflight_20261217" / "sector_20000.bin"
        ).read_bytes()
        common0 = (
            ROOT / "readback_D_aspect_v4_20261216_095426" / "sector_00000.bin"
        ).read_bytes()
        common1 = (
            ROOT / "readback_D_E030_preflight_20261217" / "sector_01000.bin"
        ).read_bytes()

        # B2:0DEC/0DFE use common 024C; B2:0DF2/0DF8 use common 0228.
        self.assertEqual(bank2_low[0xDEC:0xDF2],
                         bytes.fromhex("90 FE FA 02 02 4C"))
        self.assertEqual(bank2_low[0xDF2:0xDF8],
                         bytes.fromhex("90 D6 4E 02 02 28"))
        self.assertEqual(bank2_low[0xDF8:0xDFE],
                         bytes.fromhex("90 C1 AB 02 02 28"))
        self.assertEqual(bank2_low[0xDFE:0xE04],
                         bytes.fromhex("90 FE FB 02 02 4C"))

        # The current D common selector stubs choose bank 5 and bank 7.
        self.assertEqual(common0[0x228:0x23A],
                         bytes.fromhex(
                             "E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 50"
                         ))
        self.assertEqual(common0[0x24C:0x25E],
                         bytes.fromhex(
                             "E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 70"
                         ))
        self.assertEqual(common1[0xF50:0xF5B],
                         bytes.fromhex("F8 74 05 90 FF FF F5 4C F0 E8 22"))
        self.assertEqual(common1[0xF70:0xF7B],
                         bytes.fromhex("F8 74 07 90 FF FF F5 4C F0 E8 22"))

        # Therefore the actual selected targets are B7:FEFA, B5:D64E,
        # B5:C1AB, and B7:FEFB respectively. Target bodies still need
        # current physical readback before runtime emulation is claimed.


if __name__ == "__main__":
    unittest.main()
