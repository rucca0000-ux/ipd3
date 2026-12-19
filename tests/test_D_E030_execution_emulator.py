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
        0xDDF8: 0xA5,
    }
    cpu = CPU(bytes(image), 0, xdata)
    cpu.sp = 0x53
    cpu.run(0x8000)
    return cpu


A8E6_STUB = bytes.fromhex(
    # Set native A8E6 HStart baseline to 0x01D1.
    "90 D8 8A 74 01 F0 A3 74 D1 F0 "
    # Pack the current input width nibble and HStart high nibble.
    "90 DA 15 E0 54 0F C4 FD "
    "90 D8 8A E0 54 0F 4D "
    "90 DC F5 F0 "
    "90 00 14 F0 "
    # Mirror the native HStart low byte.
    "90 D8 8B E0 90 00 15 F0 22"
)

E94E_STUB = bytes.fromhex(
    # Record the R6/R7 width-shadow arguments supplied by Stage B.
    "90 DD F0 EE F0 A3 EF F0 22"
)


class TestDE030Execution(unittest.TestCase):
    def test_stage_a_only_crops_exact_2560x1440(self):
        cpu = run_stage_a(0x0A, 0x00, 0x05, 0xA0)
        self.assertEqual(cpu.x[0xDA15], 0x07)
        self.assertEqual(cpu.x[0xDA16], 0x80)
        self.assertEqual(cpu.x[0xDA21], 0x05)
        self.assertEqual(cpu.x[0xDA22], 0xA0)
        self.assertEqual(cpu.x[0xDDF8], 0x01)

    def test_stage_a_rejects_nonmatching_width_or_height(self):
        for width_hi, width_lo, height_hi, height_lo in (
            (0x07, 0x80, 0x04, 0x38),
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
                self.assertEqual(cpu.x[0xDDF8], 0x00)

    def test_ffdd_wrapper_restores_original_call_context(self):
        stage_a = builder.assemble_source("pre_a8ca_width_helper.asm", 0x8000)
        wrapper = builder.assemble_source("ffdd_pre_a8ca_wrapper.asm", 0xFFDD)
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
        self.assertEqual(cpu.x[0xDDF8], 0x01)
        self.assertEqual(cpu.A, 0x5A)
        self.assertEqual(cpu.dptr, 0x1234)
        self.assertEqual(cpu.iram[0xD0], 0xA5)
        self.assertEqual(cpu.cy, 1)
        self.assertEqual([cpu.R(i) for i in range(8)], before_r)
        self.assertEqual(cpu.iram[0xF0], 0x66)
        self.assertEqual(cpu.sp, 0x53)

    def _run_stage_b(self, marker: int, width_hi: int):
        stage_b = builder.assemble_source("post_a8e6_hstart_wrapper.asm", 0xFEF4)
        image = image_with(
            (0xA8E6, A8E6_STUB),
            (0xE94E, E94E_STUB),
            (0xFEF4, stage_b),
        )
        xdata = {
            0xDA15: width_hi,
            0xDA16: 0x80 if width_hi == 0x07 else 0x00,
            0xDA21: 0x05,
            0xDA22: 0xA0,
            0xDDF8: marker,
            0xDDF0: 0xAA,
            0xDDF1: 0xBB,
        }
        cpu = CPU(bytes(image), 0, xdata)
        cpu.sp = 0x53
        cpu.iram[0xD0] = 0x25
        cpu.cy = 0
        cpu.iram[0xF0] = 0x66
        for n, value in enumerate((0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x17)):
            cpu.setR(n, value)
        cpu.run(0xFEF4)
        return cpu

    def test_stage_b_adds_320_and_updates_all_hstart_shadows(self):
        cpu = self._run_stage_b(marker=1, width_hi=0x07)
        self.assertEqual(cpu.x[0xD88A], 0x03)
        self.assertEqual(cpu.x[0xD88B], 0x11)
        self.assertEqual(cpu.x[0xDCF5], 0x73)
        self.assertEqual(cpu.x[0x0014], 0x73)
        self.assertEqual(cpu.x[0x0015], 0x11)
        self.assertEqual(cpu.x[0xDDF8], 0x00)
        self.assertEqual(cpu.x[0xDDF0], 0x07)
        self.assertEqual(cpu.x[0xDDF1], 0x80)
        self.assertEqual(cpu.x[0xDA15], 0x07)
        self.assertEqual(cpu.x[0xDA16], 0x80)

        # The helper restores the complete A8E6 return context.
        self.assertEqual(cpu.A, 0xD1)
        self.assertEqual(cpu.dptr, 0x0015)
        self.assertEqual(cpu.R(5), 0x70)
        self.assertEqual([cpu.R(i) for i in (0, 1, 2, 3, 4, 6, 7)],
                         [0x10, 0x11, 0x12, 0x13, 0x14, 0x16, 0x17])
        self.assertEqual(cpu.iram[0xF0], 0x66)
        self.assertEqual(cpu.iram[0xD0], 0x25)
        self.assertEqual(cpu.cy, 0)
        self.assertEqual(cpu.sp, 0x53)

    def test_stage_b_without_marker_leaves_native_hstart_unchanged(self):
        cpu = self._run_stage_b(marker=0, width_hi=0x0A)
        self.assertEqual(cpu.x[0xD88A], 0x01)
        self.assertEqual(cpu.x[0xD88B], 0xD1)
        self.assertEqual(cpu.x[0xDCF5], 0xA1)
        self.assertEqual(cpu.x[0x0014], 0xA1)
        self.assertEqual(cpu.x[0x0015], 0xD1)
        self.assertEqual(cpu.x[0xDDF8], 0x00)
        # E94E was skipped: its test-stub output sentinels remain unchanged.
        self.assertEqual(cpu.x[0xDDF0], 0xAA)
        self.assertEqual(cpu.x[0xDDF1], 0xBB)
        self.assertEqual(cpu.x[0xDA15], 0x0A)
        self.assertEqual(cpu.x[0xDA16], 0x00)
        self.assertEqual(cpu.A, 0xD1)
        self.assertEqual(cpu.dptr, 0x0015)
        self.assertEqual(cpu.R(5), 0xA0)
        self.assertEqual(cpu.iram[0xF0], 0x66)
        self.assertEqual(cpu.iram[0xD0], 0x25)
        self.assertEqual(cpu.cy, 0)
        self.assertEqual(cpu.sp, 0x53)


if __name__ == "__main__":
    unittest.main()
