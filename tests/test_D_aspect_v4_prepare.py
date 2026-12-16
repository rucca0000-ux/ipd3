#!/usr/bin/env python3
"""Test fail-closed preparation against the exact uploaded D readback."""
from __future__ import annotations
import shutil
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
PREVIEW = ROOT / "patchset_D_aspect_horizontal_v4" / "build_preview"
READBACK = ROOT / "readback_D_v4_preflight_20261216"

def sector(image, address):
    return image[address:address + 0x1000]

class TestDAspectV4Prepare(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        subprocess.run([sys.executable, str(ROOT / "tools" / "build_aspect_v4_preview.py")], check=True)

    def make_current_dir(self, directory):
        for address in (0x00000, 0x5F000, 0x28000, 0x87000, 0x88000):
            shutil.copyfile(
                READBACK / f"sector_{address:05X}.bin",
                directory / f"sector_{address:05X}.bin",
            )

    def run_prepare(self, current, output):
        return subprocess.run([
            sys.executable, str(ROOT / "tools" / "prepare_aspect_v4_patchsets.py"),
            "--current-dir", str(current), "--output-dir", str(output)
        ], capture_output=True, text=True)

    def test_exact_readback_prepares_two_stages_and_v2_rollback(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            current = root / "readback"
            current.mkdir()
            self.make_current_dir(current)
            output = root / "prepared"
            result = self.run_prepare(current, output)
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
            self.assertEqual(len(list((output / "stage1").glob("sector_*_new.bin"))), 5)
            self.assertEqual(len(list((output / "stage2").glob("sector_*_new.bin"))), 2)
            self.assertTrue((output / "PREPARED_NOT_FLASHED.txt").exists())
            self.assertTrue((output / "manifest.prepared.json").exists())

            # Stage1 rollback is byte-for-byte the exact current v2 readback.
            for address in (0x00000, 0x5F000, 0x28000, 0x87000, 0x88000):
                self.assertEqual(
                    (output / "stage1" / f"sector_{address:05X}_orig.bin").read_bytes(),
                    (current / f"sector_{address:05X}.bin").read_bytes(),
                )
            self.assertEqual(
                (output / "stage1" / "sector_5F000_orig.bin").read_bytes(),
                (current / "sector_5F000.bin").read_bytes(),
            )
            self.assertIn("exact five-sector readback state", 
                          (output / "PREPARED_NOT_FLASHED.txt").read_text(encoding="utf-8"))
            # Stage2 rollback is byte-for-byte the stage1 target.
            for address in (0x00000, 0x87000):
                self.assertEqual(
                    (output / "stage2" / f"sector_{address:05X}_orig.bin").read_bytes(),
                    (output / "stage1" / f"sector_{address:05X}_new.bin").read_bytes(),
                )

    def test_unrelated_readback_differences_are_preserved(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            current = root / "readback"
            current.mkdir()
            self.make_current_dir(current)
            output = root / "prepared"
            result = self.run_prepare(current, output)
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)

            for address in (0x28000, 0x87000, 0x88000):
                cur = (current / f"sector_{address:05X}.bin").read_bytes()
                base = (PREVIEW / "stage1" / f"sector_{address:05X}_expected_current.preview.bin").read_bytes()
                preview_target = (PREVIEW / "stage1" / f"sector_{address:05X}_target.preview.bin").read_bytes()
                merged = (output / "stage1" / f"sector_{address:05X}_new.bin").read_bytes()
                for i, (b, t) in enumerate(zip(base, preview_target)):
                    if b == t and cur[i] != b:
                        self.assertEqual(merged[i], cur[i], f"clobbered unrelated byte 0x{i:03X} in 0x{address:05X}")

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
            result = self.run_prepare(current, output)
            self.assertNotEqual(result.returncode, 0)
            self.assertIn("audited hardware state", result.stdout + result.stderr)
            self.assertFalse(output.exists())

if __name__ == "__main__":
    unittest.main()
