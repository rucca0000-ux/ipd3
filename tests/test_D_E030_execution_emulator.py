#!/usr/bin/env python3
"""Execute the real D E030 Stage-A/Stage-B machine code in the 8051 emulator."""
from __future__ import annotations

import importlib.util
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]


def load_module(name: str, path: Path):
    spec = importlib.util.spec_from_file_location(name, path)
    if spec is None or spec.loader is None:
        raise ImportError(f"cannot load {path}")
    module = importlib.util.module_from_spec(spec)
    sys.modules[name] = module
    spec.loader.exec_module(module)
    return module


assembler_module = load_module("asm8051_subset", ROOT / "tools" / "asm8051_subset.py")
emulator_module = load_module(
    "project_emu8051", ROOT / "A_aspect_force_window_v1_package" / "emu8051.py"
)
CPU = emulator_module.CPU
readback_module = load_module(
    "current_d_full_readback", ROOT / "tools" / "current_d_full_readback.py"
)


def assemble_source(name: str, base: int) -> bytes:
    source = (
        ROOT / "patchset_D_E030_native_crop_v1" / "source" / name
    ).read_text(encoding="utf-8")
    code, _labels = assembler_module.assemble(source, base)
    return code


def image_with(*segments: tuple[int, bytes]) -> bytearray:
    image = bytearray(0x10000)
    for address, data in segments:
        image[address:address + len(data)] = data
    return image


def run_stage_a(width_hi: int, width_lo: int, height_hi: int, height_lo: int):
    stage_a = assemble_source("pre_a8ca_width_helper.asm", 0x8000)
    image = image_with((0x8000, stage_a))
    xdata = {
        0xDA15: width_hi,
        0xDA16: width_lo,
        0xDA21: height_hi,
        0xDA22: height_lo,
    }
    cpu = CPU(bytes(image), 0, xdata)
    cpu.sp = 0x53
    cpu.iram[0x45] = 0xA5
    cpu.run(0x8000)
    return cpu


def a8e6_stub(baseline: int) -> bytes:
    high, low = (baseline >> 8) & 0xFF, baseline & 0xFF
    return bytes.fromhex(
        f"90 D8 8A 74 {high:02X} F0 A3 74 {low:02X} F0 "
        "90 DA 15 E0 54 0F C4 FD "
        "90 D8 8A E0 54 0F 4D "
        "90 DC F5 F0 "
        "90 00 14 F0 "
        "90 D8 8B E0 90 00 15 F0 "
        "90 DC F4 74 A0 F0 90 00 16 F0 "
        "90 DA 16 E0 90 00 17 F0 22"
    )

def native_e94e_bytes() -> bytes:
    full_dump = readback_module.load_full_dump()
    code = full_dump[0x5E94E:0x5E991]
    if len(code) != 0x43 or code[:8] != bytes.fromhex("AD 07 AC 06 90 00 14 E0"):
        raise AssertionError("current native E94E body does not match the pinned entry")
    if code[-1] != 0x22:
        raise AssertionError("current native E94E body no longer ends in RET")
    return code


