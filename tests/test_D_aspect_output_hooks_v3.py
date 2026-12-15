#!/usr/bin/env python3
"""Run the existing D bank8 output-hook integration tests in the root CI suite."""
from __future__ import annotations
import importlib.util
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
TEST_PATH = ROOT / "patchset_D_aspect_horizontal_v3" / "tests" / "test_output_hooks_v3.py"
SPEC = importlib.util.spec_from_file_location("d_aspect_output_hooks_v3", TEST_PATH)
MODULE = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(MODULE)

class TestDAspectOutputHooksV3(unittest.TestCase):
    def test_real_d_bank8_modes(self):
        MODULE.test_real_d_bank8_modes()

    def test_apply_window_preserves_registers_and_flags(self):
        MODULE.test_apply_preserves_registers_and_flags()

    def test_hook_a_both_carry_paths(self):
        MODULE.test_hook_a_both_carry_paths()

if __name__ == "__main__":
    unittest.main()
