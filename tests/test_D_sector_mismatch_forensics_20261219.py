#!/usr/bin/env python3
"""Forensic comparison of the five suspect 2026-12-17 D sector captures."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))

from current_d_full_readback import load_full_dump  # noqa: E402


class TestDSectorMismatchForensics(unittest.TestCase):
    def test_five_old_sector_captures_diverge_at_256_byte_chunk_boundaries(self):
        current = load_full_dump()
        pre_wqhd = (ROOT / "dumps/board_D/D_before_WQHD_1.bin").read_bytes()
        self.assertEqual(len(current), 0x100000)
        self.assertEqual(len(pre_wqhd), 0x100000)

        # The 2026-12-19 full D image matches the archived D pre-WQHD image
        # byte-for-byte in all five sectors. The older individual captures
        # match that baseline only up to the listed first bad 256-byte chunk.
        suspects = {
            0x3D000: (
                ROOT / "readback_D_F15F_completion_20261217/sector_3D000.bin",
                0xC00, 0xFF,
            ),
            0x4F000: (
                ROOT / "readback_D_F15F_completion_20261217/sector_4F000.bin",
                0x400, 0x01,
            ),
            0x50000: (
                ROOT / "readback_D_B3_FE9E_chain_20261217/sector_50000.bin",
                0xE00, 0xFF,
            ),
            0x51000: (
                ROOT / "readback_D_B3_FE9E_chain_20261217/sector_51000.bin",
                0x300, 0x01,
            ),
            0x5D000: (
                ROOT / "readback_D_E030_preflight_20261217/sector_5D000.bin",
                0xD00, 0xFF,
            ),
        }

        for address, (path, first_bad_chunk, fill_byte) in suspects.items():
            with self.subTest(address=hex(address)):
                old_capture = path.read_bytes()
                current_sector = current[address:address + 0x1000]
                baseline_sector = pre_wqhd[address:address + 0x1000]

                self.assertEqual(len(old_capture), 0x1000)
                self.assertEqual(current_sector, baseline_sector)
                self.assertEqual(first_bad_chunk % 0x100, 0)
                self.assertEqual(old_capture[:first_bad_chunk],
                                 baseline_sector[:first_bad_chunk])
                self.assertNotEqual(old_capture[first_bad_chunk:],
                                    baseline_sector[first_bad_chunk:])
                filler = old_capture[first_bad_chunk:first_bad_chunk + 0x100]
                self.assertEqual(set(filler), {fill_byte})
                self.assertEqual(
                    old_capture[first_bad_chunk + 0x100:],
                    current_sector[first_bad_chunk:0xF00],
                )
                first_difference = next(
                    i for i, (a, b) in enumerate(zip(old_capture, baseline_sector))
                    if a != b
                )
                self.assertEqual(first_difference, first_bad_chunk)

    def test_5f000_difference_is_the_known_v2_patched_sector(self):
        current = load_full_dump()
        pre_wqhd = (ROOT / "dumps/board_D/D_before_WQHD_1.bin").read_bytes()
        known_v2 = (
            ROOT / "readback_D_v4_preflight_20261216/sector_5F000.bin"
        ).read_bytes()

        current_sector = current[0x5F000:0x60000]
        baseline_sector = pre_wqhd[0x5F000:0x60000]
        self.assertEqual(current_sector, known_v2)
        self.assertEqual(
            sum(a != b for a, b in zip(current_sector, baseline_sector)),
            134,
        )


if __name__ == "__main__":
    unittest.main()
