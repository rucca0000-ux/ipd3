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
    def test_LR_candidate_v4_preserves_state_with_reduced_stack(self):
        sys.path.insert(0, str(ROOT / "tools"))
        from asm8051_subset import assemble

        candidate = ROOT / "patchset_D_E030_LR_geometry_only_v1" / "source" / "aspect_output_hooks_v4_stack_safe.asm"
        candidate_bytes, labels = assemble(candidate.read_text(encoding="utf-8"), 0x7700)
        self.assertEqual(len(candidate_bytes), 122)
        self.assertEqual(
            hashlib.sha256(candidate_bytes).hexdigest(),
            "d58bf567100822c1993edcf1466b49fd022c2819e4ce93e9024114715cf84524",
        )
        self.assertEqual(labels["ENTRY_7400"], 0x7700)
        self.assertEqual(labels["ENTRY_75C3"], 0x770D)
        self.assertEqual(labels["APPLY_WINDOW"], 0x7713)

        bank8, _ = MODULE.build_bank8()
        bank8[0x700:0x700 + 178] = b"\\xFF" * 178
        bank8[0x700:0x700 + len(candidate_bytes)] = candidate_bytes
        cpu = MODULE.CPUCarryPSW(bank8, 0x7000, MODULE.initial_xdata(2, 0xA5))
        cpu.cy = 1
        cpu.iram[0xD0] = 0
        cpu.A = 0x55
        cpu.dptr = 0x1234
        for n in range(8):
            cpu.setR(n, 0x50 + n)
        cpu.iram[0xF0] = 0x66
        cpu.run(labels["APPLY_WINDOW"], max_steps=100_000)

        self.assertEqual(MODULE.window(cpu), (1364, 684, 0, 1536))
        self.assertEqual(cpu.sp, 0x60)
        self.assertEqual(cpu.cy, 1)
        self.assertEqual(cpu.A, 0x55)
        self.assertEqual(cpu.dptr, 0x1234)
        self.assertEqual([cpu.R(n) for n in range(8)], list(range(0x50, 0x58)))
        self.assertEqual(cpu.iram[0xF0], 0x66)
        print(
            f"PASS stack-safe v4 helper: length={len(candidate_bytes)}, "
            f"sha256={hashlib.sha256(candidate_bytes).hexdigest()}"
        )

    def test_real_d_bank8_modes(self):
        MODULE.test_real_d_bank8_modes()

    def test_apply_window_preserves_registers_and_flags(self):
        MODULE.test_apply_preserves_registers_and_flags()

    def test_hook_a_both_carry_paths(self):
        MODULE.test_hook_a_both_carry_paths()

if __name__ == "__main__":
    unittest.main()
