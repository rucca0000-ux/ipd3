#!/usr/bin/env python3
"""Regression tests for D E030 L/R post-menu and post-DBF3 hooks v2."""
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(0, str(ROOT / "tests"))

from asm8051_subset import assemble
from test_D_E030_LR_full_banked_f15f_v1 import (
    build_banked_lr_f15f_cpu,
    get16,
)
from test_D_E030_full_banked_f15f_v1 import run_with_f15f_failure_context
from current_d_full_readback import load_full_dump
from test_D_aspect_input_helper_v4 import CPUCarryPSW, initial_xdata
import test_D_E030_native_crop_v1 as native


class A8E6Returned(Exception):
    """Stop immediately after the candidate Stage-B helper's real A8E6 call."""


class StopAfterRealA8E6(CPUCarryPSW):
    def fetch_code(self, pc):
        if (self.iram[0x4C] & 0x0F) == 5 and (pc & 0xFFFF) == 0xFEFA:
            raise A8E6Returned
        return super().fetch_code(pc)

V2_SRC = ROOT / "patchset_D_E030_LR_geometry_only_v2" / "source"


def asm_v2(name, base):
    return assemble((V2_SRC / name).read_text(encoding="utf-8"), base)


def put16(x, address, value):
    x[address] = (value >> 8) & 0xFF
    x[address + 1] = value & 0xFF


def install_v2_helpers(banks):
    stage_a, labels_a = asm_v2("pre_a8ca_lr_helper_v2.asm", 0x8000)
    stage_b, labels_b = asm_v2("post_a8e6_lr_helper_v2.asm", 0xFEF4)
    output, labels_output = asm_v2("aspect_output_hooks_v2_horizontal_only.asm", 0x7700)
    post_menu, labels_post = asm_v2("post_menu_lr_reapply_v2.asm", 0x8200)
    banks[8][0x8000:0x8000 + len(stage_a)] = stage_a
    banks[5][0xFEF4:0xFEF4 + len(stage_b)] = stage_b
    banks[8][0x7700:0x7700 + len(output)] = output
    banks[8][0x8200:0x8200 + len(post_menu)] = post_menu
    return {
        "stage_a": stage_a, "stage_b": stage_b, "output": output,
        "post_menu": post_menu,
        "labels_a": labels_a, "labels_b": labels_b,
        "labels_output": labels_output, "labels_post": labels_post,
    }


def assert_no_vertical_writes_from_helpers(cpu, output, post_menu):
    stage_a, _ = asm_v2("pre_a8ca_lr_helper_v2.asm", 0x8000)
    stage_b, _ = asm_v2("post_a8e6_lr_helper_v2.asm", 0xFEF4)
    helper_ranges = (
        (0x7700, 0x7700 + len(output)),
        (0x8000, 0x8000 + len(stage_a)),
        (0x8200, 0x8200 + len(post_menu)),
        (0xFEF4, 0xFEF4 + len(stage_b)),
    )
    vertical = {0xDA33, 0xDA34, 0xDA35, 0xDA36}
    writes = [
        (pc, address, value)
        for pc, address, value in cpu.xdata_write_trace
        if address in vertical
        and any(start <= pc < end for start, end in helper_ranges)
    ]
    if writes:
        raise AssertionError(f"new helper wrote vertical output registers: {writes}")


def output_window_for(mode, marker):
    if mode == 2 and marker in (3, 7):
        return (1364, 684)
    if mode == 3 and marker in (4, 8):
        return (0, 2048)
    # Non-custom modes retain the native DBF3 descriptor (HStart=0x0030).
    return (0x0030, 2048)


def expected_crop(input_width, mode, port):
    is_1080 = input_width == 1920
    if mode == 1:
        return input_width * 3 // 4, (1 if port == 3 else 2) + (4 if is_1080 else 0)
    if mode in (2, 3):
        if port == 3:
            return input_width, 0
        if mode == 2:
            return input_width // 4, 7 if is_1080 else 3
        return input_width * 3 // 4, 8 if is_1080 else 4
    return input_width, 0


