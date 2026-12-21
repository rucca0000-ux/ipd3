#!/usr/bin/env python3
"""Execution tests for the temporary D-board one-shot XDATA snapshot hook."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(0, str(ROOT / "tests"))

from asm8051_subset import assemble  # noqa: E402
from test_D_aspect_input_helper_v4 import CPUCarryPSW, get16  # noqa: E402
import test_D_E030_native_crop_v1 as native  # noqa: E402


SRC = ROOT / "patchset_D_E030_snapshot_instrumentation_v1" / "source"
SNAPSHOT_FIELDS = (
    (0xD9D4, 0xD7E0),
    (0xDD03, 0xD7E1),
    (0xDA15, 0xD7E2),
    (0xDA16, 0xD7E3),
    (0xDA17, 0xD7E4),
    (0xDA18, 0xD7E5),
    (0xDA21, 0xD7E6),
    (0xDA22, 0xD7E7),
    (0xD88A, 0xD7E8),
    (0xD88B, 0xD7E9),
    (0xDCF4, 0xD7EA),
    (0xDCF5, 0xD7EB),
    (0x0014, 0xD7EC),
    (0x0015, 0xD7ED),
    (0x0016, 0xD7EE),
    (0x0017, 0xD7EF),
    (0xD9D0, 0xD7F0),
    (0xDC58, 0xD7F1),
    (0xDC59, 0xD7F2),
    (0xDD02, 0xD7F3),
    (0xDD0E, 0xD7F4),
    (0xDD0F, 0xD7F5),
    (0xDAFF, 0xD7F6),
    (0xDCB0, 0xD7F7),
    (0xFE05, 0xD7F8),
)


def assemble_file(name: str, base: int) -> bytes:
    source = (SRC / name).read_text(encoding="utf-8")
    code, _labels = assemble(source, base)
    return bytes(code)


def run_snapshot_helper(xdata: dict[int, int], active_port: int = 4):
    # B1:0312 is the existing input-icon getter thunk to B2:F8C9: R7=3 (USB-C), R7=4 (HDMI).
    # The B2 target is stubbed, but the real common bank-dispatch/return path is executed.
    common, _dump = native.common_d_code()
    image = bytearray(common)
    helper = assemble_file("xdata_snapshot_helper.asm", 0x8600)
    image[0x8600:0x8600 + len(helper)] = helper
    image[0xF8C9:0xF8CC] = bytes((0x7F, active_port, 0x22))  # B2 getter stub: MOV R7,#port; RET
    if image[0x0312:0x0318] != bytes.fromhex("90 F8 C9 02 02 04"):
        raise AssertionError("unexpected current D B1:0312 input-port getter thunk")
    cpu = CPUCarryPSW(bytes(image), 0, xdata)
    cpu.sp = 0x53
    cpu.iram[0x4C] = 8
    cpu.x[0xFFFF] = 8
    cpu.run(0x8600)
    return cpu


def run_stage_b(marker: int, trigger: int, active_port: int = 4):
    code, _dump = native.common_d_code()
    code[:0x1000] = native.read_current_sector(0x00000)
    sector5 = native.read_current_sector(0x5F000)
    sector5e = native.read_current_sector(0x5E000)
    code[0xE000:0xF000] = sector5e
    code[0xF000:0x10000] = sector5

    stage_b = assemble_file("post_a8e6_snapshot_wrapper.asm", 0xFEF4)
    snapshot = assemble_file("xdata_snapshot_helper.asm", 0x8600)
    code[0xFEF4:0xFEF4 + len(stage_b)] = stage_b
    code[0x8600:0x8600 + len(snapshot)] = snapshot

    a8e6 = native.capture_and_run_a8e6_stub(baseline=0x0234, width=1920)
    code[0xA8E6:0xA8E6 + len(a8e6)] = a8e6
    code[0x0100:0x0104] = bytes.fromhex("12 04 AA 22")
    code[0xF8C9:0xF8CC] = bytes((0x7F, active_port, 0x22))  # B2 getter stub: MOV R7,#port; RET
    if code[0x0312:0x0318] != bytes.fromhex("90 F8 C9 02 02 04"):
        raise AssertionError("unexpected current D B1:0312 input-port getter thunk")
    if code[0x04AA:0x04B0] != bytes.fromhex("90 FE F4 02 02 28"):
        raise AssertionError("unexpected current D 04AA hook in test harness")

    x = {
        0xDA15: 0x07, 0xDA16: 0x80,
        0xDA17: 0x12, 0xDA18: 0x34,
        0xDA21: 0x05, 0xDA22: 0xA0,
        0xD88A: 0x00, 0xD88B: 0x00,
        0xD9D4: 0x02, 0xDD03: 0x23,
        0xDCF4: 0x55, 0xDCF5: 0x66,
        0x0014: 0x77, 0x0015: 0x88, 0x0016: 0x99, 0x0017: 0xAA,
        0xD9D0: 0x21, 0xDC58: 0x32, 0xDC59: 0x43,
        0xDD02: 0x54, 0xDD0E: 0x65, 0xDD0F: 0x76,
        0xDAFF: 0x87, 0xDCB0: 0x98, 0xFE05: 0xA9,
        0xD7FF: trigger,
    }
    for address in range(0xD7E0, 0xD7FA):
        x[address] = 0xCC

    cpu = CPUCarryPSW(bytes(code), 0, x)
    cpu.sp = 0x53
    cpu.iram[0x45] = marker
    cpu.iram[0x4C] = 3
    cpu.x[0xFFFF] = 3
    cpu.A = 0x44
    for n in range(8):
        cpu.setR(n, 0x20 + n)
    cpu.wr(0xF0, 0x77)
    cpu.wr(0xD0, 0x00)
    cpu.run(0x0100)
    return cpu


class TestDE030SnapshotHelper(unittest.TestCase):
    def test_assembled_lengths_and_two_bank8_calls_are_pinned(self):
        stage_b = assemble_file("post_a8e6_snapshot_wrapper.asm", 0xFEF4)
        snapshot = assemble_file("xdata_snapshot_helper.asm", 0x8600)
        self.assertEqual(len(stage_b), 152)
        self.assertEqual(len(snapshot), 231)
        self.assertEqual(stage_b.count(bytes.fromhex("90 86 00 12 02 5E")), 2)

    def test_unarmed_helper_does_not_touch_snapshot_area(self):
        x = {0xD7FF: 0x00}
        for address in range(0xD7E0, 0xD7FA):
            x[address] = 0xCC
        cpu = run_snapshot_helper(x)
        self.assertEqual(cpu.x[0xD7FF], 0x00)
        self.assertEqual([cpu.x[a] for a in range(0xD7E0, 0xD7FA)], [0xCC] * 26)
        self.assertEqual(cpu.sp, 0x53)

    def test_armed_helper_copies_all_twenty_five_xdata_fields_and_active_port_and_marks_complete(self):
        x = {0xD7FF: 0xA5}
        expected = []
        for index, (source, destination) in enumerate(SNAPSHOT_FIELDS):
            value = (0x31 + index * 7) & 0xFF
            x[source] = value
            x[destination] = 0xCC
            expected.append(value)
        cpu = run_snapshot_helper(x)
        self.assertEqual([cpu.x[a] for a in range(0xD7E0, 0xD7FA)], expected + [0x04])
        self.assertEqual([cpu.x[source] for source, _destination in SNAPSHOT_FIELDS], expected)
        self.assertEqual(cpu.x[0xD7F9], 0x04)
        self.assertEqual(cpu.x[0xD7FF], 0x5A)
        self.assertEqual(cpu.sp, 0x53)

    def test_wqhd_snapshot_is_taken_before_existing_plus_320_adjustment(self):
        cpu = run_stage_b(marker=0x45, trigger=0xA5)
        self.assertEqual(cpu.x[0xD7FF], 0x5A)
        snapshot = [cpu.x[a] for a in range(0xD7E0, 0xD7FA)]
        expected = [
            cpu.x[0xD9D4], cpu.x[0xDD03],
            cpu.x[0xDA15], cpu.x[0xDA16],
            cpu.x[0xDA17], cpu.x[0xDA18],
            cpu.x[0xDA21], cpu.x[0xDA22],
            0x02, 0x34,
            cpu.x[0xDCF4], 0x72,
            0x72, 0x34,
            cpu.x[0x0016], cpu.x[0x0017],
            cpu.x[0xD9D0], cpu.x[0xDC58], cpu.x[0xDC59],
            cpu.x[0xDD02], cpu.x[0xDD0E], cpu.x[0xDD0F],
            cpu.x[0xDAFF], cpu.x[0xDCB0], cpu.x[0xFE05],
            0x04,
        ]
        self.assertEqual(snapshot, expected)
        self.assertEqual(cpu.x[0xD7F9], 0x04)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x0374)
        self.assertEqual(cpu.x[0xDCF5], 0x73)
        self.assertEqual(cpu.x[0x0014], 0x73)
        self.assertEqual(cpu.x[0x0015], 0x74)
        self.assertEqual(cpu.iram[0x45], 0x00)
        self.assertEqual(cpu.sp, 0x53)
        self.assertEqual(cpu.x[0xFFFF], 3)
        self.assertEqual(cpu.iram[0x4C], 3)

    def test_non_wqhd_path_also_captures_native_geometry_without_offset(self):
        cpu = run_stage_b(marker=0x00, trigger=0xA5)
        self.assertEqual(cpu.x[0xD7FF], 0x5A)
        snapshot = [cpu.x[a] for a in range(0xD7E0, 0xD7FA)]
        self.assertEqual(snapshot[8:10], [0x02, 0x34])
        self.assertEqual(get16(cpu.x, 0xD88A), 0x0234)
        self.assertEqual(snapshot[12:14], [cpu.x[0x0014], cpu.x[0x0015]])
        self.assertEqual(cpu.x[0xD7F9], 0x04)
        self.assertEqual(cpu.iram[0x45], 0x00)
        self.assertEqual(cpu.sp, 0x53)
        self.assertEqual(cpu.x[0xFFFF], 3)
        self.assertEqual(cpu.iram[0x4C], 3)

    def test_usb_c_active_input_port_is_captured_as_three(self):
        cpu = run_stage_b(marker=0x45, trigger=0xA5, active_port=3)
        self.assertEqual(cpu.x[0xD7FF], 0x5A)
        self.assertEqual(cpu.x[0xD7F9], 0x03)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x0374)
        self.assertEqual(cpu.x[0xDCF5], 0x73)
        self.assertEqual(cpu.x[0x0015], 0x74)
        self.assertEqual(cpu.sp, 0x53)

    def test_unarmed_wqhd_path_keeps_existing_crop_and_snapshot_untouched(self):
        cpu = run_stage_b(marker=0x45, trigger=0x00)
        self.assertEqual(cpu.x[0xD7FF], 0x00)
        self.assertEqual([cpu.x[a] for a in range(0xD7E0, 0xD7FA)], [0xCC] * 26)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x0374)
        self.assertEqual(cpu.x[0xDCF5], 0x73)
        self.assertEqual(cpu.x[0x0014], 0x73)
        self.assertEqual(cpu.x[0x0015], 0x74)
        self.assertEqual(cpu.sp, 0x53)


if __name__ == "__main__":
    unittest.main()
