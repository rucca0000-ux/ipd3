#!/usr/bin/env python3
"""Current D B3 FCEA/04A4/04AA dispatch identity regression."""
from pathlib import Path
import hashlib
import unittest

ROOT = Path(__file__).resolve().parents[1]
PREFLIGHT = ROOT / "readback_D_E030_preflight_20261217"


class TestCurrentDB3Dispatch(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.s300 = (PREFLIGHT / "sector_30000.bin").read_bytes()
        cls.s310 = (PREFLIGHT / "sector_31000.bin").read_bytes()
        cls.s3a = (PREFLIGHT / "sector_3A000.bin").read_bytes()
        cls.s3f = (PREFLIGHT / "sector_3F000.bin").read_bytes()

    def test_sector_30000_is_the_user_readback_hash_and_byte_identical_to_20000(self):
        self.assertEqual(len(self.s300), 0x1000)
        self.assertEqual(
            hashlib.sha256(self.s300).hexdigest(),
            "75a0c23219affd3ffe6ca28668689b13c3583f2e5a20aff6523b1657de5f21a2",
        )
        other = (PREFLIGHT / "sector_20000.bin").read_bytes()
        self.assertEqual(self.s300, other)

    def test_current_B3_04A4_is_B3_3A90_helper_not_B2_FE9E_code_dispatch(self):
        self.assertEqual(
            self.s300[0x4A4:0x4AA],
            bytes.fromhex("90 FE 9E 02 01 F2"),
        )
        # B3:01F2 is a bank-relative trampoline to B3:3A90.
        self.assertEqual(self.s300[0x1F2:0x1F5], bytes.fromhex("02 3A 90"))
        self.assertEqual(self.s3a[0xA90:0xA93], bytes.fromhex("64 40 70"))

    def test_current_B3_04AA_targets_B5_A8E6_through_B3_bank5_selector(self):
        self.assertEqual(
            self.s300[0x4AA:0x4B0],
            bytes.fromhex("90 A8 E6 02 02 28"),
        )
        self.assertEqual(
            self.s300[0x228:0x23A],
            bytes.fromhex(
                "E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 50"
            ),
        )
        self.assertEqual(
            self.s310[0xF50:0xF5B],
            bytes.fromhex("F8 74 05 90 FF FF F5 4C F0 E8 22"),
        )

    def test_current_FCEA_calls_04A4_then_jumps_04AA(self):
        self.assertEqual(
            self.s3f[0xCEA:0xCF0],
            bytes.fromhex("12 04 A4 02 04 AA"),
        )

    def test_candidate_redirect_changes_only_B3_04AA_target(self):
        patched = bytearray(self.s300)
        patched[0x4AA:0x4B0] = bytes.fromhex("90 FE F4 02 02 28")
        self.assertEqual(patched[0x4A4:0x4AA], self.s300[0x4A4:0x4AA])
        self.assertEqual(patched[0x228:0x23A], self.s300[0x228:0x23A])
        self.assertEqual(
            patched[0x4AA:0x4B0],
            bytes.fromhex("90 FE F4 02 02 28"),
        )


if __name__ == "__main__":
    unittest.main()
