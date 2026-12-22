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

    def test_candidate_hooks_in_real_current_D_bank8_7400_path(self):
        sys.path.insert(0, str(ROOT / "tests"))
        import test_D_E030_native_crop_v1 as native
        from asm8051_subset import assemble

        _common, full_dump = native.common_d_code()
        bank8 = bytearray(full_dump[8 * 0x10000:9 * 0x10000])

        candidate_source = (
            ROOT / "patchset_D_E030_LR_geometry_only_v1" / "source"
            / "aspect_output_hooks_v3.asm"
        ).read_text(encoding="utf-8")
        helper, _ = assemble(candidate_source, 0x7700)
        self.assertEqual(len(helper), 178)
        self.assertEqual(
            hashlib.sha256(helper).hexdigest(),
            "9963e4ba418520ae7a575d5eb77a4476ac8a9cfebe72b18465dc390eaea95837",
        )
        self.assertEqual(bank8[0x741A:0x741D], bytes.fromhex("40 1A D0"))
        self.assertEqual(bank8[0x75C3:0x75C6], bytes.fromhex("02 71 2C"))
        bank8[0x741A:0x741D] = bytes.fromhex("02 77 00")
        bank8[0x75C3:0x75C6] = bytes.fromhex("02 77 0D")
        bank8[0x7700:0x7700 + len(helper)] = helper

        cases = (
            (2, 0xA5, (1364, 684, 0, 1536)),
            (3, 0xA5, (0, 2048, 0, 1536)),
            (4, 0x00, (64, 1920, 0, 1536)),
            (1, 0xA5, (0, 2048, 0, 1536)),
        )
        for mode, marker, expected in cases:
            with self.subTest(mode=mode):
                cpu = MODULE.CPUCarryPSW(bank8, 0x7400, MODULE.initial_xdata(mode, marker))
                cpu.cy = 0
                cpu.iram[0xD0] = 0
                for n in range(8):
                    cpu.setR(n, 0x30 + n)
                cpu.iram[0xF0] = 0x66
                cpu.run(0x7400, max_steps=1_000_000)
                self.assertEqual(MODULE.window(cpu), expected)
                self.assertEqual(cpu.sp, 0x07)
                self.assertEqual(cpu.iram[0xF0], 0x66)

    def test_real_d_bank8_modes(self):
        MODULE.test_real_d_bank8_modes()

    def test_apply_window_preserves_registers_and_flags(self):
        MODULE.test_apply_preserves_registers_and_flags()

    def test_hook_a_both_carry_paths(self):
        MODULE.test_hook_a_both_carry_paths()

if __name__ == "__main__":
    unittest.main()
