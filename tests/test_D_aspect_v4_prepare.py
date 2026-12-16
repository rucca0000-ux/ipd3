#!/usr/bin/env python3
"""Test the readback gate and local patchset preparation without touching hardware."""
from __future__ import annotations
import base64
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
V1_REF = ROOT / "patchset_D_aspect_horizontal_v3" / "reference"
V2_REF = ROOT / "patchset_D_aspect_horizontal_v4" / "reference"
BASE = ROOT / "dumps" / "board_D" / "D_before_WQHD_1.bin"
PREVIEW = ROOT / "patchset_D_aspect_horizontal_v4" / "build_preview"

def sector(image, address):
    return image[address:address + 0x1000]

class TestDAspectV4Prepare(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        subprocess.run([sys.executable, str(ROOT / "tools" / "build_aspect_v4_preview.py")], check=True)

    def make_current_dir(self, directory):
        image = BASE.read_bytes()
        (directory / "sector_00000.bin").write_bytes(
            base64.b64decode(V1_REF.joinpath("sector_00000_new.b64").read_text().strip()))
        (directory / "sector_5F000.bin").write_bytes(
            base64.b64decode(V2_REF.joinpath("sector_5f000_v2_current.b64").read_text().strip()))
        for address in (0x28000, 0x87000, 0x88000):
            (directory / f"sector_{address:05X}.bin").write_bytes(sector(image, address))

    def test_exact_readback_prepares_two_stages(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            current = root / "readback"
            current.mkdir()
            self.make_current_dir(current)
            output = root / "prepared"
            subprocess.run([
                sys.executable, str(ROOT / "tools" / "prepare_aspect_v4_patchsets.py"),
                "--current-dir", str(current), "--output-dir", str(output)
            ], check=True)
            self.assertEqual(len(list((output / "stage1").glob("sector_*_new.bin"))), 5)
            self.assertEqual(len(list((output / "stage2").glob("sector_*_new.bin"))), 2)
            self.assertTrue((output / "PREPARED_NOT_FLASHED.txt").exists())
            v2_baseline = base64.b64decode(
                V2_REF.joinpath("sector_5f000_v2_current.b64").read_text().strip()
            )
            self.assertEqual(
                (output / "stage1" / "sector_05F000_orig.bin").read_bytes(),
                v2_baseline,
            )
            self.assertIn(
                "v2 B5:FEF4 helper",
                (output / "PREPARED_NOT_FLASHED.txt").read_text(encoding="utf-8"),
            )
            self.assertEqual(
                (output / "stage2" / "sector_00000_orig.bin").read_bytes(),
                (output / "stage1" / "sector_00000_new.bin").read_bytes()
            )

    def test_mismatched_readback_refuses_to_create_any_patchset(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            current = root / "readback"
            current.mkdir()
            self.make_current_dir(current)
            path = current / "sector_00000.bin"
            data = bytearray(path.read_bytes())
            data[0x4AA] ^= 0x01
            path.write_bytes(data)
            output = root / "must_not_exist"
            result = subprocess.run([
                sys.executable, str(ROOT / "tools" / "prepare_aspect_v4_patchsets.py"),
                "--current-dir", str(current), "--output-dir", str(output)
            ], capture_output=True, text=True)
            self.assertNotEqual(result.returncode, 0)
            self.assertFalse(output.exists())

if __name__ == "__main__":
    unittest.main()
