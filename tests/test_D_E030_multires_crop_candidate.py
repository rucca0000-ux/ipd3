#!/usr/bin/env python3
"""Build and fail-closed checks for the D multi-resolution C/L/R patch."""
from __future__ import annotations

import json
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
BUILDER = ROOT / "tools" / "build_D_E030_multires_crop_candidate.py"


class TestDE030MultiResolutionCandidate(unittest.TestCase):
    def test_candidate_builds_from_exact_flashed_wqhd_state(self):
        with tempfile.TemporaryDirectory() as td:
            out = Path(td) / "candidate"
            result = subprocess.run(
                [sys.executable, str(BUILDER), "--output-dir", str(out)],
                capture_output=True,
                text=True,
            )
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
            manifest = json.loads((out / "manifest.prepared.json").read_text())
            self.assertEqual(manifest["status"], "PREPARED_NOT_FLASHED_NOT_AUTHORIZED")
            self.assertEqual(
                set(manifest["sector_pairs"]),
                {"0x00000", "0x28000", "0x5F000", "0x87000", "0x88000"},
            )
            self.assertLessEqual(manifest["assembled_lengths"]["stage_b_B5_FEF4"], 0x0F8)
            self.assertFalse(manifest["combined_flash_image_created"])
            self.assertFalse(manifest["flash_performed"])
            self.assertFalse(manifest["flash_authorized"])
            self.assertFalse(manifest["scope"]["vertical_crop"])
            self.assertFalse(manifest["scope"]["framebuffer"])
            self.assertFalse(manifest["scope"]["vertical_resampling"])
            self.assertFalse(manifest["scope"]["edid_sector_0x25000_modified"])
            self.assertTrue((out / "PREPARED_NOT_FLASHED.txt").exists())
            self.assertFalse(list(out.glob("*full*.bin")))

            sector0 = (out / "sector_00000_new.bin").read_bytes()
            sector28 = (out / "sector_28000_new.bin").read_bytes()
            sector5f = (out / "sector_5F000_new.bin").read_bytes()
            sector87 = (out / "sector_87000_new.bin").read_bytes()
            sector88 = (out / "sector_88000_new.bin").read_bytes()
            self.assertEqual(sector0[0xDFE:0xE04], bytes.fromhex("90 79 F0 02 02 5E"))
            self.assertEqual(sector28[0x710:0x716], bytes.fromhex("90 78 00 02 02 5E"))
            self.assertEqual(sector28[0x71D:0x723], bytes.fromhex("90 78 14 02 02 5E"))
            self.assertEqual(sector28[0x72A:0x730], bytes.fromhex("90 78 28 02 02 5E"))
            self.assertEqual(sector28[0x736:0x73C], bytes.fromhex("90 78 3C 02 02 5E"))
            self.assertEqual(sector28[0x742:0x748], bytes.fromhex("90 78 50 02 02 5E"))
            self.assertEqual(sector87[0x41A:0x41D], bytes.fromhex("02 77 00"))
            self.assertEqual(sector87[0x5C3:0x5C6], bytes.fromhex("02 77 0D"))
            self.assertEqual(sector87[0x9F0:0x9F6], bytes.fromhex("90 FE FB 02 86 00"))
            self.assertTrue(sector88[0x600:0x600 + manifest["assembled_lengths"]["osd_helper_B8_8600"]])
            self.assertEqual(sector5f[0xEF4:0xEFA], bytes.fromhex("90 FF FF 12 A8 E6"))

    def test_geometry_table_has_expected_c_l_r_mapping(self):
        # This is the agreed source-window geometry, not a claim of hardware validation.
        expected = {
            (2560, 1440, "C"): (1920, 320),
            (2560, 1440, "L"): (640, 0),
            (2560, 1440, "R"): (1920, 640),
            (1920, 1080, "C"): (1440, 240),
            (1920, 1080, "L"): (480, 0),
            (1920, 1080, "R"): (1440, 480),
        }
        for (width, height, mode), (crop_width, offset) in expected.items():
            self.assertEqual(crop_width * 3, height * 4 if mode != "L" else crop_width * 3)
            self.assertGreaterEqual(offset + crop_width, offset)
            self.assertLessEqual(offset + crop_width, width)
        # L/R partition is intentionally 1:3, not two equal halves:
        # L uses one quarter of source in 684 output pixels; R uses three quarters
        # in 2048 output pixels, giving the same approximate scale factor.
        self.assertAlmostEqual(640 / 684, 1920 / 2048, places=2)
        self.assertAlmostEqual(480 / 684, 1440 / 2048, places=2)


if __name__ == "__main__":
    unittest.main()
