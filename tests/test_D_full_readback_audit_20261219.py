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
from current_d_full_readback import (  # noqa: E402
    EXPECTED_SECTOR_SHA256,
    FULL_DUMP_PATH,
    FULL_DUMP_SHA256,
    load_full_dump,
)

DUMP_PATH = FULL_DUMP_PATH
EXPECTED_FULL_SHA256 = FULL_DUMP_SHA256


def sha256(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


class TestCurrentDFullReadback(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.dump = load_full_dump()

    def test_full_image_size_and_hash(self):
        self.assertEqual(len(self.dump), 0x100000)
        self.assertEqual(sha256(self.dump), EXPECTED_FULL_SHA256)

    def test_all_twenty_four_candidate_pinned_sectors_match_full_readback(self):
        mismatches = []
        for address, expected in sorted(EXPECTED_SECTOR_SHA256.items()):
            sector = self.dump[address:address + 0x1000]
            actual = sha256(sector)
            if len(sector) != 0x1000 or actual != expected:
                mismatches.append(
                    f"0x{address:05X}: {actual} != {expected}"
                )
        self.assertEqual(mismatches, [], "\n".join(mismatches))

    def test_current_a8e6_fee9_jnc_reaches_aa45_e94e_normal_branch(self):
        bank5a = self.dump[0x5A000:0x5B000]
        bank5f = self.dump[0x5F000:0x60000]

        # A8E6: LCALL FEE9; JNC A94C; SETB 07; LCALL AA45.
        self.assertEqual(
            bank5a[0x8F2:0x8F9],
            bytes.fromhex("12 FE E9 50 55 D2 07"),
        )
        # FEE9 is CLR C; RET, so JNC selects A94C. The branch clears
        # D87C/D87D, then clears bit 07 and calls AA45 at A953.
        self.assertEqual(bank5f[0xEE9:0xEEB], bytes.fromhex("C3 22"))
        self.assertEqual(
            bank5a[0x94C:0x958],
            bytes.fromhex("E4 90 D8 7C F0 A3 F0 C2 07 12 AA 45"),
        )
        # AA45 calls FCEA, loads DA15/16 into R6/R7, and calls E94E.
        self.assertEqual(
            bank5a[0xA45:0xA53],
            bytes.fromhex("12 FC EA 90 DA 15 E0 FE A3 E0 FF 12 E9 4E"),
        )


    def test_dDF8_has_no_direct_absolute_reference_in_full_image_or_xref_exports(self):
        self.assertNotIn(bytes.fromhex("90 DD F8"), self.dump)
        resolved = set()
        for bank in range(9):
            path = (
                ROOT / "docs" / "analysis" / "current_D_full_20261219" /
                "out" / f"dev_b{bank}.tsv"
            )
            for row in path.read_text(encoding="utf-8", errors="replace").splitlines():
                cols = row.split("\t")
                if len(cols) >= 5 and cols[4] != "?":
                    resolved.add(cols[4].upper())
        self.assertNotIn("DDF8", resolved)
        self.assertTrue({"DDF4", "DDF5", "DDF6", "DDF7"}.issubset(resolved))

    def test_adjacent_ddf_register_write_ranges_are_exact_and_exclude_ddf8(self):
        def writes(bank):
            path = (
                ROOT / "docs" / "analysis" / "current_D_full_20261219" /
                "out" / f"dev_b{bank}.tsv"
            )
            rows = []
            for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
                cols = line.split("\t")
                if len(cols) >= 6 and cols[3] == "W" and cols[4].upper().startswith("DDF"):
                    rows.append((cols[1].upper(), cols[2].upper(), cols[4].upper(), cols[5].upper()))
            return rows

        b8 = writes(8)
        self.assertEqual(
            [row[2] for row in b8 if row[0] == "CODE:743B"],
            ["DDF4", "DDF5", "DDF6", "DDF7"],
        )
        self.assertEqual(
            [row[2] for row in b8 if row[0] == "CODE:75C7"],
            ["DDF6", "DDF7", "DDF6", "DDF7"],
        )

        # Other direct writes in the adjacent DDF region are DDFD/DDFC/DDFE.
        adjacent = writes(1) + writes(7)
        self.assertIn(("CODE:263D", "CODE:265F", "DDFC", "00"), adjacent)
        self.assertIn(("CODE:FFD9", "CODE:FFDE", "DDFE", "A5"), adjacent)
        self.assertIn(("CODE:FFE2", "CODE:FFED", "DDFE", "00"), adjacent)
        self.assertIn(("CODE:FF00", "CODE:FF04", "DDFD", "?"), adjacent)

        all_adjacent = b8 + adjacent
        self.assertNotIn("DDF8", [row[2] for row in all_adjacent])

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

    def test_current_fef4_helper_length_and_e94e_entry(self):
        bank5e = self.dump[0x5E000:0x5F000]
        bank5f = self.dump[0x5F000:0x60000]
        self.assertEqual(len(bank5f[0xEF4:0xF7D]), 137)
        self.assertEqual(bank5f[0xF7D:], bytes([0xFF]) * (0x1000 - 0xF7D))
        self.assertEqual(
            bank5e[0x94E:0x956],
            bytes.fromhex("AD 07 AC 06 90 00 14 E0"),
        )

    def test_stage_a_insertion_sector_is_still_erased(self):
        self.assertEqual(
            self.dump[0x88000:0x89000],
            bytes([0xFF]) * 0x1000,
        )


    def test_five_older_sector_captures_are_one_256_byte_readout_slip(self):
        # Each legacy capture has a single filler chunk at the boundary below.
        # From the following chunk onward, old[i] == current[i - 0x100].
        cases = {
            0x3D000: (
                "readback_D_F15F_completion_20261217/sector_3D000.bin",
                0xC00, 0xFF,
            ),
            0x4F000: (
                "readback_D_F15F_completion_20261217/sector_4F000.bin",
                0x400, 0x01,
            ),
            0x50000: (
                "readback_D_B3_FE9E_chain_20261217/sector_50000.bin",
                0xE00, 0xFF,
            ),
            0x51000: (
                "readback_D_B3_FE9E_chain_20261217/sector_51000.bin",
                0x300, 0x01,
            ),
            0x5D000: (
                "readback_D_E030_preflight_20261217/sector_5D000.bin",
                0xD00, 0xFF,
            ),
        }
        for address, (relative_path, boundary, fill) in cases.items():
            with self.subTest(sector=f"0x{address:05X}"):
                old = (ROOT / relative_path).read_bytes()
                current = self.dump[address:address + 0x1000]
                self.assertEqual(len(old), 0x1000)
                self.assertEqual(old[:boundary], current[:boundary])
                self.assertEqual(
                    old[boundary:boundary + 0x100],
                    bytes([fill]) * 0x100,
                )
                self.assertEqual(
                    old[boundary + 0x100:],
                    current[boundary:-0x100],
                )

    def test_5f000_older_capture_difference_is_the_known_v2_helper_patch(self):
        old = (
            ROOT / "readback_D_aspect_v4_20261216_095426" /
            "sector_5F000.bin"
        ).read_bytes()
        post_v2 = (
            ROOT / "readback_D_v4_preflight_20261216" /
            "sector_5F000.bin"
        ).read_bytes()
        current = self.dump[0x5F000:0x60000]

        self.assertEqual(len(old), 0x1000)
        self.assertEqual(len(post_v2), 0x1000)
        self.assertEqual(post_v2, current)

        changed = [i for i in range(0x1000) if old[i] != post_v2[i]]
        self.assertEqual(len(changed), 126)
        self.assertTrue(changed)
        self.assertTrue(all(0xEF4 <= i < 0xF7D for i in changed))


if __name__ == "__main__":
    unittest.main()
