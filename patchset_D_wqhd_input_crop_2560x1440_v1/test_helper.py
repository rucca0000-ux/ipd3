#!/usr/bin/env python3
"""Run the D WQHD crop wrapper as 8051 machine code; A8E6 is a RET stub."""
from pathlib import Path
import sys

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "A_aspect_force_window_v1_package"))
from emu8051 import CPU

HERE = Path(__file__).resolve().parent
HELPER = (HERE / "helper_b5_fef4.bin").read_bytes()
assert len(HELPER) == 123

def run(width, height, start=0x0120, dcf4=0xA5):
    x = {
        0xDA15: (width >> 8) & 0xFF, 0xDA16: width & 0xFF,
        0xDA21: (height >> 8) & 0xFF, 0xDA22: height & 0xFF,
        0x0014: 0xA0 | ((start >> 8) & 0x0F), 0x0015: start & 0xFF,
        0x0016: dcf4, 0x0017: 0x00,
        0xDCF4: dcf4, 0xDCF5: 0xA0 | ((start >> 8) & 0x0F),
        0xD88A: (start >> 8) & 0x0F, 0xD88B: start & 0xFF,
    }
    before = dict(x)
    code = bytearray(0x10000)
    code[0xA8E6] = 0x22                 # Original D routine: RET stub only
    code[0xFEF4:0xFEF4 + len(HELPER)] = HELPER
    cpu = CPU(code, 0, x)
    cpu.A = 0x5A
    cpu.dptr = 0x1234
    cpu.iram[0xD0] = 0x00               # PSW, register bank 0
    cpu.iram[6] = 0x12                  # R6 sentinel
    cpu.iram[7] = 0x34                  # R7 sentinel
    cpu.run(0xFEF4, max_steps=1000)
    assert cpu.A == 0x5A
    assert cpu.dptr == 0x1234
    assert cpu.iram[0xD0] == 0x00
    assert cpu.iram[6] == 0x12 and cpu.iram[7] == 0x34
    assert cpu.sp == 0x60
    return before, cpu

def check_match(start, dcf4):
    before, cpu = run(0x0A00, 0x05A0, start, dcf4)
    new_start = start + 0x0140
    assert new_start <= 0x0FFF
    assert cpu.x[0x0014] == (0x70 | ((new_start >> 8) & 0x0F))
    assert cpu.x[0x0015] == (new_start & 0xFF)
    assert cpu.x[0xDCF5] == cpu.x[0x0014]
    assert cpu.x[0xDCF4] == (dcf4 & 0xFE)
    assert cpu.x[0x0016] == (dcf4 & 0xFE) and cpu.x[0x0017] == 0x80
    assert (cpu.x[0xDCF5] >> 4) == 0x07 and (cpu.x[0xDCF4] & 1) == 0
    assert cpu.x[0xDA15] == 0x07 and cpu.x[0xDA16] == 0x80
    assert cpu.x[0xDA21] == 0x05 and cpu.x[0xDA22] == 0xA0
    assert cpu.x[0xD88A] == ((new_start >> 8) & 0x0F)
    assert cpu.x[0xD88B] == (new_start & 0xFF)

def check_no_match(width, height):
    before, cpu = run(width, height)
    assert cpu.x == before, (width, height, cpu.x, before)

check_match(0x0120, 0xA5)
check_match(0x0E80, 0xFF)
check_match(0x0000, 0xA4)
check_no_match(0x0780, 0x05A0)  # wrong width
check_no_match(0x0A00, 0x0438)  # wrong height
check_no_match(0x0780, 0x0438)  # both wrong
print("PASS: D helper machine code, WQHD crop, non-match pass-through, and register/stack preservation.")
