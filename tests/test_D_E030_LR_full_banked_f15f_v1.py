#!/usr/bin/env python3
"""Full bank-aware F15F regression for the D L/R Stage-A/Stage-B candidate.

This reuses the authoritative full-D F15F harness and substitutes only the
candidate Stage-A, Stage-B and output-window helpers. The common 0312 thunk
reaches the real B3:F8C9 getter; the DAF2/DAF3 XDATA mapping is seeded as a
test fixture. Hardware/scaler leaf stubs and the A8E6 capture stub remain as
documented in the base harness.
"""
import hashlib
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(0, str(ROOT / "tests"))

from asm8051_subset import assemble
from test_D_E030_full_banked_f15f_v1 import (
    build_banked_current_f15f_cpu,
    run_with_f15f_failure_context,
)
import test_D_E030_native_crop_v1 as native

LR_SRC = ROOT / "patchset_D_E030_LR_geometry_only_v1" / "source"


def get16(x, address):
    return (x.get(address, 0) << 8) | x.get(address + 1, 0)


def asm_lr(name, base):
    return assemble((LR_SRC / name).read_text(encoding="utf-8"), base)[0]


def build_banked_lr_f15f_cpu(input_width, height, mode):
    cpu = build_banked_current_f15f_cpu(input_width, height)
    banks = cpu.code_banks
    _common, full_dump = native.common_d_code()

    # Load the full bank-0 and bank-8 code regions needed by the later
    # real B8:7400 output-window path; preserve the fixed common 0x1000 page.
    banks[0][0x2000:0x10000] = full_dump[0x02000:0x10000]
    banks[3][0x4000:0x5000] = full_dump[0x34000:0x35000]
    banks[5][0xC000:0xD000] = full_dump[0x5C000:0x5D000]
    banks[7][0xF000:0x10000] = full_dump[0x7F000:0x80000]
    banks[8][0x2000:0x10000] = full_dump[0x82000:0x90000]

    # The real common 0312 -> 0204 -> 1F30 path selects B3:F8C9.
    # The test fixture supplies the native DAF2/DAF3 input map and DB0F=4.

    # Candidate Stage A in B8:8000 and Stage B in B5:FEF4.
    pre = asm_lr("pre_a8ca_lr_helper.asm", 0x8000)
    stage_b = asm_lr("post_a8e6_lr_helper.asm", 0xFEF4)
    if len(pre) > 0x600:
        raise AssertionError(f"Stage-A helper exceeds reserved cave: {len(pre):#x}")
    if len(stage_b) > 0xF8:
        raise AssertionError(f"Stage-B helper exceeds reserved cave: {len(stage_b):#x}")
    banks[8][0x8000:0x8000 + len(pre)] = pre
    banks[5][0xFEF4:0xFEF4 + len(stage_b)] = stage_b

    # Stage A calls the output-window helper after updating DA15 and DDE0/DDE1.
    # B8:741A and B8:75C3 remain byte-for-byte stock; the OSD callback path
    # must not apply the previous frame's crop marker.
    output = asm_lr("aspect_output_window_stagea_v1.asm", 0x7700)
    if len(output) > 0x100:
        raise AssertionError(f"Stage-A output helper exceeds B8:7700 cave: {len(output)}")
    banks[8][0x7700:0x7700 + len(output)] = output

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
    # Test fixture only: DB0F=3/4 selects DAF2/DAF3; fixture indices 3/4
    # map through B3:489D to port IDs 3/4. Runtime DAF2/DAF3 initialization
    # is not yet traced to its writer/source.
    cpu.x[0xDAF2] = 3
    cpu.x[0xDAF3] = 4
    cpu.x[0xDB0F] = 4
    cpu.x[0xDDE0] = 0x00
    cpu.x[0xDDE1] = 0x00
    return cpu, native_baseline, output_width


