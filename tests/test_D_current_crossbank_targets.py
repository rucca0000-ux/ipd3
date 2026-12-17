#!/usr/bin/env python3
"""Verify current D cross-bank targets and direct dependencies against D history.

The live D readbacks are authoritative. The historical D image is used only
as a byte-level comparison reference; A firmware is not used as a code source.
"""
from pathlib import Path
import unittest

ROOT = Path(__file__).resolve().parents[1]
HIST = ROOT / "dumps" / "board_D" / "D_before_WQHD_1.bin"


class TestCurrentDCrossBankTargets(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.historical = HIST.read_bytes()
        cls.sectors = {
            "00000": (ROOT / "readback_D_aspect_v4_20261216_095426" / "sector_00000.bin").read_bytes(),
            "01000": (ROOT / "readback_D_E030_preflight_20261217" / "sector_01000.bin").read_bytes(),
            "20000": (ROOT / "readback_D_E030_preflight_20261217" / "sector_20000.bin").read_bytes(),
            "2F000": (ROOT / "readback_D_E030_preflight_20261217" / "sector_2F000.bin").read_bytes(),
            "5A000": (ROOT / "readback_D_E030_preflight_20261217" / "sector_5A000.bin").read_bytes(),
            "5C000": (ROOT / "readback_D_E030_preflight_20261217" / "sector_5C000.bin").read_bytes(),
            "5D000": (ROOT / "readback_D_E030_preflight_20261217" / "sector_5D000.bin").read_bytes(),
            "5F000": (ROOT / "readback_D_aspect_v4_20261216_095426" / "sector_5F000.bin").read_bytes(),
            "7F000": (ROOT / "readback_D_E030_preflight_20261217" / "sector_7F000.bin").read_bytes(),
        }
        if len(cls.historical) != 0x100000:
            raise AssertionError("historical D reference must be 1 MiB")
        for address, sector in cls.sectors.items():
            if len(sector) != 0x1000:
                raise AssertionError(f"bad current D sector size at {address}")

    def assert_current_sector_slice_matches_D_history(self, sector, offset, physical, length, label):
        actual = self.sectors[sector][offset:offset + length]
        expected = self.historical[physical:physical + length]
        self.assertEqual(len(actual), length, label)
        self.assertEqual(actual, expected, label)

    def test_dispatch_targets_match_historical_D_at_correct_physical_offsets(self):
        # Bank-window addresses are translated relative to the selected bank:
        # B5:D64E -> physical 5D64E -> sector 5D000 + offset 64E.
        # B7:FEFA/FEFB -> physical 7FEFA/7FEFB -> sector 7F000 + offset EFA.
        self.assert_current_sector_slice_matches_D_history(
            "5C000", 0x1AB, 0x5C1AB, 211, "B5:C1AB (211 bytes)"
        )
        self.assert_current_sector_slice_matches_D_history(
            "5D000", 0x64E, 0x5D64E, 114, "B5:D64E (114 bytes)"
        )
        self.assert_current_sector_slice_matches_D_history(
            "7F000", 0xEFA, 0x7FEFA, 2, "B7:FEFA/FEFB RET stubs"
        )
        self.assertEqual(self.sectors["7F000"][0xEFA:0xEFC], bytes.fromhex("22 22"))

    def test_all_direct_B5_helper_dependencies_are_current_readback_pinned(self):
        dependencies = [
            ("5A000", 0xD16, 0x5AD16, 1, "B5:AD16"),
            ("5A000", 0xD7A, 0x5AD7A, 1, "B5:AD7A"),
            ("5A000", 0xD7B, 0x5AD7B, 7, "B5:AD7B"),
            ("5A000", 0xD9E, 0x5AD9E, 7, "B5:AD9E"),
            ("5A000", 0xDA6, 0x5ADA6, 7, "B5:ADA6"),
            ("5A000", 0xDEF, 0x5ADEF, 7, "B5:ADEF"),
            ("5A000", 0xE2E, 0x5AE2E, 11, "B5:AE2E"),
            ("5A000", 0xE39, 0x5AE39, 11, "B5:AE39"),
            ("5A000", 0xE4E, 0x5AE4E, 10, "B5:AE4E"),
            ("5F000", 0xEC2, 0x5FEC2, 5, "B5:FEC2"),
        ]
        for sector, offset, physical, length, label in dependencies:
            with self.subTest(function=label):
                self.assert_current_sector_slice_matches_D_history(
                    sector, offset, physical, length, label
                )

    def test_all_direct_common_helper_dependencies_are_current_readback_pinned(self):
        dependencies = [
            ("00000", 0xBA6, 0x00BA6, 6, "common:0BA6"),
            ("00000", 0xBAC, 0x00BAC, 6, "common:0BAC"),
            ("00000", 0xBB2, 0x00BB2, 6, "common:0BB2"),
            ("00000", 0xBB8, 0x00BB8, 6, "common:0BB8"),
            ("01000", 0x937, 0x01937, 45, "common:1937"),
        ]
        for sector, offset, physical, length, label in dependencies:
            with self.subTest(function=label):
                self.assert_current_sector_slice_matches_D_history(
                    sector, offset, physical, length, label
                )

    def test_bank_dispatch_selector_and_stub_targets_are_current(self):
        bank2 = self.sectors["20000"]
        common0 = self.sectors["00000"]
        common1 = self.sectors["01000"]
        bank2_high = self.sectors["2F000"]

        self.assertEqual(bank2_high[0xE9E:0xEAA],
                         bytes.fromhex("12 0D EC 02 0D F2 12 0D F8 02 0D FE"))
        self.assertEqual(bank2[0xDEC:0xDF2], bytes.fromhex("90 FE FA 02 02 4C"))
        self.assertEqual(bank2[0xDF2:0xDF8], bytes.fromhex("90 D6 4E 02 02 28"))
        self.assertEqual(bank2[0xDF8:0xDFE], bytes.fromhex("90 C1 AB 02 02 28"))
        self.assertEqual(bank2[0xDFE:0xE04], bytes.fromhex("90 FE FB 02 02 4C"))

        self.assertEqual(common0[0x1F2:0x204],
                         bytes.fromhex("E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 20"))
        self.assertEqual(common1[0xF20:0xF2B],
                         bytes.fromhex("F8 74 02 90 FF FF F5 4C F0 E8 22"))
        self.assertEqual(common0[0x228:0x23A],
                         bytes.fromhex("E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 50"))
        self.assertEqual(common1[0xF50:0xF5B],
                         bytes.fromhex("F8 74 05 90 FF FF F5 4C F0 E8 22"))
        self.assertEqual(common0[0x24C:0x25E],
                         bytes.fromhex("E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 70"))
        self.assertEqual(common1[0xF70:0xF7B],
                         bytes.fromhex("F8 74 07 90 FF FF F5 4C F0 E8 22"))


if __name__ == "__main__":
    unittest.main()
