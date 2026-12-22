#!/usr/bin/env python3
"""Instruction-level tests for the D bank8 output hooks (real D code + synthetic branch harness)."""
from __future__ import annotations
import hashlib
import unittest
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(0, str(ROOT / "patches"))
from asm8051_subset import assemble
from emu8051 import CPU

class CPUCarryPSW(CPU):
    """The base emulator keeps CY separately; synchronize PSW.7 for PUSH/POP PSW."""
    def rd(self, a):
        if a == 0xD0:
            return (self.iram[0xD0] & 0x7F) | (self.cy << 7)
        return super().rd(a)

    def wr(self, a, v):
        if a == 0xD0:
            super().wr(a, v)
            self.cy = (v >> 7) & 1
        else:
            super().wr(a, v)

def put16(x, a, v):
    x[a] = (v >> 8) & 0xFF
    x[a + 1] = v & 0xFF

def get16(x, a):
    return (x.get(a, 0) << 8) | x.get(a + 1, 0)

def initial_xdata(mode, marker):
    x = {0xD9D4: mode, 0xDA10: 0, 0xDDE0: marker}
    for a, v in (
        (0xDA11, 675), (0xDA15, 1920), (0xDA1D, 1125), (0xDA21, 1080),
        (0xDA29, 0), (0xDA2B, 2048), (0xDA33, 0), (0xDA35, 1536),
    ):
        put16(x, a, v)
    return x

def window(cpu):
    return tuple(get16(cpu.x, a) for a in (0xDA29, 0xDA2B, 0xDA33, 0xDA35))

def build_bank8():
    image = (ROOT / "dumps" / "board_D" / "D_before_WQHD_1.bin").read_bytes()
    assert len(image) == 0x100000
    source = (ROOT / "patchset_D_E030_LR_extension_v1" / "source" / "aspect_output_hooks_v3.asm").read_text()
    handler, labels = assemble(source, 0x7700)
    assert len(handler) == 178
    assert hashlib.sha256(handler).hexdigest() == "9963e4ba418520ae7a575d5eb77a4476ac8a9cfebe72b18465dc390eaea95837"
    assert labels["ENTRY_7400"] == 0x7700
    assert labels["ENTRY_75C3"] == 0x770D
    bank8 = bytearray(image[0x87000:0x88000])
    assert bank8[0x41A:0x41D] == bytes.fromhex("40 1A D0")
    assert bank8[0x5C3:0x5C6] == bytes.fromhex("02 71 2C")
    bank8[0x41A:0x41D] = bytes.fromhex("02 77 00")
    bank8[0x5C3:0x5C6] = bytes.fromhex("02 77 0D")
    bank8[0x700:0x700 + len(handler)] = handler
    return bank8, handler

def test_real_d_bank8_modes():
    bank8, _ = build_bank8()
    cases = (
        ("4:3", 0, 0x00, (0, 2048, 0, 1536)),
        ("16:9 C", 1, 0xA5, (0, 2048, 0, 1536)),
        ("16:9 L", 2, 0xA5, (1364, 684, 0, 1536)),
        ("16:9 L fallback", 2, 0x00, (0, 2048, 0, 1536)),
        ("16:9 R", 3, 0xA5, (0, 2048, 0, 1536)),
        ("5:4", 4, 0x00, (64, 1920, 0, 1536)),
    )
    for name, mode, marker, expected in cases:
        cpu = CPUCarryPSW(bank8, 0x7000, initial_xdata(mode, marker))
        cpu.cy = 0
        cpu.iram[0xD0] = 0
        for n in range(8):
            cpu.setR(n, 0x30 + n)
        cpu.iram[0xF0] = 0x66
        cpu.A = 0x55
        cpu.run(0x7000, max_steps=1_000_000)
        assert window(cpu) == expected, (name, window(cpu), expected)
        assert cpu.sp == 0x60, (name, cpu.sp)
        assert [cpu.R(n) for n in range(7)] == list(range(0x30, 0x37)), (name, [cpu.R(n) for n in range(7)])
        assert cpu.iram[0xF0] == 0x66, (name, cpu.iram[0xF0])
        print(f"PASS real D bank8 {name}: window={window(cpu)}, steps={cpu.steps}")

