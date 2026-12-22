#!/usr/bin/env python3
"""Run the existing D bank8 output-hook integration tests in the root CI suite."""
from __future__ import annotations
import importlib.util
import hashlib
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
TEST_PATH = ROOT / "patchset_D_aspect_horizontal_v3" / "tests" / "test_output_hooks_v3.py"
SPEC = importlib.util.spec_from_file_location("d_aspect_output_hooks_v3", TEST_PATH)
MODULE = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(MODULE)

class TestDAspectOutputHooksV3(unittest.TestCase):
    def test_LR_candidate_helper_matches_the_validated_178_byte_helper(self):
        sys.path.insert(0, str(ROOT / "tools"))
        from asm8051_subset import assemble

        baseline = ROOT / "patchset_D_aspect_horizontal_v3" / "source" / "aspect_output_hooks_v3.asm"
        candidate = ROOT / "patchset_D_E030_LR_geometry_only_v1" / "source" / "aspect_output_hooks_v3.asm"
        baseline_bytes, _ = assemble(baseline.read_text(encoding="utf-8"), 0x7700)
        candidate_bytes, labels = assemble(candidate.read_text(encoding="utf-8"), 0x7700)

        self.assertEqual(candidate_bytes, baseline_bytes)
        self.assertEqual(len(candidate_bytes), 178)
        self.assertEqual(
            hashlib.sha256(candidate_bytes).hexdigest(),
            "9963e4ba418520ae7a575d5eb77a4476ac8a9cfebe72b18465dc390eaea95837",
        )
        self.assertEqual(labels["ENTRY_7400"], 0x7700)
        self.assertEqual(labels["ENTRY_75C3"], 0x770D)

    def test_real_d_bank8_modes(self):
        MODULE.test_real_d_bank8_modes()

    def test_apply_window_preserves_registers_and_flags(self):
        MODULE.test_apply_preserves_registers_and_flags()

    def test_hook_a_both_carry_paths(self):
        MODULE.test_hook_a_both_carry_paths()

if __name__ == "__main__":
    unittest.main()