def build_v2_osd_cpu(input_width, height, new_mode, old_marker, old_width, port):
    cpu, _baseline, _output_width = build_banked_lr_f15f_cpu(
        input_width, height, mode=new_mode
    )
    banks = cpu.code_banks

    installed = install_v2_helpers(banks)
    output = installed["output"]
    post_menu = installed["post_menu"]
    output_labels = installed["labels_output"]
    post_labels = installed["labels_post"]
    banks[8][0x741A:0x741D] = bytes.fromhex("02 77 00")
    banks[8][0x75C3:0x75C6] = bytes.fromhex("02 77 0D")

    # B2:FEA4 calls B2:0DF8, then tail-jumps through B2:0DFE.
    # Patch the bank-2 copy only; the bank-0 copy is not this caller's entry.
    banks[2][0x0DFE:0x0E04] = bytes.fromhex("90 82 00 02 02 5E")

    native_baseline = native.a8e6_hstart_baseline(height)
    if port == 4:
        native_baseline += input_width // 8
    new_width, new_marker = expected_crop(input_width, new_mode, port)
    a8e6 = native.capture_and_run_a8e6_stub(
        baseline=native_baseline,
        width=new_width,
    )
    banks[5][0xA8E6:0xA8E6 + len(a8e6)] = a8e6

    cpu.x[0xD9D4] = new_mode
    cpu.x[0xDDE0] = 0xA5 if old_marker else 0
    cpu.x[0xDDE1] = old_marker
    put16(cpu.x, 0xDA15, old_width)
    put16(cpu.x, 0xDA21, height)
    # Match the live post-DBF3 geometry descriptor. B8:743B only enters
    # its aspect dispatch when HWidth=2048 and VHeight=1536 are present.
    # DBF3's native HStart is 0x0030; L/R hooks may replace it later.
    put16(cpu.x, 0xDA29, 0x0030)
    put16(cpu.x, 0xDA2B, 2048)
    put16(cpu.x, 0xDA35, 1536)
    cpu.x[0xDA10] = 0
    cpu.x[0xDAF2] = 3
    cpu.x[0xDAF3] = 4
    cpu.x[0xDB0F] = port
    cpu.x[0xFFFF] = 2
    cpu.iram[0x4C] = 2
    cpu.sp = 0x53
    cpu.setR(7, 3)

    # Sentinels prove the new helpers do not write output vertical geometry.
    for address, value in (
        (0xDA33, 0x12), (0xDA34, 0x34),
        (0xDA35, 0x06), (0xDA36, 0x00),
    ):
        cpu.x[address] = value
    return cpu, output, post_menu, output_labels, post_labels, new_width, new_marker, native_baseline


