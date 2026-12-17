#!/usr/bin/env python3
"""Pin current D cross-bank code and explicitly separate historical fallbacks.

All addresses are bank-relative. For bank N, physical address is
N*0x10000 + logical_address, including logical addresses below 0x8000.
The historical D image is a reference only where current sectors are absent.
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
            "87000": (ROOT / "readback_D_aspect_v4_20261216_095426" / "sector_87000.bin").read_bytes(),
        }
        if len(cls.historical) != 0x100000:
            raise AssertionError("historical D reference must be 1 MiB")
        for address, sector in cls.sectors.items():
            if len(sector) != 0x1000:
                raise AssertionError(f"bad current D sector size at {address}")

    def assert_current_slice_matches_D_history(self, sector, offset, physical, length, label):
        actual = self.sectors[sector][offset:offset + length]
        expected = self.historical[physical:physical + length]
        self.assertEqual(len(actual), length, label)
        self.assertEqual(actual, expected, label)

    def test_current_D_high_window_targets_match_historical_D(self):
        # Full bank-relative mapping:
        # B5:C1AB -> physical 5C1AB -> sector 5C000 + 1AB.
        # B5:D64E -> physical 5D64E -> sector 5D000 + 64E.
        # B7:FEFA/FEFB -> physical 7FEFA/7FEFB -> sector 7F000 + EFA.
        self.assert_current_slice_matches_D_history(
            "5C000", 0x1AB, 0x5C1AB, 211, "B5:C1AB (211 bytes)"
        )
        self.assert_current_slice_matches_D_history(
            "5D000", 0x64E, 0x5D64E, 114, "B5:D64E (114 bytes)"
        )
        self.assert_current_slice_matches_D_history(
            "7F000", 0xEFA, 0x7FEFA, 2, "B7:FEFA/FEFB RET stubs"
        )
        self.assertEqual(self.sectors["7F000"][0xEFA:0xEFC], bytes.fromhex("22 22"))

    def test_current_D_B5_high_window_dependencies_match_historical_D(self):
        dependencies = [
            (0x5A000, 0xD16, 0x5AD16, 1, "B5:AD16"),
            (0x5A000, 0xD7A, 0x5AD7A, 1, "B5:AD7A"),
            (0x5A000, 0xD7B, 0x5AD7B, 7, "B5:AD7B"),
            (0x5A000, 0xD9E, 0x5AD9E, 7, "B5:AD9E"),
            (0x5A000, 0xDA6, 0x5ADA6, 7, "B5:ADA6"),
            (0x5A000, 0xDEF, 0x5ADEF, 7, "B5:ADEF"),
            (0x5A000, 0xE2E, 0x5AE2E, 11, "B5:AE2E"),
            (0x5A000, 0xE39, 0x5AE39, 11, "B5:AE39"),
            (0x5A000, 0xE4E, 0x5AE4E, 10, "B5:AE4E"),
            (0x5F000, 0xEC2, 0x5FEC2, 5, "B5:FEC2"),
        ]
        for sector_base, offset, physical, length, label in dependencies:
            sector = f"{sector_base:05X}"
            with self.subTest(function=label):
                self.assert_current_slice_matches_D_history(
                    sector, offset, physical, length, label
                )

    def test_current_D_B7_and_B8_high_window_dependencies_match_history(self):
        # These B7 targets are reached by the low-address B5 dispatch stubs.
        self.assert_current_slice_matches_D_history(
            "7F000", 0x5E1, 0x7F5E1, 38, "B7:F5E1"
        )
        self.assert_current_slice_matches_D_history(
            "7F000", 0xC32, 0x7FC32, 6, "B7:FC32"
        )
        self.assert_current_slice_matches_D_history(
            "7F000", 0xEF8, 0x7FEF8, 1, "B7:FEF8"
        )
        # The B7:FC32 -> B8:7000 branch and its B8 high-window callees are
        # present in the current D 87000 readback; the entire sector matches
        # the historical D image.
        self.assertEqual(
            self.sectors["87000"],
            self.historical[0x87000:0x88000],
        )

    def test_current_B2_stubs_and_selector_entries_match_historical_D(self):
        bank2_low = self.sectors["20000"]
        bank2_high = self.sectors["2F000"]
        self.assertEqual(bank2_high[0xE9E:0xEAA],
                         bytes.fromhex("12 0D EC 02 0D F2 12 0D F8 02 0D FE"))
        self.assertEqual(bank2_low[0xDEC:0xDF2], bytes.fromhex("90 FE FA 02 02 4C"))
        self.assertEqual(bank2_low[0xDF2:0xDF8], bytes.fromhex("90 D6 4E 02 02 28"))
        self.assertEqual(bank2_low[0xDF8:0xDFE], bytes.fromhex("90 C1 AB 02 02 28"))
        self.assertEqual(bank2_low[0xDFE:0xE04], bytes.fromhex("90 FE FB 02 02 4C"))
        for address in (0x228, 0x24C):
            self.assertEqual(
                bank2_low[address:address + 18],
                self.historical[0x20000 + address:0x20000 + address + 18],
            )

    def test_historical_bank_dispatchers_are_identical_but_not_all_currently_pinned(self):
        # The historical D image duplicates these selector bodies across
        # banks 0,2,3,5,7,8. Current readbacks pin B0 and B2 entry bytes, but
        # not every bank's 1Fxx return trampoline. Do not mistake this
        # historical equality for a current readback of every bank.
        banks = (0, 2, 3, 5, 7, 8)
        selectors = {
            0x0228: 18, 0x024C: 18, 0x025E: 18,
            0x1F20: 11, 0x1F30: 11, 0x1F50: 11,
            0x1F70: 11, 0x1F80: 11,
        }
        for address, length in selectors.items():
            reference = self.historical[address:address + length]
            for bank in banks[1:]:
                with self.subTest(bank=bank, address=hex(address)):
                    self.assertEqual(
                        self.historical[bank * 0x10000 + address:
                                        bank * 0x10000 + address + length],
                        reference,
                    )

        # Current B0 selector sectors and B2's 0228/024C entry stubs match
        # their corresponding historical D bytes.
        b0 = self.sectors["00000"]
        b0_next = self.sectors["01000"]
        b2 = self.sectors["20000"]
        for address, length in ((0x228, 18), (0x24C, 18), (0x25E, 18)):
            self.assertEqual(b0[address:address + length],
                             self.historical[address:address + length])
        for address, length in ((0xF20, 11), (0xF30, 11),
                                (0xF50, 11), (0xF70, 11), (0xF80, 11)):
            self.assertEqual(b0_next[address:address + length],
                             self.historical[0x1000 + address:0x1000 + address + length])
        for address, length in ((0x228, 18), (0x24C, 18)):
            self.assertEqual(b2[address:address + length],
                             self.historical[0x20000 + address:0x20000 + address + length])

    def test_historical_B5_low_helpers_are_not_misrepresented_as_current_B0_code(self):
        # These low logical addresses are bank-relative. B5:0BA6 etc map to
        # physical bank-5 sectors 50000/51000, not B0 sectors 00000/01000.
        # Those B5 physical sectors are not yet in the current D readback set.
        historical_B5 = [
            (0x50BA6, bytes.fromhex("90 F5 E1 02 02 4C")),
            (0x50BAC, bytes.fromhex("90 FC 32 02 02 4C")),
            (0x50BB2, bytes.fromhex("90 EB 55 02 02 4C")),
            (0x50BB8, bytes.fromhex("90 FE F8 02 02 4C")),
        ]
        for physical, expected in historical_B5:
            self.assertEqual(self.historical[physical:physical + len(expected)], expected)
        self.assertEqual(
            self.historical[0x51937:0x51937 + 45],
            bytes.fromhex(
                "EC 8E F0 A4 CC C5 F0 CC CD F8 EF A4 CE C5 F0 2D FD "
                "E4 3C FC E8 A4 2E C8 C5 F0 3D FD E4 3C FC EF A4 FF "
                "E5 F0 28 FE E4 3D FD E4 3C FC 22"
            ),
        )

    def test_historical_B7_secondary_helper_chain_is_explicitly_outside_current_readbacks(self):
        # B5:0BB2 dispatches to B7:EB55. EB55 uses E75C/E768/E76E and
        # B7:1580. Current D sectors 7E000 and 71000 are not readback-pinned.
        self.assertEqual(
            self.historical[0x7EB55:0x7EB55 + 69],
            bytes.fromhex(
                "90 D8 80 EB F0 A3 EA F0 A3 E9 F0 90 D9 D4 E0 54 07 "
                "24 FE 60 12 14 60 1A 24 02 70 28 75 F0 10 12 E7 5C "
                "75 F0 09 80 1A 75 F0 04 12 E7 5C 75 F0 03 80 0F "
                "90 D8 80 12 E7 6E 75 F0 05 12 E7 68 75 F0 04 12 15 80 22"
            ),
        )
        self.assertEqual(self.historical[0x71580:0x71580 + 31],
                         bytes.fromhex(
                             "BB 01 0A 89 82 8A 83 F0 E5 F0 A3 F0 22 "
                             "50 06 F7 09 A7 F0 19 22 BB FE 06 F3 E5 F0 09 F3 19 22"
                         ))


if __name__ == "__main__":
    unittest.main()
