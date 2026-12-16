#!/usr/bin/env python3
"""Run the reproducible D aspect v4 code builder and verify its outputs."""
from __future__ import annotations
import hashlib
import subprocess
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]

class TestDAspectV4Build(unittest.TestCase):
    def test_builder_reproduces_all_code_blobs(self):
        subprocess.run([sys.executable, str(ROOT / "tools" / "build_aspect_v4_code.py")], check=True)
        helper = (ROOT / "patchset_D_aspect_horizontal_v4" / "build" / "geometry_input_helper_v4.bin").read_bytes()
        output = (ROOT / "patchset_D_aspect_horizontal_v4" / "build" / "aspect_output_hooks_v3.bin").read_bytes()
        entry_wrappers = (ROOT / "patchset_D_aspect_horizontal_v4" / "build" / "entry_wrappers_v4_1.bin").read_bytes()
        self.assertEqual(len(helper), 1140)
        self.assertEqual(hashlib.sha256(helper).hexdigest(), "a74fe06545058edf1b6e672ab803df0a11761533460e234a697b60db2c5e7040")
        self.assertEqual(len(output), 178)
        self.assertEqual(len(entry_wrappers), 26)
        self.assertEqual(entry_wrappers, bytes.fromhex(
            "C0 E0 C0 D0 90 DD F8 74 01 F0 D0 D0 D0 E0 90 A8 E6 02 80 00 "
            "90 FE FB 02 80 00"
        ))
        self.assertEqual(hashlib.sha256(output).hexdigest(), "9963e4ba418520ae7a575d5eb77a4476ac8a9cfebe72b18465dc390eaea95837")

if __name__ == "__main__":
    unittest.main()
