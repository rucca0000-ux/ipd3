#!/usr/bin/env python3
"""Full bank-aware F15F regression for the failed D L/R geometry candidate.

This reuses the authoritative full-D F15F harness and substitutes only the
candidate Stage-A, Stage-B and output-window helpers. Active input is stubbed
as HDMI (port 4) at the existing B1:F8C9 getter boundary. Hardware/scaler leaf
stubs and the A8E6 capture stub remain as documented in the base harness.
"""
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(0, str(ROOT / "tests"))

from asm8051_subset import assemble
from current_d_full_readback import read_sector as read_current_sector
from test_D_E030_full_banked_f15f_v1 import (
    build_banked_current_f15f_cpu,
    run_with_f15f_failure_context,
)
import test_D_E030_native_crop_v1 as native

LR_SRC = ROOT / "patchset_D_E030_LR_geometry_only_v1" / "source"


def asm_lr(name, base):
    return assemble((LR_SRC / name).read_text(encoding="utf-8"), base)[0]


def build_banked_lr_f15f_cpu(input_width, height, mode):
    cpu = build_banked_current_f15f_cpu(input_width, height)
    banks = cpu.code_banks
    _common, full_dump = native.common_d_code()

    # B1:F8C9 is the active-input getter reached through the real B0:0312
    # banked thunk. Return HDMI=4 so the candidate's port gate is deterministic.
    bank1 = bytearray(banks[0])
    bank1[0xF000:0x10000] = full_dump[0x1F000:0x20000]
    bank1[0xF8C9:0xF8CC] = bytes((0x7F, 4, 0x22))
    banks[1] = bank1

    # Candidate Stage A in B8:8000 and Stage B in B5:FEF4.
    pre = asm_lr("pre_a8ca_lr_helper.asm", 0x8000)
    stage_b = asm_lr("post_a8e6_lr_helper.asm", 0xFEF4)
    if len(pre) > 0x600:
        raise AssertionError(f"Stage-A helper exceeds reserved cave: {len(pre):#x}")
    if len(stage_b) > 0xF8:
        raise AssertionError(f"Stage-B helper exceeds reserved cave: {len(stage_b):#x}")
    banks[8][0x8000:0x8000 + len(pre)] = pre
    banks[5][0xFEF4:0xFEF4 + len(stage_b)] = stage_b

    # Install the candidate output-window helper and its two bank8 entry hooks.
    output = asm_lr("aspect_output_hooks_v3.asm", 0x7700)
    if len(output) != 178:
        raise AssertionError(f"unexpected output helper length: {len(output)}")
    banks[8][0x7700:0x7700 + len(output)] = output
    banks[8][0x741A:0x741D] = bytes.fromhex("02 77 00")
    banks[8][0x75C3:0x75C6] = bytes.fromhex("02 77 0D")

    # The current full-F15F builder's A8E6 stub models the USB-C baseline.
    # For HDMI, native HStart already includes W/8; Stage B applies L/R offset.
    native_baseline = native.a8e6_hstart_baseline(height) + input_width // 8
    if mode == 2:
        output_width = 640 if input_width == 2560 else 480
    else:
        output_width = 1920 if input_width == 2560 else 1440
    a8e6 = native.capture_and_run_a8e6_stub(
        baseline=native_baseline, width=output_width
    )
    banks[5][0xA8E6:0xA8E6 + len(a8e6)] = a8e6

    cpu.x[0xD9D4] = mode
    cpu.x[0xDDE0] = 0x00
    cpu.x[0xDDE1] = 0x00
    return cpu, native_baseline, output_width


class TestFullBankedLRF15FPath(unittest.TestCase):
    CASES = (
        # input width, height, D9D4 mode, expected DA15, marker, correction
        (2560, 1440, 2, 640, 3, -320),
        (1920, 1080, 2, 480, 7, -240),
        (2560, 1440, 3, 1920, 4, 320),
        (1920, 1080, 3, 1440, 8, 240),
    )

    def test_real_f15f_stage_a_dispatch_stage_b_and_window_hooks(self):
        for input_width, height, mode, expected_width, marker, correction in self.CASES:
            with self.subTest(input_width=input_width, height=height, mode=mode):
                cpu, baseline, _ = build_banked_lr_f15f_cpu(
                    input_width, height, mode
                )
                run_with_f15f_failure_context(cpu)

                self.assertEqual(native.get16(cpu.x, 0xDA15), expected_width)
                self.assertEqual(native.get16(cpu.x, 0xDA21), height)
                self.assertEqual(cpu.iram[0x45], 0)
                self.assertEqual(cpu.x[0xDDE0], 0xA5)
                self.assertEqual(cpu.x[0xDDE1], marker)

                expected_hstart = baseline + correction
                self.assertEqual(native.get16(cpu.x, 0xD88A), expected_hstart)
                self.assertEqual(cpu.x[0x0015], expected_hstart & 0xFF)
                self.assertEqual(cpu.x[0xDCF5], (
                    (((expected_width >> 8) & 0x0F) << 4)
                    | ((expected_hstart >> 8) & 0x0F)
                ))
                self.assertEqual(cpu.x[0x0014], cpu.x[0xDCF5])

                # The real F15F path must execute both B8 output hooks and
                # the shared 7700 helper before the F167 post-refresh stop.
                trace = cpu.executed_pc_trace
                visited = {(bank, pc) for bank, pc, _op in trace}
                self.assertTrue(
                    (8, 0x741A) in visited or (8, 0x75C3) in visited,
                    "no bank8 output-window hook executed",
                )
                self.assertIn((8, 0x7700), visited)
                self.assertIn((8, 0x770D), visited)

                if mode == 2:
                    self.assertEqual(native.get16(cpu.x, 0xDA29), 1364)
                    self.assertEqual(native.get16(cpu.x, 0xDA2B), 684)
                else:
                    self.assertEqual(native.get16(cpu.x, 0xDA29), 0)
                    self.assertEqual(native.get16(cpu.x, 0xDA2B), 2048)
                self.assertEqual(native.get16(cpu.x, 0xDA33), 0)
                self.assertEqual(native.get16(cpu.x, 0xDA35), 1536)

                self.assertEqual(cpu.iram[0x4C], 3)
                self.assertEqual(cpu.x[0xFFFF], 3)
                self.assertEqual(cpu.sp, 0x64)


if __name__ == "__main__":
    unittest.main()
