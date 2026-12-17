#!/usr/bin/env python3
"""Safety tests for the readback-pinned D E030 candidate preparer."""
from __future__ import annotations

import shutil
import sys
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
import build_D_E030_native_crop_candidate as builder  # noqa: E402

PREFLIGHT = ROOT / "readback_D_E030_preflight_20261217"
BASELINE = ROOT / "readback_D_aspect_v4_20261216_095426"


class TestDE030CandidateBuilder(unittest.TestCase):
    def test_builds_five_review_only_sector_pairs_from_twenty_four_pinned_readbacks(self):
        with tempfile.TemporaryDirectory() as td:
            output = Path(td) / "candidate"
            manifest = builder.build_candidate(PREFLIGHT, BASELINE, output)

            self.assertEqual(manifest["status"], "PREPARED_NOT_FLASHED_NOT_AUTHORIZED")
            self.assertFalse(manifest["flash_performed"])
            self.assertFalse(manifest["flash_authorized"])
            self.assertFalse(manifest["combined_flash_image_created"])
            self.assertEqual(set(manifest["sector_pairs"]), {
                "0x30000", "0x3E000", "0x3F000", "0x5F000", "0x88000"
            })
            self.assertEqual(manifest["edid_sector_0x25000"], "excluded")
            self.assertIn("0x5C000", manifest["readback_sha256"])
            self.assertIn("0x5D000", manifest["readback_sha256"])
            for address in ("0x20000", "0x21000", "0x50000", "0x51000", "0x87000", "0x7F000"):
                self.assertIn(address, manifest["readback_sha256"])
            for address in ("0x39000", "0x3D000", "0x4F000", "0x70000"):
                self.assertIn(address, manifest["readback_sha256"])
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
            self.assertNotEqual(b8[:8], b"\xFF" * 8)
            self.assertTrue((output / "PREPARED_NOT_FLASHED.txt").is_file())
            self.assertTrue((output / "manifest.prepared.json").is_file())
            self.assertFalse(any(output.glob("*flash*.bin")))

    def test_hash_mismatch_fails_before_creating_output(self):
        with tempfile.TemporaryDirectory() as td:
            root = Path(td)
            preflight = root / "preflight"
            baseline = root / "baseline"
            preflight.mkdir()
            baseline.mkdir()
            for name in (
                "sector_01000.bin", "sector_20000.bin", "sector_2F000.bin", "sector_30000.bin", "sector_31000.bin", "sector_3A000.bin",
                "sector_5C000.bin", "sector_5D000.bin", "sector_7F000.bin",
                "sector_3E000.bin", "sector_3F000.bin", "sector_5A000.bin",
                "sector_5E000.bin",
            ):
                shutil.copy2(PREFLIGHT / name, preflight / name)
            for name in ("sector_00000.bin", "sector_5F000.bin", "sector_87000.bin", "sector_88000.bin"):
                shutil.copy2(BASELINE / name, baseline / name)
            damaged = bytearray((preflight / "sector_3E000.bin").read_bytes())
            damaged[0x43] ^= 0x01
            (preflight / "sector_3E000.bin").write_bytes(damaged)

            output = root / "must_not_exist"
            with self.assertRaises(SystemExit):
                builder.build_candidate(preflight, baseline, output)
            self.assertFalse(output.exists())


if __name__ == "__main__":
    unittest.main()
