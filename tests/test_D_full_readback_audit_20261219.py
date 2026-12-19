#!/usr/bin/env python3
"""Audit the 2026-12-19 full D dump against every sector pinned by the E030 candidate.

This is read-only. It does not build a candidate or write flash.
"""
from __future__ import annotations

import hashlib
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
from build_D_E030_native_crop_candidate import EXPECTED_SHA256  # noqa: E402

DUMP_PATH = ROOT / "readback_D_full_20261219" / "current_D_full_20261219.bin"
EXPECTED_FULL_SHA256 = "99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1"


def sha256(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


class TestCurrentDFullReadback(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.dump = DUMP_PATH.read_bytes()

    def test_full_image_size_and_hash(self):
        self.assertEqual(len(self.dump), 0x100000)
        self.assertEqual(sha256(self.dump), EXPECTED_FULL_SHA256)

    def test_all_twenty_four_candidate_pinned_sectors_match_full_readback(self):
        mismatches = []
        for address, expected in sorted(EXPECTED_SHA256.items()):
            sector = self.dump[address:address + 0x1000]
            actual = sha256(sector)
            if len(sector) != 0x1000 or actual != expected:
                mismatches.append(
                    f"0x{address:05X}: {actual} != {expected}"
                )
        self.assertEqual(mismatches, [], "\n".join(mismatches))

    def test_current_a8e6_fee9_branch_really_skips_aa45_e94e(self):
        bank5a = self.dump[0x5A000:0x5B000]
        bank5f = self.dump[0x5F000:0x60000]

        # A8E6: LCALL FEE9; JNC A94C; SETB 07; LCALL AA45.
        self.assertEqual(
            bank5a[0x8F2:0x8F9],
            bytes.fromhex("12 FE E9 50 55 D2 07"),
        )
        # FEE9 is CLR C; RET, so the JNC is taken and AA45 is unreachable.
        self.assertEqual(bank5f[0xEE9:0xEEB], bytes.fromhex("C3 22"))
        # AA45 would call FCEA, load DA15/16 into R6/R7, and call E94E.
        # This is a static call target, not a reachable call on the above path.
        bank5a_aa45 = bank5a[0xA45:0xA53]
        self.assertEqual(
            bank5a_aa45,
            bytes.fromhex("12 FC EA 90 DA 15 E0 FE A3 E0 FF 12 E9 4E"),
        )

    def test_current_e030_a8ca_and_dispatch_sites_match_candidate_preconditions(self):
        bank3a = self.dump[0x3A000:0x3B000]
        bank3e = self.dump[0x3E000:0x3F000]
        bank3f = self.dump[0x3F000:0x40000]
        bank3b = self.dump[0x30000:0x31000]

        self.assertEqual(bank3e[0x43:0x46], bytes.fromhex("12 A8 CA"))
        self.assertEqual(bank3a[0x8CA:0x8D0], bytes.fromhex("90 D8 7C 12 18 29"))
        self.assertEqual(bank3b[0x4A4:0x4AA], bytes.fromhex("90 FE 9E 02 01 F2"))
        self.assertEqual(bank3b[0x4AA:0x4B0], bytes.fromhex("90 A8 E6 02 02 28"))
        self.assertEqual(bank3f[0xCEA:0xCF0], bytes.fromhex("12 04 A4 02 04 AA"))

    def test_fef4_legacy_helper_matches_reference_and_e94e_entry(self):
        bank5e = self.dump[0x5E000:0x5F000]
        bank5f = self.dump[0x5F000:0x60000]
        ref_path = (
            ROOT / "patchset_D_E030_native_crop_v1" /
            "reference" / "helper_b5_fef4_v1_reference.hex"
        )
        legacy = bytes.fromhex(ref_path.read_text(encoding="ascii").strip())

        self.assertEqual(len(legacy), 123)
        self.assertEqual(bank5f[0xEF4:0xF6F], legacy)
        self.assertEqual(bank5f[0xF6F:], b"\\xFF" * (0x1000 - 0xF6F))
        self.assertEqual(
            bank5e[0x94E:0x956],
            bytes.fromhex("AD 07 AC 06 90 00 14 E0"),
        )

    def test_stage_a_insertion_sector_is_still_erased(self):
        self.assertEqual(
            self.dump[0x88000:0x89000],
            b"\\xFF" * 0x1000,
        )


if __name__ == "__main__":
    unittest.main()
