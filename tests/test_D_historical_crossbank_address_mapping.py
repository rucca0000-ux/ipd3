#!/usr/bin/env python3
"""Pin the correct bank-window -> physical-flash offset mapping.

Historical A/D images are comparison references only. This test prevents
mistaking A firmware bytes for current D firmware and catches the earlier
0xD4E/0xFFA sector-offset arithmetic errors.
"""
from pathlib import Path
import unittest

ROOT = Path(__file__).resolve().parents[1]


class TestHistoricalCrossbankAddressMapping(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.d_image = (ROOT / "D_before_WQHD_1.bin").read_bytes()
        cls.a_image = (ROOT / "A_before_aspect_final_1.bin").read_bytes()
        if len(cls.d_image) != 0x100000 or len(cls.a_image) != 0x100000:
            raise AssertionError("historical comparison images must be 1 MiB")

    def test_bank_window_addresses_map_to_correct_sector_offsets(self):
        self.assertEqual(0x5D000 + (0xD64E - 0xD000), 0x5D64E)
        self.assertEqual(0x5D64E - 0x5D000, 0x64E)
        self.assertEqual(0x7F000 + (0xFEFA - 0xF000), 0x7FEFA)
        self.assertEqual(0x7FEFA - 0x7F000, 0xEFA)
        self.assertEqual(0x7FEFB - 0x7F000, 0xEFB)

    def test_historical_D_targets_match_D_ghidra_function_signatures(self):
        self.assertEqual(
            self.d_image[0x5C1AB:0x5C1AB + 12],
            bytes.fromhex("E4 90 D8 7C 12 AD 16 12 0B AC EF 24"),
        )
        self.assertEqual(
            self.d_image[0x5D64E:0x5D64E + 12],
            bytes.fromhex("12 0B A6 50 6C 90 DC EF E0 FE A3 E0"),
        )
        self.assertEqual(self.d_image[0x7FEFA:0x7FEFC], bytes.fromhex("22 22"))

    def test_A_same_offsets_are_not_D_code_templates(self):
        # A and D images have different code at the same nominal physical
        # locations. Never transplant these A bytes into the D candidate.
        self.assertEqual(
            self.a_image[0x5C1AB:0x5C1AB + 12],
            bytes.fromhex("A3 74 7E F0 7B 01 7A D8 79 7C 12 0B"),
        )
        self.assertEqual(
            self.a_image[0x5D64E:0x5D64E + 12],
            bytes.fromhex("90 DC EF E0 12 AD 44 90 D8 7C EE F0"),
        )
        self.assertEqual(self.a_image[0x7FEFA:0x7FEFC], b"\xFF\xFF")
        self.assertNotEqual(
            self.a_image[0x5C1AB:0x5C1AB + 12],
            self.d_image[0x5C1AB:0x5C1AB + 12],
        )
        self.assertNotEqual(
            self.a_image[0x5D64E:0x5D64E + 12],
            self.d_image[0x5D64E:0x5D64E + 12],
        )


if __name__ == "__main__":
    unittest.main()
