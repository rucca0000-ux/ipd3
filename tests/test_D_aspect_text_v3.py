#!/usr/bin/env python3
"""Run D aspect text wrapper and label-data tests in the root CI suite."""
from __future__ import annotations
import importlib.util
import subprocess
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
TEST_PATH = ROOT / "patchset_D_aspect_horizontal_v3" / "tests" / "test_text_wrappers_v3.py"
SPEC = importlib.util.spec_from_file_location("d_aspect_text_wrappers_v3", TEST_PATH)
MODULE = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(MODULE)

class TestDAspectTextV3(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        subprocess.run([sys.executable, str(ROOT / "tools" / "build_aspect_v3_code.py")], check=True)

    def test_wrappers(self):
        MODULE.test_wrappers()

    def test_text_data(self):
        MODULE.test_text_data()

if __name__ == "__main__":
    unittest.main()
