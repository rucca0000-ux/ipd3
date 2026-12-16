#!/usr/bin/env python3
"""Instruction-level tests for the D native A8CA horizontal-crop wrappers.

The common bank selector/restore bytes are copied from the exact D dump.
Only A8CA and A8E6 bodies are stubbed: this validates caller context,
bank selection, one-shot marker flow, HStart arithmetic and stack balance.
It does not emulate the complete scaler or panel hardware.
"""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(0, str(ROOT / "patches"))
sys.path.insert(0, str(ROOT / "tests"))

from asm8051_subset import assemble
from emu8051 import CPU
from test_D_aspect_input_helper_v4 import CPUCarryPSW, get16, put16


DUMP = ROOT / "dumps" / "board_D" / "D_before_WQHD_1.bin"
SRC = ROOT / "patchset_D_E030_native_crop_v1" / "source"


def common_d_code() -> tuple[bytearray, bytes]:
    dump = DUMP.read_bytes()
    if len(dump) != 0x100000:
        raise AssertionError(f"unexpected D dump size: {len(dump):#x}")
    code = bytearray(0x10000)
    # The relevant common selector and 1Fxx routines are in the B0 image.
    code[:0x26E1] = dump[:0x26E1]
    return code, dump


def assembled(name: str, base: int) -> bytes:
    source = (SRC / name).read_text(encoding="utf-8")
    code, _ = assemble(source, base)
    return code


def capture_a8ca_stub() -> bytes:
    # Capture DPH, DPL, ACC, PSW, R0-R7 and B at XDATA F100..F10C.
    return bytes.fromhex(
        "C0 E0 C0 82 C0 83 "
        "90 F1 00 "
        "D0 E0 F0 A3 D0 E0 F0 A3 D0 E0 F0 A3 "
        "E5 D0 F0 A3 "
        "E8 F0 A3 E9 F0 A3 EA F0 A3 EB F0 "
        "A3 EC F0 A3 ED F0 A3 EE F0 A3 EF F0 A3 "
        "E5 F0 F0 "
        "22"
    )


def capture_and_run_a8e6_stub() -> bytes:
    # At entry, DPTR is used as the XDATA capture base. The selector's
    # actual entry DPTR is recorded as DPH/DPL at A8E6/A8E7.
    # Then the stub models a runtime HStart baseline of 0x0234 and returns
    # distinctive register values so the wrapper's save/restore is tested.
    return bytes.fromhex(
        "C0 E0 C0 82 C0 83 "
        "90 A8 E6 "
        "D0 E0 F0 A3 D0 E0 F0 A3 D0 E0 F0 A3 "
        "E5 D0 F0 A3 "
        "E8 F0 A3 E9 F0 A3 EA F0 A3 EB F0 "
        "A3 EC F0 A3 ED F0 A3 EE F0 A3 EF F0 A3 "
        "E5 F0 F0 "
        # HStart baseline 0x0234 and width nibble 0x7.
        "90 D8 8A 74 02 F0 A3 74 34 F0 "
        "90 DC F5 74 70 F0 "
        "90 00 14 F0 "
        "90 00 15 74 34 F0 "
        # Distinctive A8E6 return context.
        "78 30 79 31 7A 32 7B 33 7C 34 7D 35 7E 36 7F 37 "
        "75 F0 99 75 D0 80 74 5A "
        "22"
    )


def init_wqhd_xdata(marker: int = 0) -> dict[int, int]:
    x = {
        0xDA15: 0x0A, 0xDA16: 0x00,  # source width 2560
        0xDA21: 0x05, 0xDA22: 0xA0,  # source height 1440
        0xDDF8: marker,
    }
    return x


def run_pre_a8ca(width: int, height: int, dptr: int = 0x1234):
    code, _ = common_d_code()
    pre = assembled("pre_a8ca_width_helper.asm", 0x8000)
    wrapper = assembled("ffdd_pre_a8ca_wrapper.asm", 0xFFDD)
    code[0x8000:0x8000 + len(pre)] = pre
    code[0xFFDD:0xFFDD + len(wrapper)] = wrapper
    # E030: LCALL FFDD; a small post-A8CA marker; RET.
    code[0xE030:0xE03A] = bytes.fromhex("12 FF DD 90 F2 00 74 5A F0 22")
    code[0xA8CA:0xA8CA + len(capture_a8ca_stub())] = capture_a8ca_stub()

    x = {0xDDF8: 0xA5}
    put16(x, 0xDA15, width)
    put16(x, 0xDA21, height)
    cpu = CPUCarryPSW(code, 0, x)
    cpu.iram[0x4C] = 3
    cpu.x[0xFFFF] = 3
    cpu.A = 0x22
    for n in range(8):
        cpu.setR(n, 0x11 + n)
    cpu.wr(0xF0, 0x66)
    cpu.wr(0xD0, 0x80)
    cpu.dptr = dptr
    cpu.run(0xE030)
    return cpu