class TestFullBankedLRF15FPath(unittest.TestCase):
    def test_native_0312_dispatch_reads_real_B3_F8C9_port_state(self):
        _common, full_dump = native.common_d_code()
        for raw_state, expected_port in ((3, 3), (4, 4)):
            with self.subTest(raw_state=raw_state, expected_port=expected_port):
                cpu = build_banked_current_f15f_cpu(2560, 1440)
                banks = cpu.code_banks
                # F7B7's code-table lookup at B3:489D is in sector 0x34000.
                banks[3][0x4000:0x5000] = full_dump[0x34000:0x35000]
                # Harness calls the real common 0312 thunk from bank 8.
                cpu.code[0x1100:0x1104] = bytes.fromhex("12 03 12 22")
                cpu.iram[0x4C] = 8
                cpu.iram[0xD0] = 0
                cpu.x[0xDAF2] = 3
                cpu.x[0xDAF3] = 4
                cpu.x[0xDB0F] = raw_state
                cpu.setR(7, 0xAA)
                cpu.run(0x1100, max_steps=100_000)
                visited = [
                    (bank, f"{pc:04X}", op)
                    for bank, pc, op in cpu.executed_pc_trace
                    if pc in (0x0312, 0x0204, 0x1F30, 0xF8C9, 0xF7B7, 0xAB95, 0xABD9)
                ]
                print(
                    f"GETTER raw=0x{raw_state:02X} expected={expected_port} "
                    f"R7={cpu.R(7)} DB0F={cpu.x.get(0xDB0F)} "
                    f"bank={cpu.iram[0x4C]} trace={visited}"
                )

                self.assertEqual(cpu.R(7), expected_port)
                self.assertEqual(cpu.iram[0x4C], 8)
                self.assertEqual(cpu.sp, 0x60)

    CASES = (
        # input width, height, D9D4 mode, expected DA15, marker, correction
        (2560, 1440, 2, 640, 3, -320),
        (1920, 1080, 2, 480, 7, -240),
        (2560, 1440, 3, 1920, 4, 320),
        (1920, 1080, 3, 1440, 8, 240),
    )

    def test_stage_a_marker_reaches_real_b8_output_window_path(self):
        cpu, _baseline, _output_width = build_banked_lr_f15f_cpu(
            2560, 1440, mode=2
        )
        run_with_f15f_failure_context(cpu)

        self.assertEqual(cpu.x[0xDDE0], 0xA5)
        self.assertEqual(cpu.x[0xDDE1], 0x03)
        self.assertEqual(cpu.iram[0x4C], 3)

        # Set the native output geometry preconditions and invoke B8:7400
        # through the real common 025E banked-call thunk (not a flat-bank CPU).
        cpu.x[0xDA10] = 0
        cpu.x[0xDA2B] = 0x08
        cpu.x[0xDA2C] = 0x00
        cpu.x[0xDA35] = 0x06
        cpu.x[0xDA36] = 0x00
        # Exercise the real bank8 mode dispatcher 7000 -> 7400 through
        # the common banked-call thunk (the external callback origin is
        # still unresolved).
        cpu.iram[0x4C] = 3
        cpu.x[0xFFFF] = 3
        cpu.code[0x1104:0x110B] = bytes.fromhex("90 70 00 12 02 5E 22")
        entry_sp = cpu.sp
        original_push = cpu.push
        cpu.max_sp = entry_sp

        def tracked_push(value):
            original_push(value)
            cpu.max_sp = max(cpu.max_sp, cpu.sp)

        cpu.push = tracked_push
        cpu.run(0x1104, max_steps=1_000_000)
        cpu.push = original_push
        print(
            f"PASS B8:7400 integrated output path: "
            f"entry SP=0x{entry_sp:02X}, peak SP=0x{cpu.max_sp:02X}, "
            f"exit SP=0x{cpu.sp:02X}"
        )

        self.assertEqual(
            (get16(cpu.x, 0xDA29), get16(cpu.x, 0xDA2B),
             get16(cpu.x, 0xDA33), get16(cpu.x, 0xDA35)),
            (1364, 684, 0, 1536),
        )
        self.assertEqual(cpu.sp, entry_sp)
        self.assertLessEqual(
            cpu.max_sp, 0x7F,
            f"integrated output path crossed 0x7F stack boundary: {cpu.max_sp:#04x}",
        )
        self.assertEqual(cpu.iram[0x4C], 3)

    def test_actual_b5_c1ab_menu_handler_uses_b8_output_path_from_boot_sp(self):
        cpu, _, _ = build_banked_lr_f15f_cpu(2560, 1440, 2)
        cpu.x[0xDDE0] = 0xA5
        cpu.x[0xDDE1] = 3
        cpu.x[0xDA10] = 0
        cpu.x[0xDA2B] = 0x08
        cpu.x[0xDA2C] = 0x00
        cpu.x[0xDA35] = 0x06
        cpu.x[0xDA36] = 0x00
        # B5:C1AB is the concrete caller of common 0BAC found in the D dump.
        # Start at the boot-initialized SP and invoke it in bank 5.
        cpu.iram[0x4C] = 5
        cpu.x[0xFFFF] = 5
        cpu.sp = 0x53
        cpu.setR(7, 3)
        cpu.code[0x1104:0x1108] = bytes.fromhex("12 C1 AB 22")

        cpu.max_sp = cpu.sp
        original_push = cpu.push

        def tracked_push(value):
            original_push(value)
            cpu.max_sp = max(cpu.max_sp, cpu.sp)

        cpu.push = tracked_push
        cpu.run(0x1104, max_steps=1_000_000)

        visited = {(bank, pc) for bank, pc, _op in cpu.executed_pc_trace}
        self.assertIn((5, 0xC1AB), visited)
        self.assertIn((7, 0xFC32), visited)
        self.assertIn((8, 0x7000), visited)
        self.assertIn((8, 0x7400), visited)
        self.assertIn((8, 0x7700), visited)
        # The OSD menu callback invokes the output-window path before the
        # independent E030/F15F Stage-A and Stage-B crop helpers.
        self.assertNotIn((8, 0x8000), visited)
        self.assertNotIn((5, 0xFEF4), visited)
        self.assertEqual(native.get16(cpu.x, 0xDA29), 1364)
        self.assertEqual(native.get16(cpu.x, 0xDA2B), 684)
        self.assertEqual(native.get16(cpu.x, 0xDA33), 0)
        self.assertEqual(native.get16(cpu.x, 0xDA35), 1536)
        self.assertEqual(cpu.sp, 0x53)
        self.assertEqual(cpu.iram[0x4C], 5)
        self.assertLess(cpu.max_sp, 0x80)
        print(
            f"ACTUAL B5:C1AB path v4: entry SP=0x53, "
            f"peak SP={cpu.max_sp:#04x}, exit SP={cpu.sp:#04x}"
        )

    def test_actual_b5_c1ab_menu_handler_with_v3_output_helper(self):
        cpu, _, _ = build_banked_lr_f15f_cpu(2560, 1440, 2)
        v3 = asm_lr("aspect_output_hooks_v3.asm", 0x7700)
        banks = cpu.code_banks
        banks[8][0x7700:0x7700 + len(v3)] = v3
        cpu.x[0xDDE0] = 0xA5
        cpu.x[0xDDE1] = 3
        cpu.x[0xDA10] = 0
        cpu.x[0xDA2B] = 0x08
        cpu.x[0xDA2C] = 0x00
        cpu.x[0xDA35] = 0x06
        cpu.x[0xDA36] = 0x00
        cpu.iram[0x4C] = 5
        cpu.x[0xFFFF] = 5
        cpu.sp = 0x53
        cpu.setR(7, 3)
        cpu.code[0x1104:0x1108] = bytes.fromhex("12 C1 AB 22")

        cpu.max_sp = cpu.sp
        original_push = cpu.push

        def tracked_push(value):
            original_push(value)
            cpu.max_sp = max(cpu.max_sp, cpu.sp)

        cpu.push = tracked_push
        cpu.run(0x1104, max_steps=1_000_000)

        visited = {(bank, pc) for bank, pc, _op in cpu.executed_pc_trace}
        self.assertIn((5, 0xC1AB), visited)
        self.assertIn((8, 0x7400), visited)
        self.assertIn((8, 0x7700), visited)
        self.assertEqual(native.get16(cpu.x, 0xDA29), 1364)
        self.assertEqual(native.get16(cpu.x, 0xDA2B), 684)
        self.assertEqual(cpu.sp, 0x53)
        self.assertEqual(cpu.iram[0x4C], 5)
        self.assertLess(cpu.max_sp, 0x80)
        print(
            f"ACTUAL B5:C1AB path v3: entry SP=0x53, "
            f"peak SP={cpu.max_sp:#04x}, exit SP={cpu.sp:#04x}"
        )

    def test_common_0df8_dispatches_to_b5_c1ab_and_measures_v3_v4_stack(self):
        peaks = {}
        for version, source_name in (
            ("v3", "aspect_output_hooks_v3.asm"),
            ("v4", "aspect_output_hooks_v4_stack_safe.asm"),
        ):
            with self.subTest(version=version):
                cpu, _, _ = build_banked_lr_f15f_cpu(2560, 1440, 2)
                output = asm_lr(source_name, 0x7700)
                banks = cpu.code_banks
                banks[8][0x7700:0x7700 + len(output)] = output

                cpu.x[0xDDE0] = 0xA5
                cpu.x[0xDDE1] = 3
                cpu.x[0xDA10] = 0
                cpu.x[0xDA2B] = 0x08
                cpu.x[0xDA2C] = 0x00
                cpu.x[0xDA35] = 0x06
                cpu.x[0xDA36] = 0x00

                # Exact D common thunk bytes at B0:0DF8 are:
                # MOV DPTR,#0xC1AB ; LJMP 0x0228.
                # 0DF9 is the immediate operand byte 0xC1, not an entry point.
                cpu.iram[0x4C] = 0
                cpu.x[0xFFFF] = 0
                cpu.sp = 0x53
                cpu.setR(7, 3)
                cpu.code[0x1104:0x1108] = bytes.fromhex("12 0D F8 22")

                cpu.max_sp = cpu.sp
                original_push = cpu.push

                def tracked_push(value):
                    original_push(value)
                    cpu.max_sp = max(cpu.max_sp, cpu.sp)

                cpu.push = tracked_push
                cpu.run(0x1104, max_steps=1_000_000)
                cpu.push = original_push

                visited = {(bank, pc) for bank, pc, _op in cpu.executed_pc_trace}
                self.assertIn((5, 0xC1AB), visited)
                self.assertIn((7, 0xFC32), visited)
                self.assertIn((8, 0x7000), visited)
                self.assertIn((8, 0x7400), visited)
                self.assertIn((8, 0x7700), visited)
                self.assertEqual(native.get16(cpu.x, 0xDA29), 1364)
                self.assertEqual(native.get16(cpu.x, 0xDA2B), 684)
                self.assertEqual(native.get16(cpu.x, 0xDA33), 0)
                self.assertEqual(native.get16(cpu.x, 0xDA35), 1536)
                self.assertEqual(cpu.sp, 0x53)
                self.assertEqual(cpu.iram[0x4C], 0)
                self.assertEqual(cpu.x[0xFFFF], 0)
                peaks[version] = cpu.max_sp

        self.assertLess(peaks["v4"], peaks["v3"])
        self.assertLessEqual(
            peaks["v4"], 0x7F,
            f"v4 common 0DF8 path crossed 0x7F: peak={peaks['v4']:#04x}",
        )
        print(
            f"COMMON 0DF8 -> B5:C1AB -> B7:FC32 -> B8:7400 stack: "
            f"v3 peak=0x{peaks['v3']:02X}, v4 peak=0x{peaks['v4']:02X}, "
            f"entry/exit SP=0x53"
        )

    def test_osd_callback_precedes_stage_a_and_window_is_not_reapplied(self):
        cpu, _, _ = build_banked_lr_f15f_cpu(2560, 1440, 2)
        cpu.x[0xDDE0] = 0
        cpu.x[0xDDE1] = 0
        cpu.x[0xDA29] = 0
        cpu.x[0xDA2A] = 0
        cpu.x[0xDA2B] = 0x08
        cpu.x[0xDA2C] = 0
        cpu.iram[0x4C] = 5
        cpu.x[0xFFFF] = 5
        cpu.sp = 0x53
        cpu.setR(7, 3)
        cpu.code[0x1104:0x1108] = bytes.fromhex("12 C1 AB 22")
        cpu.run(0x1104, max_steps=1_000_000)

        menu_trace = {(bank, pc) for bank, pc, _op in cpu.executed_pc_trace}
        self.assertIn((5, 0xC1AB), menu_trace)
        self.assertIn((8, 0x7400), menu_trace)
        self.assertNotIn((8, 0x8000), menu_trace)
        self.assertNotIn((5, 0xFEF4), menu_trace)
        self.assertEqual(cpu.x[0xDDE0], 0)
        self.assertEqual(native.get16(cpu.x, 0xDA29), 0)
        self.assertEqual(native.get16(cpu.x, 0xDA2B), 2048)

        # Run Stage A only after the menu callback. It now produces a valid
        # L marker and input crop, but the B8:7400 hook is not re-entered.
        cpu.iram[0x4C] = 8
        cpu.x[0xFFFF] = 8
        cpu.code[0x1104:0x1108] = bytes.fromhex("12 80 00 22")
        cpu.run(0x1104, max_steps=500_000)
        stage_trace = {(bank, pc) for bank, pc, _op in cpu.executed_pc_trace}
        self.assertIn((8, 0x8000), stage_trace)
        self.assertEqual(cpu.x[0xDDE0], 0xA5)
        self.assertEqual(cpu.x[0xDDE1], 3)
        self.assertEqual(native.get16(cpu.x, 0xDA15), 640)
        self.assertEqual(native.get16(cpu.x, 0xDA29), 0)
        self.assertEqual(native.get16(cpu.x, 0xDA2B), 2048)

        print(
            "ORDERING PROOF: menu callback ran before Stage A; Stage A set "
            "L marker/input width but output window remained FULL until "
            "the B8:7400 callback is entered again."
        )

    def test_b7_callback_wrapper_reaches_real_b8_output_hook(self):
        cpu, _, _ = build_banked_lr_f15f_cpu(2560, 1440, 2)
        cpu.x[0xDDE0] = 0xA5
        cpu.x[0xDDE1] = 3
        cpu.x[0xDA10] = 0
        cpu.x[0xDA2B] = 0x08
        cpu.x[0xDA2C] = 0x00
        cpu.x[0xDA35] = 0x06
        cpu.x[0xDA36] = 0x00
        cpu.iram[0x4C] = 7
        cpu.x[0xFFFF] = 7
        cpu.sp = 0x64
        # Common 0BAC dispatches current-bank FC32; B7:FC32 forwards to 7000.
        cpu.code[0x1104:0x1108] = bytes.fromhex("12 0B AC 22")

        cpu.max_sp = cpu.sp
        original_push = cpu.push

        def tracked_push(value):
            original_push(value)
            cpu.max_sp = max(cpu.max_sp, cpu.sp)

        cpu.push = tracked_push
        cpu.run(0x1104, max_steps=1_000_000)

        visited = {(bank, pc) for bank, pc, _op in cpu.executed_pc_trace}
        print(
            "B7 callback trace:",
            sorted((bank, f"{pc:04X}") for bank, pc in visited
                   if pc in (0xFC32, 0x7000, 0x7400, 0x7700, 0x741A, 0x75C3)),
        )
        self.assertIn((7, 0xFC32), visited)
        self.assertIn((8, 0x7400), visited)
        self.assertIn((8, 0x7700), visited)
        self.assertEqual(native.get16(cpu.x, 0xDA29), 1364)
        self.assertEqual(native.get16(cpu.x, 0xDA2B), 684)
        self.assertEqual(native.get16(cpu.x, 0xDA33), 0)
        self.assertEqual(native.get16(cpu.x, 0xDA35), 1536)
        self.assertEqual(cpu.sp, 0x64)
        self.assertEqual(cpu.iram[0x4C], 7)
        print(
            f"B7 callback stack: entry SP=0x64, peak SP={cpu.max_sp:#04x}, "
            f"exit SP={cpu.sp:#04x}"
        )

    def test_v3_helper_crosses_stack_boundary_on_b8_mode_dispatch(self):
        cpu, _, _ = build_banked_lr_f15f_cpu(2560, 1440, 2)
        v3 = asm_lr("aspect_output_hooks_v3.asm", 0x7700)
        self.assertEqual(len(v3), 178)
        self.assertEqual(
            hashlib.sha256(v3).hexdigest(),
            "9963e4ba418520ae7a575d5eb77a4476ac8a9cfebe72b18465dc390eaea95837",
        )
        banks = cpu.code_banks
        banks[8][0x7700:0x7700 + 178] = v3

        cpu.x[0xDDE0] = 0xA5
        cpu.x[0xDDE1] = 3
        cpu.x[0xDA10] = 0
        cpu.x[0xDA2B] = 0x08
        cpu.x[0xDA2C] = 0x00
        cpu.x[0xDA35] = 0x06
        cpu.x[0xDA36] = 0x00
        cpu.iram[0x4C] = 3
        cpu.x[0xFFFF] = 3
        cpu.sp = 0x64
        cpu.code[0x1104:0x110B] = bytes.fromhex("90 70 00 12 02 5E 22")

        cpu.max_sp = cpu.sp
        original_push = cpu.push

        def tracked_push(value):
            original_push(value)
            cpu.max_sp = max(cpu.max_sp, cpu.sp)

        cpu.push = tracked_push
        cpu.run(0x1104, max_steps=500_000)

        self.assertEqual(native.get16(cpu.x, 0xDA29), 1364)
        self.assertEqual(native.get16(cpu.x, 0xDA2B), 684)
        self.assertEqual(native.get16(cpu.x, 0xDA33), 0)
        self.assertEqual(native.get16(cpu.x, 0xDA35), 1536)
        self.assertEqual(cpu.sp, 0x64)
        self.assertEqual(cpu.iram[0x4C], 3)
        self.assertGreater(
            cpu.max_sp, 0x7F,
            f"v3 helper did not exceed 0x7F in the measured context: {cpu.max_sp:#04x}",
        )
        print(
            f"MEASURED v3 B8 mode-dispatch path: entry SP=0x64, "
            f"peak SP={cpu.max_sp:#04x}, exit SP={cpu.sp:#04x}"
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

                # This harness stops at the F15F post-refresh boundary.
                # B8:7400 output-window hooks are a separate native path and
                # are tested independently; do not require them in F15F here.

                self.assertEqual(cpu.iram[0x4C], 3)
                self.assertEqual(cpu.x[0xFFFF], 3)
                self.assertEqual(cpu.sp, 0x64)


if __name__ == "__main__":
    unittest.main()