class TestDE030Execution(unittest.TestCase):
    def test_stage_a_only_crops_exact_2560x1440(self):
        cpu = run_stage_a(0x0A, 0x00, 0x05, 0xA0)
        self.assertEqual(cpu.x[0xDA15], 0x07)
        self.assertEqual(cpu.x[0xDA16], 0x80)
        self.assertEqual(cpu.x[0xDA21], 0x05)
        self.assertEqual(cpu.x[0xDA22], 0xA0)
        self.assertEqual(cpu.iram[0x45], 0x01)

    def test_stage_a_crops_1920x1080_to_1440x1080(self):
        cpu = run_stage_a(0x07, 0x80, 0x04, 0x38)
        self.assertEqual((cpu.x[0xDA15], cpu.x[0xDA16]), (0x05, 0xA0))
        self.assertEqual((cpu.x[0xDA21], cpu.x[0xDA22]), (0x04, 0x38))
        self.assertEqual(cpu.iram[0x45], 0x02)

    def test_stage_a_crops_1920x1200_to_1600x1200(self):
        cpu = run_stage_a(0x07, 0x80, 0x04, 0xB0)
        self.assertEqual((cpu.x[0xDA15], cpu.x[0xDA16]), (0x06, 0x40))
        self.assertEqual((cpu.x[0xDA21], cpu.x[0xDA22]), (0x04, 0xB0))
        self.assertEqual(cpu.iram[0x45], 0x03)

    def test_stage_a_rejects_nonmatching_width_or_height(self):
        for width_hi, width_lo, height_hi, height_lo in (
            (0x07, 0x80, 0x04, 0x39),
            (0x07, 0x80, 0x04, 0xAF),
            (0x0A, 0x00, 0x05, 0xA1),
            (0x0A, 0x01, 0x05, 0xA0),
        ):
            with self.subTest(
                width=(width_hi, width_lo), height=(height_hi, height_lo)
            ):
                cpu = run_stage_a(width_hi, width_lo, height_hi, height_lo)
                self.assertEqual(cpu.x[0xDA15], width_hi)
                self.assertEqual(cpu.x[0xDA16], width_lo)
                self.assertEqual(cpu.x[0xDA21], height_hi)
                self.assertEqual(cpu.x[0xDA22], height_lo)
                self.assertEqual(cpu.iram[0x45], 0x00)

    def test_ffdd_wrapper_restores_original_call_context(self):
        stage_a = assemble_source("pre_a8ca_width_helper.asm", 0x8000)
        wrapper = assemble_source("ffdd_pre_a8ca_wrapper.asm", 0xFFDD)
        selector_stub = bytes.fromhex("12 80 00 22")  # LCALL 8000; RET
        image = image_with(
            (0x025E, selector_stub),
            (0x8000, stage_a),
            (0xA8CA, bytes.fromhex("22")),  # native A8CA return stub
            (0xFFDD, wrapper),
        )
        cpu = CPU(
            bytes(image),
            0,
            {0xDA15: 0x0A, 0xDA16: 0x00, 0xDA21: 0x05, 0xDA22: 0xA0},
        )
        cpu.sp = 0x53
        cpu.A = 0x5A
        cpu.dptr = 0x1234
        cpu.iram[0xD0] = 0xA5
        cpu.cy = 1
        cpu.setR(0, 0x33)
        cpu.iram[0xF0] = 0x66  # B register

        before_r = [cpu.R(i) for i in range(8)]
        cpu.run(0xFFDD)

        self.assertEqual(cpu.x[0xDA15], 0x07)
        self.assertEqual(cpu.x[0xDA16], 0x80)
        self.assertEqual(cpu.iram[0x45], 0x01)
        self.assertEqual(cpu.A, 0x5A)
        self.assertEqual(cpu.dptr, 0x1234)
        self.assertEqual(cpu.iram[0xD0], 0xA5)
        self.assertEqual(cpu.cy, 1)
        self.assertEqual([cpu.R(i) for i in range(8)], before_r)
        self.assertEqual(cpu.iram[0xF0], 0x66)
        self.assertEqual(cpu.sp, 0x53)

    def _run_stage_b(
        self, marker: int, width_hi: int, width_lo: int,
        height_hi: int, height_lo: int, baseline: int
    ):
        stage_b = assemble_source("post_a8e6_hstart_wrapper.asm", 0xFEF4)
        image = image_with(
            (0xA8E6, a8e6_stub(baseline)),
            (0xE94E, native_e94e_bytes()),
            (0xFEF4, stage_b),
        )
        xdata = {
            0xDA15: width_hi,
            0xDA16: width_lo,
            0xDA21: height_hi,
            0xDA22: height_lo,
            0xDCF4: 0x55,
            0x0016: 0xA0,
            0x0017: 0x55,
        }
        cpu = CPU(bytes(image), 0, xdata)
        cpu.sp = 0x53
        cpu.iram[0x45] = marker
        cpu.iram[0xD0] = 0x25
        cpu.cy = 0
        cpu.iram[0xF0] = 0x66
        for n, value in enumerate((0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x17)):
            cpu.setR(n, value)
        cpu.run(0xFEF4)
        return cpu

    def test_stage_b_adds_320_and_updates_all_hstart_shadows(self):
        cpu = self._run_stage_b(marker=1, width_hi=0x07, width_lo=0x80, height_hi=0x05, height_lo=0xA0, baseline=0x01D1)
        self.assertEqual(cpu.x[0xD88A], 0x03)
        self.assertEqual(cpu.x[0xD88B], 0x11)
        self.assertEqual(cpu.x[0xDCF5], 0x73)
        self.assertEqual(cpu.x[0x0014], 0x73)
        self.assertEqual(cpu.x[0x0015], 0x11)
        self.assertEqual(cpu.iram[0x45], 0x00)
        # Native B5:E94E updates the packed width shadows from R6/R7.
        self.assertEqual(cpu.x[0xDCF4], 0xA0)
        self.assertEqual(cpu.x[0x0016], 0xA0)
        self.assertEqual(cpu.x[0x0017], 0x80)
        self.assertEqual(cpu.x[0xDA15], 0x07)
        self.assertEqual(cpu.x[0xDA16], 0x80)

        # The helper restores the complete A8E6 return context.
        self.assertEqual(cpu.A, 0x80)
        self.assertEqual(cpu.dptr, 0x0017)
        self.assertEqual(cpu.R(5), 0x70)
        self.assertEqual([cpu.R(i) for i in (0, 1, 2, 3, 4, 6, 7)],
                         [0x10, 0x11, 0x12, 0x13, 0x14, 0x16, 0x17])
        self.assertEqual(cpu.iram[0xF0], 0x66)
        self.assertEqual(cpu.iram[0xD0], 0x25)
        self.assertEqual(cpu.cy, 0)
        self.assertEqual(cpu.sp, 0x53)

    def test_stage_b_adds_240_for_1920x1080(self):
        cpu = self._run_stage_b(
            marker=2, width_hi=0x05, width_lo=0xA0,
            height_hi=0x04, height_lo=0x38, baseline=0x0069
        )
        self.assertEqual((cpu.x[0xD88A], cpu.x[0xD88B]), (0x01, 0x59))
        self.assertEqual(cpu.x[0xDCF5], 0x51)
        self.assertEqual(cpu.x[0x0014], 0x51)
        self.assertEqual(cpu.x[0x0015], 0x59)
        self.assertEqual((cpu.x[0xDA15], cpu.x[0xDA16]), (0x05, 0xA0))
        self.assertEqual(cpu.iram[0x45], 0x00)

    def test_stage_b_adds_160_for_1920x1200(self):
        cpu = self._run_stage_b(
            marker=3, width_hi=0x06, width_lo=0x40,
            height_hi=0x04, height_lo=0xB0, baseline=0x00E1
        )
        self.assertEqual((cpu.x[0xD88A], cpu.x[0xD88B]), (0x01, 0x81))
        self.assertEqual(cpu.x[0xDCF5], 0x61)
        self.assertEqual(cpu.x[0x0014], 0x61)
        self.assertEqual(cpu.x[0x0015], 0x81)
        self.assertEqual((cpu.x[0xDA15], cpu.x[0xDA16]), (0x06, 0x40))
        self.assertEqual(cpu.iram[0x45], 0x00)

    def test_stage_b_without_marker_leaves_native_hstart_unchanged(self):
        cpu = self._run_stage_b(marker=0, width_hi=0x0A, width_lo=0x00, height_hi=0x05, height_lo=0xA0, baseline=0x01D1)
        self.assertEqual(cpu.x[0xD88A], 0x01)
        self.assertEqual(cpu.x[0xD88B], 0xD1)
        self.assertEqual(cpu.x[0xDCF5], 0xA1)
        self.assertEqual(cpu.x[0x0014], 0xA1)
        self.assertEqual(cpu.x[0x0015], 0xD1)
        self.assertEqual(cpu.iram[0x45], 0x00)
        # Native A8E6 already established these width shadows; the helper
        # correctly skips its extra E94E call when the marker is clear.
        self.assertEqual(cpu.x[0xDCF4], 0xA0)
        self.assertEqual(cpu.x[0x0016], 0xA0)
        self.assertEqual(cpu.x[0x0017], 0x00)
        self.assertEqual(cpu.x[0xDA15], 0x0A)
        self.assertEqual(cpu.x[0xDA16], 0x00)
        self.assertEqual(cpu.A, 0x00)
        self.assertEqual(cpu.dptr, 0x0017)
        self.assertEqual(cpu.R(5), 0xA0)
        self.assertEqual(cpu.iram[0xF0], 0x66)
        self.assertEqual(cpu.iram[0xD0], 0x25)
        self.assertEqual(cpu.cy, 0)
        self.assertEqual(cpu.sp, 0x53)


if __name__ == "__main__":
    unittest.main()
