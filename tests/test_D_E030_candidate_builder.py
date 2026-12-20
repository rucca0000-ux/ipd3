#!/usr/bin/env python3
"""Safety tests for the full-readback-pinned D E030 candidate preparer."""
from __future__ import annotations

import shutil
import sys
import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
import current_d_full_readback as full_readback  # noqa: E402
import build_D_E030_native_crop_candidate as builder  # noqa: E402


class TestDE030CandidateBuilder(unittest.TestCase):
    def test_builds_five_review_only_sector_pairs_from_full_current_readback(self):
        with tempfile.TemporaryDirectory() as td:
            output = Path(td) / "candidate"
            manifest = builder.build_candidate(output)

            self.assertEqual(manifest["status"], "PREPARED_NOT_FLASHED_NOT_AUTHORIZED")
            self.assertEqual(manifest["full_readback_sha256"], full_readback.FULL_DUMP_SHA256)
            self.assertEqual(manifest["one_shot_marker"], {
                "space": "internal RAM",
                "address": "0x45",
                "reset_cleared": True,
                "reset_stack_pointer": "0x53",
            })
            self.assertEqual(manifest["supported_input_modes"], [
                {"input": "2560x1440", "active": "1920x1440", "crop_each_side": 320, "marker": 1},
                {"input": "1920x1080", "active": "1440x1080", "crop_each_side": 240, "marker": 2},
                {"input": "1920x1200", "active": "1600x1200", "crop_each_side": 160, "marker": 3},
            ])
            self.assertFalse(manifest["flash_performed"])
            self.assertFalse(manifest["flash_authorized"])
            self.assertFalse(manifest["combined_flash_image_created"])
            self.assertEqual(set(manifest["sector_pairs"]), {
                "0x30000", "0x3E000", "0x3F000", "0x5F000", "0x88000"
            })
            self.assertEqual(manifest["edid_sector_0x25000"], "excluded")
            self.assertEqual(len(manifest["readback_sha256"]), 24)

            for address in (0x30000, 0x3E000, 0x3F000, 0x5F000, 0x88000):
                stem = f"sector_{address:05X}"
                original = (output / f"{stem}_orig.bin").read_bytes()
                target = (output / f"{stem}_new.bin").read_bytes()
                self.assertEqual(len(original), 0x1000)
                self.assertEqual(len(target), 0x1000)
                self.assertNotEqual(original, target)

            e3b = (output / "sector_30000_new.bin").read_bytes()
            self.assertEqual(e3b[0x4AA:0x4B0], bytes.fromhex("90 FE F4 02 02 28"))
            e3 = (output / "sector_3E000_new.bin").read_bytes()
            f3 = (output / "sector_3F000_new.bin").read_bytes()
            f5 = (output / "sector_5F000_new.bin").read_bytes()
            b8 = (output / "sector_88000_new.bin").read_bytes()
            self.assertEqual(e3[0x43:0x46], bytes.fromhex("12 FF DD"))
            self.assertEqual(e3b[0x4A4:0x4AA], bytes.fromhex("90 FE 9E 02 01 F2"))
            self.assertEqual(f3[0xFDD:0xFDD + 31][-3:], bytes.fromhex("02 A8 CA"))
            self.assertEqual(f5[0xEF4:0xEF7], bytes.fromhex("90 FF FF"))
            self.assertNotEqual(b8[:8], bytes([0xFF]) * 8)
            self.assertTrue((output / "PREPARED_NOT_FLASHED.txt").is_file())
            self.assertTrue((output / "manifest.prepared.json").is_file())
            self.assertFalse(any(output.glob("*flash*.bin")))

    def test_full_dump_hash_mismatch_fails_before_creating_output(self):
        with tempfile.TemporaryDirectory() as td:
            root = Path(td)
            bad_dump = root / "bad_D_full.bin"
            shutil.copy2(full_readback.FULL_DUMP_PATH, bad_dump)
            damaged = bytearray(bad_dump.read_bytes())
            damaged[0x3E000 + 0x43] ^= 0x01
            bad_dump.write_bytes(damaged)

            output = root / "must_not_exist"
            with patch.object(full_readback, "FULL_DUMP_PATH", bad_dump):
                full_readback.load_full_dump.cache_clear()
                try:
                    with self.assertRaises(ValueError):
                        builder.build_candidate(output)
                finally:
                    full_readback.load_full_dump.cache_clear()
            self.assertFalse(output.exists())


if __name__ == "__main__":
    unittest.main()