def restore_r0_to_r6():
    code = bytearray()
    for reg in (6, 5, 4, 3, 2, 1, 0):
        code += bytes((0xD0, 0xE0, 0xF8 + reg))  # POP ACC; MOV Rn,A
    return code


def test_apply_preserves_registers_and_flags():
    bank8, _ = build_bank8()
    cpu = CPUCarryPSW(bank8, 0x7000, initial_xdata(2, 0xA5))
    cpu.cy = 1
    cpu.iram[0xD0] = 0
    cpu.A = 0x55
    cpu.dptr = 0x1234
    for n in range(8):
        cpu.setR(n, 0x50 + n)
    cpu.iram[0xF0] = 0x66
    cpu.run(0x7713, max_steps=100_000)  # APPLY_WINDOW entry
    assert window(cpu) == (1364, 684, 0, 1536)
    assert cpu.sp == 0x60
    assert cpu.cy == 1
    assert cpu.A == 0x55
    assert cpu.dptr == 0x1234
    assert [cpu.R(n) for n in range(8)] == list(range(0x50, 0x58))
    assert cpu.iram[0xF0] == 0x66
    print("PASS APPLY_WINDOW: ACC, R0-R7, B, DPTR, CY and stack preserved")

def test_hook_a_both_carry_paths():
    _, handler = build_bank8()
    for carry in (0, 1):
        code = bytearray(0x1000)
        code[0x700:0x700 + len(handler)] = handler
        code[0x41A:0x41D] = bytes.fromhex("02 77 00")  # 741A -> ENTRY_7400
        code[0x41D:0x41D + 22] = restore_r0_to_r6() + bytes((0x22,))
        code[0x436:0x439] = bytes.fromhex("02 71 2C")  # original early branch
        code[0x12C:0x12C + 26] = bytes((0xD0, 0xF0)) + restore_r0_to_r6() + bytes((0x7F, 0x00, 0x22))
        harness = bytearray()
        for op in range(0xE8, 0xEF):  # MOV A,R0..R6; PUSH ACC
            harness += bytes((op, 0xC0, 0xE0))
        harness += bytes((0xC0, 0xF0, 0xD3 if carry else 0xC3, 0x02, 0x74, 0x1A))
        code[0x9DC:0x9DC + len(harness)] = harness

        cpu = CPUCarryPSW(code, 0x7000, initial_xdata(2, 0xA5))
        cpu.cy = 0
        cpu.iram[0xD0] = 0
        for n in range(8):
            cpu.setR(n, 0x40 + n)
        cpu.iram[0xF0] = 0x77
        cpu.run(0x79DC, max_steps=100_000)
        assert window(cpu) == (1364, 684, 0, 1536), (carry, window(cpu))
        assert cpu.sp == 0x60, (carry, cpu.sp)
        assert [cpu.R(n) for n in range(7)] == list(range(0x40, 0x47)), (carry, [cpu.R(n) for n in range(7)])
        assert cpu.iram[0xF0] == 0x77, (carry, cpu.iram[0xF0])
        assert cpu.cy == carry, (carry, cpu.cy)
        if carry:
            assert cpu.R(7) == 0
        else:
            assert cpu.R(7) == 0x47
        print(f"PASS hook A carry={carry}: stack balanced, registers restored, L window applied")

if __name__ == "__main__":
    test_real_d_bank8_modes()
    test_apply_preserves_registers_and_flags()
    test_hook_a_both_carry_paths()
    print("PASS: D output hook v3 emulator tests")


class TestDOutputHooks(unittest.TestCase):
    def test_real_d_bank8_modes(self):
        test_real_d_bank8_modes()

    def test_apply_preserves_registers_and_flags(self):
        test_apply_preserves_registers_and_flags()

    def test_hook_a_both_carry_paths(self):
        test_hook_a_both_carry_paths()
