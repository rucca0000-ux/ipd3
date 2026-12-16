#!/usr/bin/env python3
"""Verify the D aspect v4.1 preview builder remains fail-closed and non-flashable."""
from __future__ import annotations
import hashlib
import json
import subprocess
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
OUT = ROOT / "patchset_D_aspect_horizontal_v4" / "build_preview"

class TestDAspectV4Preview(unittest.TestCase):
    def test_preview_only_sector_set_and_hooks(self):
        subprocess.run([sys.executable, str(ROOT / "tools" / "build_aspect_v4_preview.py")], check=True)
        manifest = json.loads((OUT / "manifest.preview.json").read_text())
        self.assertEqual(manifest["status"], "PREVIEW_ONLY_NOT_FLASHABLE")
        self.assertEqual(manifest["helper_sha256"], "b24c96cc21c305650f01fbadf4435dedd9626cf978d054b7ee74f170e1578c1a")
        self.assertNotIn("0x25000", [e["address"] for s in manifest["stages"].values() for e in s])
        self.assertEqual([e["address"] for e in manifest["stages"]["stage1"]],
                         ["0x00000", "0x5F000", "0x87000", "0x88000", "0x28000"])
        self.assertEqual([e["address"] for e in manifest["stages"]["stage2"]],
                         ["0x00000", "0x87000"])
        s1 = (OUT / "stage1" / "sector_00000_target.preview.bin").read_bytes()
        s2 = (OUT / "stage2" / "sector_00000_target.preview.bin").read_bytes()
        s1_bank8 = (OUT / "stage1" / "sector_87000_target.preview.bin").read_bytes()
        expected_wrappers = bytes.fromhex(
            "C0 E0 C0 D0 90 DD F8 74 01 F0 D0 D0 D0 E0 90 A8 E6 02 80 00 "
            "90 FE FB 02 80 00"
        )
        self.assertEqual(s1_bank8[0x9DC:0x9F6], expected_wrappers)
        self.assertEqual(manifest["entry_wrappers_sha256"], hashlib.sha256(expected_wrappers).hexdigest())
        self.assertEqual(s1[0x4AA:0x4B0], bytes.fromhex("90 A8 E6 02 02 28"))
        self.assertEqual(s2[0x4AA:0x4B0], bytes.fromhex("90 79 DC 02 02 5E"))
        self.assertEqual(s2[0xDFE:0xE04], bytes.fromhex("90 79 F0 02 02 5E"))
        self.assertIn("79DC", manifest["input_helper_entry_hooks"]["0x04AA"])
        self.assertIn("79F0", manifest["input_helper_entry_hooks"]["0x0DFE"])
        self.assertTrue((OUT / "DO_NOT_FLASH.txt").exists())
        self.assertFalse(list(OUT.rglob("sector_*_orig.bin")))
        self.assertFalse(list(OUT.rglob("sector_*_new.bin")))

if __name__ == "__main__":
    unittest.main()