def run_stage_b(marker: int, direct_native: bool = False):
    code, _ = common_d_code()
    helper = assembled("post_a8e6_hstart_wrapper.asm", 0xFEF4)
    code[0xFEF4:0xFEF4 + len(helper)] = helper
    a8e6 = capture_and_run_a8e6_stub()
    code[0xA8E6:0xA8E6 + len(a8e6)] = a8e6

    # Simulate the original B3 caller and the common 04AA entry.
    code[0x0100:0x0104] = bytes.fromhex("12 04 AA 22")
    if direct_native:
        # Original 04AA body: MOV DPTR,#A8E6; LJMP common 0228.
        code[0x04AA:0x04B0] = bytes.fromhex("90 A8 E6 02 02 28")
    else:
        # Patched 04AA body: MOV DPTR,#FEF4; LJMP common 0228.
        code[0x04AA:0x04B0] = bytes.fromhex("90 FE F4 02 02 28")

    x = {
        0xDDF8: marker,
        0xDA15: 0x07, 0xDA16: 0x80,
        0xDA21: 0x05, 0xDA22: 0xA0,
        0xD88A: 0x00, 0xD88B: 0x00,
    }
    cpu = CPUCarryPSW(code, 0, x)
    cpu.iram[0x4C] = 3
    cpu.x[0xFFFF] = 3
    cpu.A = 0x44
    for n in range(8):
        cpu.setR(n, 0x20 + n)
    cpu.wr(0xF0, 0x77)
    cpu.wr(0xD0, 0x00)
    cpu.run(0x0100)
    return cpu