class TestD_E030_LRPostMenuOutputV2(unittest.TestCase):
    def test_stage_b_preserves_iram_45_marker_across_real_a8e6(self):
        # Earlier integration tests replaced A8E6 with a small HStart stub.
        # Stage B actually reads its IRAM 0x45 marker only after calling the
        # real native A8E6 routine, so exercise that boundary with the pinned
        # D dump and an IRAM write watchpoint.
        dump = load_full_dump()
        banks = {
            bank: bytearray(dump[bank * 0x10000:(bank + 1) * 0x10000])
            for bank in range(9)
        }
        stage_b, _labels = asm_v2("post_a8e6_lr_helper_v2.asm", 0xFEF4)
        banks[5][0xFEF4:0xFEF4 + len(stage_b)] = stage_b

        x = initial_xdata(mode=1, width=2560, height=1440)
        x.update({
            0xDA18: 0x01,
            0xDA31: 0xFF,
            0xDA32: 0xFF,
            0xDA37: 0x00,
            0xDA38: 0x00,
            0xDA39: 0x00,
            0xDA3A: 0x00,
            0xDDE0: 0xA5,
            0xDDE1: 0x03,
        })
        cpu = StopAfterRealA8E6(bytearray(dump[:0x10000]), 0, x)
        cpu.set_code_banks(banks, fixed_ranges=((0x0000, 0x26E1),))
        cpu.sp = 0x53
        cpu.iram[0x4C] = 5
        cpu.wr(0xD0, 0)
        cpu.iram[0x45] = 0x03
        cpu.iram_write_watch = {0x45}

        try:
            cpu.run(0xFEF4, max_steps=2_000_000)
        except A8E6Returned:
            pass
        else:
            self.fail("candidate Stage-B helper did not return from the real B5:A8E6 call")

        writes = [
            (key, value)
            for key, value in cpu.iram_write_watch_stats.items()
            if key[0] == 0x45
        ]
        self.assertEqual(
            writes, [],
            f"native A8E6 path overwrote Stage-B IRAM marker 0x45: {writes!r}",
        )
        self.assertEqual(cpu.iram[0x45], 0x03)
        self.assertEqual(cpu.iram[0x4C] & 0x0F, 5)

    def test_assembled_entries_and_horizontal_only_contract(self):
        stage_a, labels_a = asm_v2("pre_a8ca_lr_helper_v2.asm", 0x8000)
        stage_b, labels_b = asm_v2("post_a8e6_lr_helper_v2.asm", 0xFEF4)
        output, labels = asm_v2(
            "aspect_output_hooks_v2_horizontal_only.asm", 0x7700
        )
        post_menu, post_labels = asm_v2(
            "post_menu_lr_reapply_v2.asm", 0x8200
        )
        self.assertEqual(labels["ENTRY_741A"], 0x7700)
        self.assertEqual(labels["ENTRY_75C3"], 0x770D)
        self.assertEqual(labels["APPLY_WINDOW"], 0x7713)
        self.assertEqual(post_labels["POST_MENU_LR_REAPPLY"], 0x8200)
        self.assertLessEqual(len(stage_a), 0x200)
        self.assertLessEqual(len(stage_b), 0xF8)
        self.assertLessEqual(len(output), 0x100)
        self.assertLessEqual(len(post_menu), 0x200)
        self.assertIn(bytes.fromhex("12 80 00"), post_menu)  # Stage A
        self.assertIn(bytes.fromhex("12 02 04"), post_menu)  # DA52 dispatcher
        self.assertIn(bytes.fromhex("12 02 28"), post_menu)  # Stage B dispatcher
        self.assertIn(bytes.fromhex("12 77 13"), post_menu)  # horizontal output leaf
        self.assertIn(bytes.fromhex("D3"), output)  # SETB C: bypass stock vertical aspect path
        self.assertIn(bytes.fromhex("02 74 1E"), output)  # carry-clear continuation is B8:741E

        executable = "\n".join(
            line.split(";", 1)[0]
            for path in (
                V2_SRC / "pre_a8ca_lr_helper_v2.asm",
                V2_SRC / "post_a8e6_lr_helper_v2.asm",
                V2_SRC / "aspect_output_hooks_v2_horizontal_only.asm",
                V2_SRC / "post_menu_lr_reapply_v2.asm",
            )
            for line in path.read_text(encoding="utf-8").splitlines()
        ).upper()
        self.assertNotIn("0XDA33", executable)
        self.assertNotIn("0XDA35", executable)
        self.assertNotIn("0XDA34", executable)
        self.assertNotIn("0XDA36", executable)

    def test_output_leaf_changes_horizontal_window_only(self):
        common, _dump = native.common_d_code()
        output, labels = asm_v2(
            "aspect_output_hooks_v2_horizontal_only.asm", 0x7700
        )
        code = bytearray(common)
        code[0x7700:0x7700 + len(output)] = output
        code[0x1100:0x1104] = bytes.fromhex("12 77 13 22")

        untouched_window = (0x1234, 0x5678)
        native_window = (0x0030, 0x0800)
        cases = (
            (2, 0xA5, 3, (1364, 684), 0, 1),
            (2, 0xA5, 7, (1364, 684), 0, 1),
            (2, 0x00, 0, native_window, 0, 1),
            (2, 0x00, 0, native_window, 1, 1),
            (3, 0x00, 0, native_window, 0, 1),
            (3, 0x00, 0, native_window, 1, 1),
            (2, 0xA5, 2, native_window, 0, 1),
            (1, 0xA5, 2, untouched_window, 0, 0),
            (1, 0xA5, 2, untouched_window, 1, 1),
            (3, 0xA5, 4, (0, 2048), 0, 1),
            (3, 0xA5, 8, (0, 2048), 0, 1),
            (4, 0x00, 0, untouched_window, 0, 0),
            (0, 0x00, 0, untouched_window, 0, 0),
        )
        for mode, marker, code_value, expected, initial_carry, expected_carry in cases:
            with self.subTest(mode=mode, marker=marker, code=code_value, carry=initial_carry):
                cpu = native.CPUCarryPSW(code, 0, {})
                cpu.cy = initial_carry
                cpu.iram[0xD0] = 0x80 if initial_carry else 0x00
                cpu.x[0xD9D4] = mode
                cpu.x[0xDDE0] = marker
                cpu.x[0xDDE1] = code_value
                for address, value in ((0xDA29, 0x12), (0xDA2A, 0x34), (0xDA2B, 0x56), (0xDA2C, 0x78)):
                    cpu.x[address] = value
                for address, value in (
                    (0xDA33, 0x12), (0xDA34, 0x34),
                    (0xDA35, 0x56), (0xDA36, 0x78),
                ):
                    cpu.x[address] = value
                cpu.run(0x1100)
                self.assertEqual(
                    (get16(cpu.x, 0xDA29), get16(cpu.x, 0xDA2B)),
                    expected,
                )
                self.assertEqual(
                    tuple(cpu.x[a] for a in (0xDA33, 0xDA34, 0xDA35, 0xDA36)),
                    (0x12, 0x34, 0x56, 0x78),
                )
                self.assertEqual(cpu.cy, expected_carry)
                output_writes = [
                    address for _pc, address, _value in cpu.xdata_write_trace
                    if address in {0xDA29, 0xDA2A, 0xDA2B, 0xDA2C}
                ]
                # Modes L/R always establish a safe horizontal window:
                # a valid HDMI marker selects L/R, otherwise restore native.
                should_write = mode in (2, 3)
                if should_write:
                    self.assertTrue(output_writes)
                else:
                    self.assertEqual(output_writes, [])
                self.assertEqual(cpu.sp, 0x60)

    def test_both_output_hook_entry_wrappers_preserve_original_control_flow(self):
        common, _dump = native.common_d_code()
        output, _labels = asm_v2(
            "aspect_output_hooks_v2_horizontal_only.asm", 0x7700
        )

        # B8:741A carry-clear path: POP B then continue at 741E (the byte
        # after the original two-byte POP B at 741C..741D).
        code = bytearray(common)
        code[0x7700:0x7700 + len(output)] = output
        code[0x1100:0x1105] = bytes.fromhex("C0 F0 02 77 00")  # PUSH B; LJMP 7700
        code[0x741E] = 0x22  # RET at the original continuation
        for carry in (0, 1):
            with self.subTest(mode=1, carry=carry):
                local = bytearray(code)
                if carry:
                    local[0x7436:0x7439] = bytes.fromhex("D0 F0 22")  # POP B; RET
                cpu = native.CPUCarryPSW(local, 0, {})
                cpu.iram[0xD0] = 0x80 if carry else 0x00
                cpu.cy = carry
                cpu.iram[0xF0] = 0x55
                cpu.x[0xD9D4] = 1  # Auto: preserve existing center-clipping path
                cpu.x[0xDDE0] = 0xA5
                cpu.x[0xDDE1] = 2
                for address, value in ((0xDA29, 0x12), (0xDA2A, 0x34), (0xDA2B, 0x56), (0xDA2C, 0x78)):
                    cpu.x[address] = value
                cpu.run(0x1100)
                self.assertEqual(cpu.iram[0xF0], 0x55)
                self.assertEqual(cpu.sp, 0x60)
                self.assertEqual((get16(cpu.x, 0xDA29), get16(cpu.x, 0xDA2B)), (0x1234, 0x5678))
                self.assertEqual(
                    [a for _pc, a, _v in cpu.xdata_write_trace if a in {0xDA29, 0xDA2A, 0xDA2B, 0xDA2C}],
                    [],
                )

        # Custom L/R modes force the early branch even when incoming C=0.
        local = bytearray(code)
        local[0x7436:0x7439] = bytes.fromhex("D0 F0 22")  # POP B; RET
        cpu = native.CPUCarryPSW(local, 0, {})
        cpu.iram[0xD0] = 0x00
        cpu.cy = 0
        cpu.iram[0xF0] = 0x55
        cpu.x[0xD9D4] = 2
        cpu.x[0xDDE0] = 0xA5
        cpu.x[0xDDE1] = 3
        cpu.run(0x1100)
        self.assertEqual(cpu.iram[0xF0], 0x55)
        self.assertEqual(cpu.cy, 1)
        self.assertEqual(cpu.sp, 0x60)
        self.assertEqual(get16(cpu.x, 0xDA29), 1364)
        self.assertEqual(get16(cpu.x, 0xDA2B), 684)
        self.assertTrue(all(addr in {0xDA29, 0xDA2A, 0xDA2B, 0xDA2C} for _pc, addr, _value in cpu.xdata_write_trace))

        # B8:75C3 path: apply the L window then preserve LJMP 712C.
        local = bytearray(code)
        local[0x1100:0x1103] = bytes.fromhex("02 77 0D")  # LJMP 770D
        local[0x712C] = 0x22  # RET at the original continuation
        cpu = native.CPUCarryPSW(local, 0, {})
        cpu.x[0xD9D4] = 2
        cpu.x[0xDDE0] = 0xA5
        cpu.x[0xDDE1] = 3
        cpu.run(0x1100)
        self.assertEqual(cpu.sp, 0x60)
        self.assertEqual(get16(cpu.x, 0xDA29), 1364)
        self.assertEqual(get16(cpu.x, 0xDA2B), 684)
        self.assertTrue(all(addr in {0xDA29, 0xDA2A, 0xDA2B, 0xDA2C} for _pc, addr, _value in cpu.xdata_write_trace))

        # Value 4 is outside this task: no custom 5:4 write or forced bypass.
        local = bytearray(code)
        cpu = native.CPUCarryPSW(local, 0, {})
        cpu.iram[0xD0] = 0x00
        cpu.cy = 0
        cpu.x[0xD9D4] = 4
        put16(cpu.x, 0xDA29, 0x1234)
        put16(cpu.x, 0xDA2B, 0x5678)
        cpu.run(0x1100)
        self.assertEqual(cpu.cy, 0)
        self.assertEqual((get16(cpu.x, 0xDA29), get16(cpu.x, 0xDA2B)), (0x1234, 0x5678))
        self.assertEqual(
            [a for _pc, a, _v in cpu.xdata_write_trace if a in {0xDA29, 0xDA2A, 0xDA2B, 0xDA2C}],
            [],
        )

    CASES = (
        # input width, height, port, old marker, old width, new mode,
        # expected width, expected marker, correction from native baseline.
        # HDMI WQHD transitions.
        (2560, 1440, 4, 2, 1920, 2, 640, 3, -320),
        (2560, 1440, 4, 3, 640, 3, 1920, 4, 320),
        (2560, 1440, 4, 4, 1920, 1, 1920, 2, 0),
        (2560, 1440, 4, 3, 640, 0, 2560, 0, 0),
        (2560, 1440, 4, 0, 2560, 3, 1920, 4, 320),
        (2560, 1440, 4, 4, 1920, 2, 640, 3, -320),
        # HDMI 1080p transitions.
        (1920, 1080, 4, 6, 1440, 2, 480, 7, -240),
        (1920, 1080, 4, 7, 480, 3, 1440, 8, 240),
        (1920, 1080, 4, 8, 1440, 2, 480, 7, -240),
        (1920, 1080, 4, 8, 1440, 1, 1440, 6, 0),
        (1920, 1080, 4, 0, 1920, 3, 1440, 8, 240),
        # USB-C WQHD: C-only; L/R selections do not create crop markers.
        (2560, 1440, 3, 1, 1920, 2, 2560, 0, 0),
        (2560, 1440, 3, 1, 1920, 3, 2560, 0, 0),
        (2560, 1440, 3, 1, 1920, 1, 1920, 1, 320),
        (2560, 1440, 3, 1, 1920, 0, 2560, 0, 0),
        # USB-C 1080p: C-only; L/R selections do not create crop markers.
        (1920, 1080, 3, 5, 1440, 2, 1920, 0, 0),
        (1920, 1080, 3, 5, 1440, 3, 1920, 0, 0),
        (1920, 1080, 3, 5, 1440, 1, 1440, 5, 240),
        (1920, 1080, 3, 5, 1440, 0, 1920, 0, 0),
        # Port transitions: an old HDMI L/R marker must not leak into USB-C.
        (2560, 1440, 3, 3, 640, 2, 2560, 0, 0),
        (2560, 1440, 3, 4, 1920, 3, 2560, 0, 0),
        (1920, 1080, 3, 7, 480, 2, 1920, 0, 0),
        (1920, 1080, 3, 8, 1440, 3, 1920, 0, 0),
        # Conversely, an old USB-C C marker must not prevent HDMI L/R.
        (2560, 1440, 4, 1, 1920, 2, 640, 3, -320),
        (1920, 1080, 4, 5, 1440, 3, 1440, 8, 240),
    )

    def test_b2_fea4_post_menu_reapplies_crop_for_mode_transitions(self):
        for (
            input_width, height, port, old_marker, old_width, new_mode,
            expected_width, expected_marker, correction,
        ) in self.CASES:
            with self.subTest(
                input_width=input_width, port=port, old_marker=old_marker,
                new_mode=new_mode,
            ):
                cpu, output, post_menu, _ol, _pl, new_width, new_marker, baseline = (
                    build_v2_osd_cpu(
                        input_width, height, new_mode, old_marker, old_width, port
                    )
                )
                self.assertEqual(new_width, expected_width)
                self.assertEqual(new_marker, expected_marker)

                cpu.max_sp = cpu.sp
                stack_wraps = []
                original_push = cpu.push

                def tracked_push(value):
                    before = cpu.sp
                    original_push(value)
                    if cpu.sp <= before:
                        stack_wraps.append((before, cpu.sp))
                    cpu.max_sp = max(cpu.max_sp, cpu.sp)

                cpu.push = tracked_push
                cpu.run(0xFEA4, max_steps=1_000_000)
                cpu.push = original_push

                visited = {(bank, pc) for bank, pc, _op in cpu.executed_pc_trace}
                self.assertIn((2, 0xFEA4), visited)
                self.assertIn((2, 0x0DF8), visited)
                self.assertIn((2, 0x0DFE), visited)
                self.assertIn((5, 0xC1AB), visited)
                self.assertIn((8, 0x8200), visited)
                self.assertIn((8, 0x8000), visited)
                self.assertIn((5, 0xFEF4), visited)
                self.assertIn((8, 0x7713), visited)
                if expected_marker in (3, 4, 7, 8):
                    self.assertIn((8, 0x7400), visited)
                    self.assertTrue(
                        (8, 0x7700) in visited or (8, 0x770D) in visited
                    )
                if new_mode in (2, 3):
                    self.assertNotIn((8, 0x7036), visited)
                    self.assertNotIn((8, 0x75C0), visited)
                    self.assertNotIn((8, 0x75C7), visited)

                self.assertEqual(get16(cpu.x, 0xDA15), expected_width)
                self.assertEqual(cpu.x[0xDDE0], 0xA5 if expected_marker else 0)
                self.assertEqual(cpu.x[0xDDE1], expected_marker)
                self.assertEqual(
                    get16(cpu.x, 0xDA29),
                    output_window_for(new_mode, expected_marker)[0],
                )
                self.assertEqual(
                    get16(cpu.x, 0xDA2B),
                    output_window_for(new_mode, expected_marker)[1],
                )
                self.assertEqual(
                    get16(cpu.x, 0xD88A),
                    (baseline + correction) & 0xFFFF,
                )
                self.assertEqual(get16(cpu.x, 0xDA21), height)
                # The complete post-menu path includes DA52 and Stage B, not
                # only the new assembly helpers. Preserve the VStart sentinels
                # and the fixed 1536-line VHeight descriptor across the transition.
                self.assertEqual(
                    tuple(cpu.x[a] for a in (0xDA33, 0xDA34, 0xDA35, 0xDA36)),
                    (0x12, 0x34, 0x06, 0x00),
                )
                assert_no_vertical_writes_from_helpers(cpu, output, post_menu)
                self.assertEqual(cpu.sp, 0x53)
                self.assertEqual(cpu.iram[0x4C], 2)
                self.assertEqual(cpu.x[0xFFFF], 2)
                # Reset code clears indirect IRAM 0x00..0xFF before setting
                # SP=0x53; upper IRAM is valid stack space on this MCU.
                self.assertLess(cpu.max_sp, 0xFF)
                self.assertEqual(stack_wraps, [])

    def test_full_f15f_reaches_post_dbf3_output_hook(self):
        cpu, baseline, _output_width = build_banked_lr_f15f_cpu(
            2560, 1440, mode=2
        )
        banks = cpu.code_banks
        installed = install_v2_helpers(banks)
        output = installed["output"]
        post_menu = installed["post_menu"]
        banks[8][0x741A:0x741D] = bytes.fromhex("02 77 00")
        banks[8][0x75C3:0x75C6] = bytes.fromhex("02 77 0D")
        banks[2][0x0DFE:0x0E04] = bytes.fromhex("90 82 00 02 02 5E")

        # The production F15F harness normally stops at F167. Restore its
        # real LCALL F8C0 and place the test stop immediately after it returns.
        _common, full_dump = native.common_d_code()
        self.assertEqual(
            full_dump[0x3F167:0x3F16A],
            bytes.fromhex("12 F8 C0"),
        )
        banks[3][0xF167:0xF16A] = bytes.fromhex("12 F8 C0")
        banks[3][0xF16A] = 0xA5

        cpu.max_sp = cpu.sp
        stack_wraps = []
        sp_at_f8c0_call = []
        original_push = cpu.push
        original_fetch = cpu.fetch_code

        def tracked_push(value):
            before = cpu.sp
            original_push(value)
            if cpu.sp <= before:
                stack_wraps.append((before, cpu.sp))
            cpu.max_sp = max(cpu.max_sp, cpu.sp)

        def tracked_fetch(pc):
            # F15F has already accumulated its normal nested call frames by
            # F167. Capture that live SP immediately before the real LCALL
            # F8C0; after F8C0 returns to F16A, SP must equal this value.
            if (cpu.iram[0x4C] & 0x0F) == 3 and (pc & 0xFFFF) == 0xF167:
                sp_at_f8c0_call.append(cpu.sp)
            return original_fetch(pc)

        cpu.push = tracked_push
        cpu.fetch_code = tracked_fetch
        try:
            cpu.run(0x1100, max_steps=1_000_000)
        except RuntimeError as exc:
            self.assertTrue(
                str(exc).startswith("opcode A5 at F16A"),
                f"unexpected stop while continuing F15F through F8C0: {exc}",
            )
        else:
            self.fail("full F15F path did not reach the post-F8C0 stop sentinel")
        finally:
            cpu.push = original_push
            cpu.fetch_code = original_fetch

        visited = {(bank, pc) for bank, pc, _op in cpu.executed_pc_trace}
        self.assertIn((3, 0xF167), visited)
        self.assertIn((3, 0xF8C0), visited)
        self.assertIn((3, 0xDBF3), visited)
        self.assertIn((2, 0xFEA4), visited)
        self.assertIn((2, 0x0DF8), visited)
        self.assertIn((2, 0x0DFE), visited)
        self.assertIn((5, 0xC1AB), visited)
        self.assertIn((8, 0x7400), visited)
        self.assertIn((8, 0x8200), visited)
        self.assertIn((8, 0x8000), visited)
        self.assertIn((5, 0xFEF4), visited)
        self.assertIn((3, 0xDA52), visited)
        self.assertIn((3, 0xDC56), visited)
        trace_order = [(bank, pc) for bank, pc, _op in cpu.executed_pc_trace]
        self.assertLess(trace_order.index((8, 0x741A)), trace_order.index((8, 0x8200)))
        self.assertLess(trace_order.index((8, 0x8200)), trace_order.index((3, 0xDC56)))
        self.assertNotIn((8, 0x7036), visited)
        self.assertNotIn((8, 0x75C0), visited)
        self.assertNotIn((8, 0x75C7), visited)
        self.assertTrue((8, 0x741A) in visited or (8, 0x75C3) in visited)
        self.assertTrue((8, 0x7700) in visited or (8, 0x770D) in visited)

        self.assertEqual(get16(cpu.x, 0xDA15), 640)
        self.assertEqual(cpu.x[0xDDE0], 0xA5)
        self.assertEqual(cpu.x[0xDDE1], 3)
        self.assertEqual(get16(cpu.x, 0xDA29), 1364)
        self.assertEqual(get16(cpu.x, 0xDA2B), 684)
        self.assertEqual(get16(cpu.x, 0xD88A), baseline - 320)
        self.assertEqual(
            tuple(cpu.x[a] for a in (0xDA33, 0xDA34, 0xDA35, 0xDA36)),
            (0x00, 0x06, 0x06, 0x00),
        )
        self.assertEqual(cpu.iram[0x4C], 3)
        # Reset code clears indirect IRAM 0x00..0xFF before setting SP=0x53.
        # Crossing 0x7F is valid; wrapping the 8-bit stack pointer is not.
        self.assertLess(cpu.max_sp, 0xFF)
        self.assertEqual(stack_wraps, [])
        self.assertEqual(len(sp_at_f8c0_call), 1)
        self.assertEqual(
            cpu.sp, sp_at_f8c0_call[0],
            "F8C0 post-refresh service did not restore the active F15F stack depth",
        )

        # No vertical output-register writes may originate in the new
        # horizontal output helper itself.
        vertical = {0xDA33, 0xDA34, 0xDA35, 0xDA36}
        helper_writes = [
            (pc, address, value)
            for pc, address, value in cpu.xdata_write_trace
            if 0x7713 <= pc < 0x7700 + len(output)
            and address in vertical
        ]
        self.assertEqual(helper_writes, [])

    def test_full_f15f_usb_c_l_r_keep_native_horizontal_window(self):
        # Exercise the complete F15F -> F8C0 -> DBF3 path on USB-C, not only
        # the pre-DBF3 input-refresh helper. L/R are unsupported on USB-C:
        # Stage A must leave the full input width and emit no L/R marker.
        # The output hook must restore DBF3's native window, not retain a
        # stale HDMI L/R window from the previous input.
        for input_width, height in ((2560, 1440), (1920, 1080)):
            for mode in (2, 3):
                with self.subTest(input_width=input_width, height=height, mode=mode):
                    cpu, _hdmi_baseline, _hdmi_width = build_banked_lr_f15f_cpu(
                        input_width, height, mode=mode
                    )
                    banks = cpu.code_banks
                    installed = install_v2_helpers(banks)
                    output = installed["output"]
                    post_menu = installed["post_menu"]
                    banks[8][0x741A:0x741D] = bytes.fromhex("02 77 00")
                    banks[8][0x75C3:0x75C6] = bytes.fromhex("02 77 0D")

                    # Replace the fixture's HDMI A8E6 result with USB-C's
                    # native HStart and full input width.
                    usb_c_a8e6 = native.capture_and_run_a8e6_stub(
                        baseline=native.a8e6_hstart_baseline(height),
                        width=input_width,
                    )
                    banks[5][0xA8E6:0xA8E6 + len(usb_c_a8e6)] = usb_c_a8e6
                    cpu.x[0xDB0F] = 3

                    # Continue through the real post-F15F F8C0/DBF3 service.
                    _common, full_dump = native.common_d_code()
                    self.assertEqual(
                        full_dump[0x3F167:0x3F16A],
                        bytes.fromhex("12 F8 C0"),
                    )
                    banks[3][0xF167:0xF16A] = bytes.fromhex("12 F8 C0")
                    banks[3][0xF16A] = 0xA5

                    cpu.max_sp = cpu.sp
                    stack_wraps = []
                    original_push = cpu.push

                    def tracked_push(value):
                        before = cpu.sp
                        original_push(value)
                        if cpu.sp <= before:
                            stack_wraps.append((before, cpu.sp))
                        cpu.max_sp = max(cpu.max_sp, cpu.sp)

                    cpu.push = tracked_push
                    try:
                        cpu.run(0x1100, max_steps=1_000_000)
                    except RuntimeError as exc:
                        self.assertTrue(
                            str(exc).startswith("opcode A5 at F16A"),
                            f"unexpected stop while continuing USB-C F15F through F8C0: {exc}",
                        )
                    else:
                        self.fail("USB-C full F15F path did not reach the post-F8C0 sentinel")
                    finally:
                        cpu.push = original_push

                    visited = {(bank, pc) for bank, pc, _op in cpu.executed_pc_trace}
                    self.assertIn((3, 0xF167), visited)
                    self.assertIn((3, 0xF8C0), visited)
                    self.assertIn((3, 0xDBF3), visited)
                    self.assertTrue(
                        (8, 0x7700) in visited or (8, 0x770D) in visited
                    )
                    self.assertEqual(get16(cpu.x, 0xDA15), input_width)
                    self.assertEqual(get16(cpu.x, 0xDA21), height)
                    self.assertEqual(cpu.x[0xDDE0], 0)
                    self.assertEqual(cpu.x[0xDDE1], 0)
                    self.assertEqual(cpu.iram[0x45], 0)
                    assert_no_vertical_writes_from_helpers(cpu, output, post_menu)

                    window_writes = [
                        (pc, address, value)
                        for pc, address, value in cpu.xdata_write_trace
                        if 0x7700 <= pc < 0x7700 + len(output)
                        and address in {0xDA29, 0xDA2A, 0xDA2B, 0xDA2C}
                    ]
                    self.assertTrue(window_writes)
                    native_values = {
                        0xDA29: 0x00,
                        0xDA2A: 0x30,
                        0xDA2B: 0x08,
                        0xDA2C: 0x00,
                    }
                    self.assertTrue(
                        all(native_values[address] == value
                            for _pc, address, value in window_writes)
                    )
                    self.assertEqual(get16(cpu.x, 0xDA29), 0x0030)
                    self.assertEqual(get16(cpu.x, 0xDA2B), 0x0800)
                    self.assertEqual(cpu.iram[0x4C], 3)
                    self.assertLess(cpu.max_sp, 0xFF)
                    self.assertEqual(stack_wraps, [])

    def test_full_f15f_input_refresh_keeps_usb_c_c_only_and_hdmi_lr(self):
        for input_width, height in ((2560, 1440), (1920, 1080)):
            for port in (3, 4):
                for mode in (2, 3):
                    with self.subTest(input_width=input_width, height=height, port=port, mode=mode):
                        cpu, _old_baseline, _old_width = build_banked_lr_f15f_cpu(
                            input_width, height, mode=mode
                        )
                        banks = cpu.code_banks
                        installed = install_v2_helpers(banks)
                        output = installed["output"]
                        post_menu = installed["post_menu"]
                        banks[8][0x741A:0x741D] = bytes.fromhex("02 77 00")
                        banks[8][0x75C3:0x75C6] = bytes.fromhex("02 77 0D")

                        new_width, marker = expected_crop(input_width, mode, port)
                        native_baseline = native.a8e6_hstart_baseline(height)
                        if port == 4:
                            native_baseline += input_width // 8
                        if port == 3:
                            correction = 0
                        elif height == 1440:
                            correction = -320 if mode == 2 else 320
                        else:
                            correction = -240 if mode == 2 else 240
                        a8e6 = native.capture_and_run_a8e6_stub(
                            baseline=native_baseline, width=new_width
                        )
                        banks[5][0xA8E6:0xA8E6 + len(a8e6)] = a8e6

                        cpu.x[0xD9D4] = mode
                        cpu.x[0xDDE0] = 0
                        cpu.x[0xDDE1] = 0
                        cpu.x[0xDAF2] = 3
                        cpu.x[0xDAF3] = 4
                        cpu.x[0xDB0F] = port

                        run_with_f15f_failure_context(cpu)
                        visited = {(bank, pc) for bank, pc, _op in cpu.executed_pc_trace}
                        self.assertIn((8, 0x8000), visited)
                        self.assertIn((5, 0xFEF4), visited)
                        self.assertEqual(get16(cpu.x, 0xDA15), new_width)
                        if port == 3 and mode in (2, 3):
                            self.assertEqual(marker, 0, "USB-C must not emit an L/R crop marker")
                            self.assertEqual(new_width, input_width)
                        self.assertEqual(cpu.x[0xDDE0], 0xA5 if marker else 0)
                        self.assertEqual(cpu.x[0xDDE1], marker)
                        self.assertEqual(get16(cpu.x, 0xD88A), (native_baseline + correction) & 0xFFFF)
                        self.assertEqual(get16(cpu.x, 0xDA21), height)
                        self.assertEqual(cpu.iram[0x45], 0)
                        self.assertEqual(cpu.iram[0x4C], 3)
                        assert_no_vertical_writes_from_helpers(cpu, output, post_menu)

    def test_post_menu_hook_is_patched_in_bank2_only(self):
        cpu, *_ = build_v2_osd_cpu(2560, 1440, 2, 2, 1920, 4)
        banks = cpu.code_banks
        self.assertEqual(
            banks[2][0x0DFE:0x0E04],
            bytes.fromhex("90 82 00 02 02 5E"),
        )
        self.assertEqual(
            banks[0][0x0DFE:0x0E04],
            bytes.fromhex("90 FE FB 02 02 4C"),
        )
        # The banked harness intentionally maps only banks {0,2,3,4,5,7,8}.
        # Check every loaded non-target bank rather than assuming bank 1 exists.
        for bank in sorted(banks):
            if bank == 2:
                continue
            self.assertEqual(
                banks[bank][0x0DFE:0x0E04],
                bytes.fromhex("90 FE FB 02 02 4C"),
            )


if __name__ == "__main__":
    unittest.main(verbosity=2)