class TestDNativeDispatchEntryContext(unittest.TestCase):
    def test_d_common_0228_enters_bank5_target_with_dptr_ffff_and_selector_acc(self):
        cpu = run_stage_b(marker=0, direct_native=True)
        self.assertEqual(cpu.x[0xA8E6], 0xFF)  # DPH at native A8E6 entry
        self.assertEqual(cpu.x[0xA8E7], 0xFF)  # DPL at native A8E6 entry
        self.assertEqual(cpu.x[0xA8E8], 0x1F)  # ACC after 1F50 selector
        self.assertEqual(cpu.x[0xA8EA], 0x1F)  # R0 after 1F50 selector
        self.assertEqual(cpu.iram[0x4C], 3)    # caller bank restored via 1F30
        self.assertEqual(cpu.x[0xFFFF], 3)
        self.assertEqual(cpu.sp, 0x60)

    def test_pre_a8ca_wrapper_preserves_direct_call_context_and_returns_to_e030(self):
        cpu = run_pre_a8ca(2560, 1440, dptr=0x1234)
        self.assertEqual(get16(cpu.x, 0xDA15), 1920)
        self.assertEqual(get16(cpu.x, 0xDA21), 1440)
        self.assertEqual(cpu.x[0xDDF8], 1)
        self.assertEqual(cpu.x[0xF100], 0x12)  # original DPH
        self.assertEqual(cpu.x[0xF101], 0x34)  # original DPL
        self.assertEqual(cpu.x[0xF102], 0x22)  # original ACC
        self.assertEqual(cpu.x[0xF103], 0x80)  # original PSW/CY
        self.assertEqual(
            [cpu.x[0xF104 + i] for i in range(8)],
            [0x11 + i for i in range(8)],
        )
        self.assertEqual(cpu.x[0xF10C], 0x66)
        self.assertEqual(cpu.x[0xF200], 0x5A)  # E030 post-A8CA tail executed
        self.assertEqual(cpu.iram[0x4C], 3)
        self.assertEqual(cpu.x[0xFFFF], 3)
        self.assertEqual(cpu.sp, 0x60)

    def test_pre_a8ca_native_4x3_passes_through_and_clears_marker(self):
        cpu = run_pre_a8ca(2048, 1536)
        self.assertEqual(get16(cpu.x, 0xDA15), 2048)
        self.assertEqual(get16(cpu.x, 0xDA21), 1536)
        self.assertEqual(cpu.x[0xDDF8], 0)
        self.assertEqual(cpu.x[0xF102], 0x22)
        self.assertEqual(cpu.x[0xF103], 0x80)
        self.assertEqual(cpu.x[0xF200], 0x5A)
        self.assertEqual(cpu.sp, 0x60)

    def test_pre_a8ca_unsupported_timing_passes_through(self):
        cpu = run_pre_a8ca(1920, 1080)
        self.assertEqual(get16(cpu.x, 0xDA15), 1920)
        self.assertEqual(get16(cpu.x, 0xDA21), 1080)
        self.assertEqual(cpu.x[0xDDF8], 0)
        self.assertEqual(cpu.x[0xF200], 0x5A)
        self.assertEqual(cpu.sp, 0x60)

    def test_post_a8e6_calls_with_native_context_and_adds_only_320_hstart(self):
        wrapped = run_stage_b(marker=1, direct_native=False)
        native = run_stage_b(marker=0, direct_native=True)

        # The A8E6 stub records its exact entry context. The wrapped path
        # must match the original 04AA -> 0228 path byte-for-byte.
        self.assertEqual(
            [wrapped.x[0xA8E6 + i] for i in range(13)],
            [native.x[0xA8E6 + i] for i in range(13)],
        )
        self.assertEqual(wrapped.x[0xA8E6], 0xFF)
        self.assertEqual(wrapped.x[0xA8E7], 0xFF)

        self.assertEqual(get16(wrapped.x, 0xD88A), 0x0374)
        self.assertEqual(wrapped.x[0xDCF5], 0x73)
        self.assertEqual(wrapped.x[0x0014], 0x73)
        self.assertEqual(wrapped.x[0x0015], 0x74)
        self.assertEqual(wrapped.x[0xDDF8], 0)

        # DA15/DA16 and DA21/DA22 are not modified by Stage B.
        self.assertEqual(get16(wrapped.x, 0xDA15), 1920)
        self.assertEqual(get16(wrapped.x, 0xDA21), 1440)

        # A8E6 return context survives helper arithmetic and common 1F30.
        self.assertEqual(wrapped.A, 0x5A)
        self.assertEqual(wrapped.R(0), 0x5A)  # common 1F30's documented ACC/R0 behavior
        self.assertEqual([wrapped.R(n) for n in range(1, 8)], list(range(0x31, 0x38)))
        self.assertEqual(wrapped.rd(0xF0), 0x99)
        self.assertEqual(wrapped.rd(0xD0), 0x80)
        self.assertEqual(wrapped.iram[0x4C], 3)
        self.assertEqual(wrapped.x[0xFFFF], 3)
        self.assertEqual(wrapped.sp, 0x60)

    def test_post_a8e6_marker_zero_is_native_passthrough(self):
        cpu = run_stage_b(marker=0, direct_native=False)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x0234)
        self.assertEqual(cpu.x[0xDCF5], 0x70)
        self.assertEqual(cpu.x[0x0014], 0x70)
        self.assertEqual(cpu.x[0x0015], 0x34)
        self.assertEqual(cpu.x[0xDDF8], 0)
        self.assertEqual(cpu.A, 0x5A)
        self.assertEqual([cpu.R(n) for n in range(1, 8)], list(range(0x31, 0x38)))
        self.assertEqual(cpu.rd(0xF0), 0x99)
        self.assertEqual(cpu.rd(0xD0), 0x80)
        self.assertEqual(cpu.iram[0x4C], 3)
        self.assertEqual(cpu.sp, 0x60)

    def test_flash_locations_fit_reserved_ranges(self):
        pre = assembled("pre_a8ca_width_helper.asm", 0x8000)
        ffdd = assembled("ffdd_pre_a8ca_wrapper.asm", 0xFFDD)
        post = assembled("post_a8e6_hstart_wrapper.asm", 0xFEF4)
        self.assertLess(len(pre), 0x1000)
        self.assertEqual(len(ffdd), 31)
        self.assertLessEqual(len(ffdd), 35)  # B3:FFDD..FFFF erased run
        self.assertLessEqual(len(post), 0x10C)  # B5:FEF4..FFFF
        self.assertEqual(
            ffdd,
            bytes.fromhex(
                "C0 E0 C0 D0 E8 C0 E0 C0 82 C0 83 "
                "90 80 00 12 02 5E "
                "D0 83 D0 82 D0 E0 D0 D0 F8 D0 E0 02 A8 CA"
            ),
        )


if __name__ == "__main__":
    unittest.main()
