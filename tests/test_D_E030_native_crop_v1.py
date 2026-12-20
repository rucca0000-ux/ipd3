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
from current_d_full_readback import (
    load_full_dump,
    read_sector as read_current_sector,
)
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(0, str(ROOT / "patches"))
sys.path.insert(0, str(ROOT / "tests"))

from asm8051_subset import assemble
from emu8051 import CPU
from test_D_aspect_input_helper_v4 import CPUCarryPSW, get16, put16


DUMP = ROOT / "readback_D_full_20261219" / "current_D_full_20261219.bin"
SRC = ROOT / "patchset_D_E030_native_crop_v1" / "source"


def common_d_code() -> tuple[bytearray, bytes]:
    dump = DUMP.read_bytes()
    if len(dump) != 0x100000:
        raise AssertionError(f"unexpected D dump size: {len(dump):#x}")
    code = bytearray(0x10000)
    # Seed common code from the authoritative current full readback, then
    # pin both B0 selector/trampoline sectors through the hash-checked helper.
    code[:0x26E1] = load_full_dump()[:0x26E1]
    sector0 = read_current_sector(0x00000)
    sector1 = read_current_sector(0x01000)
    code[:0x1000] = sector0
    code[0x1000:0x2000] = sector1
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


def a8e6_hstart_baseline(height: int) -> int:
    """Current D F9F2 -> FCDB -> EAD6 baseline for the normal A8E6 branch."""
    return max(0x000A, height - 0x03CD) - 2


def capture_and_run_a8e6_stub(
    baseline: int = 0x0234,
    width: int = 1920,
) -> bytes:
    # This is a test stub, not the real A8E6 body. The default baseline remains
    # synthetic for focused arithmetic tests. Full F15F integration passes the
    # value independently reconstructed by test_D_A8E6_HStart_baseline.
    prefix = bytes.fromhex(
        "C0 E0 C0 82 C0 83 "
        "90 A8 E6 "
        "D0 E0 F0 A3 D0 E0 F0 A3 D0 E0 F0 A3 "
        "E5 D0 F0 A3 "
        "E8 F0 A3 E9 F0 A3 EA F0 A3 EB F0 "
        "A3 EC F0 A3 ED F0 A3 EE F0 A3 EF F0 A3 "
        "E5 F0 F0 "
    )
    dcf5 = ((((width >> 8) & 0x0F) << 4) | ((baseline >> 8) & 0x0F))
    middle = bytes([
        # D88A/B = modeled A8E6 HStart baseline.
        0x90, 0xD8, 0x8A, 0x74, (baseline >> 8) & 0xFF, 0xF0,
        0xA3, 0x74, baseline & 0xFF, 0xF0,
        # Packed width/HStart shadow and live VGIP mirrors.
        0x90, 0xDC, 0xF5, 0x74, dcf5, 0xF0,
        0x90, 0x00, 0x14, 0x74, dcf5, 0xF0,
        0x90, 0x00, 0x15, 0x74, baseline & 0xFF, 0xF0,
    ])
    suffix = bytes.fromhex(
        # Distinctive A8E6 return context.
        "78 30 79 31 7A 32 7B 33 7C 34 7D 35 7E 36 7F 37 "
        "75 F0 99 75 D0 80 74 5A "
        "22"
    )
    return prefix + middle + suffix


def init_wqhd_xdata(marker: int = 0) -> dict[int, int]:
    x = {
        0xDA15: 0x0A, 0xDA16: 0x00,  # source width 2560
        0xDA21: 0x05, 0xDA22: 0xA0,  # source height 1440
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

    x = {}
    put16(x, 0xDA15, width)
    put16(x, 0xDA21, height)
    cpu = CPUCarryPSW(code, 0, x)
    cpu.iram[0x45] = 0xA5  # stale internal marker must be cleared by Stage A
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
    # Use current physical D readbacks for the 00000, 01000, 5E000 and 5F000 sectors.
    sector0 = read_current_sector(0x00000)
    sector5 = read_current_sector(0x5F000)
    sector5e = read_current_sector(0x5E000)
    code[:0x1000] = sector0
    code[0xE000:0xF000] = sector5e
    code[0xF000:0x10000] = sector5
    helper = assembled("post_a8e6_hstart_wrapper.asm", 0xFEF4)
    code[0xFEF4:0xFEF4 + len(helper)] = helper
    a8e6 = capture_and_run_a8e6_stub()
    code[0xA8E6:0xA8E6 + len(a8e6)] = a8e6

    # Simulate the original B3 caller and current 04AA entry.
    code[0x0100:0x0104] = bytes.fromhex("12 04 AA 22")
    if direct_native:
        # Original native 04AA body for comparison.
        code[0x04AA:0x04B0] = bytes.fromhex("90 A8 E6 02 02 28")
    else:
        # Current physical readback already points 04AA to B5:FEF4.
        if code[0x04AA:0x04B0] != bytes.fromhex("90 FE F4 02 02 28"):
            raise AssertionError("unexpected current D 04AA hook")

    x = {
        0xDA15: 0x07, 0xDA16: 0x80,
        0xDA21: 0x05, 0xDA22: 0xA0,
        0xD88A: 0x00, 0xD88B: 0x00,
        0x0016: 0xA5, 0x0017: 0x5A,
    }
    cpu = CPUCarryPSW(code, 0, x)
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




def timing_loader_stub(width: int, height: int) -> bytes:
    # Test model of the actual B0:13B4 pre-A8CA routine:
    # it clears XDATA DA10..DA26, then the harness injects the detected
    # active dimensions and current timing fingerprint.
    code = bytearray.fromhex("90 DA 10")
    for _ in range(0x17):
        code.extend(bytes.fromhex("E4 F0 A3"))  # CLR A; MOVX @DPTR,A; INC DPTR

    code.extend(bytes.fromhex(
        "90 DA 15 74"
    ))
    code.extend([(width >> 8) & 0xFF])
    code.extend(bytes.fromhex("F0 A3 74"))
    code.append(width & 0xFF)
    code.extend(bytes.fromhex("F0 90 DA 21 74"))
    code.append((height >> 8) & 0xFF)
    code.extend(bytes.fromhex("F0 A3 74"))
    code.append(height & 0xFF)
    code.extend(bytes.fromhex(
        "F0 90 DA 1D 74 06 F0 A3 74 00 F0 "
        "90 DA 23 74 00 F0 A3 74 00 F0 "
        # Actual 13B4 post-call state.
        "90 DA 8E "
        "78 27 79 10 7A DA 7B 01 7C DA 7D 01 7E 00 7F 00 "
        "74 01 75 F0 10 75 D0 80 22"
    ))
    return bytes(code)


def increment_xdata_stub(address: int) -> bytes:
    return bytes([
        0x90, (address >> 8) & 0xFF, address & 0xFF,
        0xE0, 0x04, 0xF0, 0x22,
    ])


def da52_capture_stub() -> bytes:
    # Capture native A8CA's R4/R5 vertical and R6/R7 horizontal arguments.
    return bytes.fromhex(
        "90 F5 10 EC F0 A3 ED F0 A3 EE F0 A3 EF F0 "
        "90 F5 14 E0 04 F0 "
        "22"
    )


def nonreturning_1937_stub() -> bytes:
    # A8CA tail-calls 1937. Discard the LCALL return frame and return directly
    # to E030, matching the native non-returning completion path.
    return bytes.fromhex("90 F5 23 E0 04 F0 D0 E0 D0 E0 D0 07 D0 06 D0 05 D0 04 22")


def run_current_e030_refresh(width: int, height: int, cpu=None):
    code, dump = common_d_code()
    # Current physical sector 00000 is authoritative for selector entry code.
    code[:0x1000] = read_current_sector(0x00000)
    if cpu is None:
        x = {0x4007: 0}
        cpu = CPUCarryPSW(code, 0, x)
        cpu.iram[0x45] = 0xA5
        cpu.iram[0x4C] = 3
        cpu.x[0xFFFF] = 3

    # Execute the current physical D E030 body from sector 3E000. Replace only
    # its E043 LCALL A8CA with LCALL FFDD. The shared B3:13B4 setup/transfer
    # routine is stubbed; A8CA below is also loaded from current sector 3A000.
    sector3e = read_current_sector(0x3E000)
    e030 = bytearray(sector3e[0x30:0x30 + 79])
    if len(e030) != 79 or e030[0x10:0x13] != bytes.fromhex("12 13 B4"):
        raise AssertionError("unexpected D E030 prelude")
    if e030[0x13:0x16] != bytes.fromhex("12 A8 CA"):
        raise AssertionError("unexpected D E030 A8CA callsite")
    e030[0x13:0x16] = bytes.fromhex("12 FF DD")
    code[0xE030:0xE030 + len(e030)] = e030

    code[0x13B4:0x13B4 + len(timing_loader_stub(width, height))] = timing_loader_stub(width, height)
    sector3a = read_current_sector(0x3A000)
    a8ca = sector3a[0x8CA:0x8CA + 116]
    if len(a8ca) != 116:
        raise AssertionError("unexpected current D A8CA function length")
    code[0xA8CA:0xA8CA + len(a8ca)] = a8ca

    # Stub only A8CA's hardware-facing subroutines. Keep A8CA's own native
    # branching, dimension extraction, register argument setup and tail call.
    code[0x1829:0x1829 + len(increment_xdata_stub(0xF500))] = increment_xdata_stub(0xF500)
    code[0xDA52:0xDA52 + len(da52_capture_stub())] = da52_capture_stub()
    code[0x7C5B:0x7C5B + 3] = bytes.fromhex("74 00 22")  # return 0
    code[0x7C18] = 0x22  # expected branch: harmless RET
    code[0x7C19] = 0xA5  # trap if the alternate branch is taken
    code[0x7BAA] = 0xA5  # trap if the alternate branch is taken
    code[0x1937:0x1937 + len(nonreturning_1937_stub())] = nonreturning_1937_stub()

    pre = assembled("pre_a8ca_width_helper.asm", 0x8000)
    wrapper = assembled("ffdd_pre_a8ca_wrapper.asm", 0xFFDD)
    code[0x8000:0x8000 + len(pre)] = pre
    code[0xFFDD:0xFFDD + len(wrapper)] = wrapper

    # B3 harness calls the exact E030 function, then returns.
    code[0x0100:0x0104] = bytes.fromhex("12 E0 30 22")
    cpu.code = code
    cpu.x[0x4007] = 0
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
        self.assertEqual(cpu.iram[0x45], 1)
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
        self.assertEqual(cpu.iram[0x45], 0)
        self.assertEqual(cpu.x[0xF102], 0x22)
        self.assertEqual(cpu.x[0xF103], 0x80)
        self.assertEqual(cpu.x[0xF200], 0x5A)
        self.assertEqual(cpu.sp, 0x60)

    def test_pre_a8ca_1920x1080_crops_to_1440x1080(self):
        cpu = run_pre_a8ca(1920, 1080)
        self.assertEqual(get16(cpu.x, 0xDA15), 1440)
        self.assertEqual(get16(cpu.x, 0xDA21), 1080)
        self.assertEqual(cpu.iram[0x45], 2)
        self.assertEqual(cpu.x[0xF200], 0x5A)
        self.assertEqual(cpu.sp, 0x60)

    def test_pre_a8ca_1920x1200_crops_to_1600x1200(self):
        cpu = run_pre_a8ca(1920, 1200)
        self.assertEqual(get16(cpu.x, 0xDA15), 1600)
        self.assertEqual(get16(cpu.x, 0xDA21), 1200)
        self.assertEqual(cpu.iram[0x45], 3)
        self.assertEqual(cpu.x[0xF200], 0x5A)
        self.assertEqual(cpu.sp, 0x60)

    def test_pre_a8ca_unsupported_timing_passes_through(self):
        cpu = run_pre_a8ca(1920, 1081)
        self.assertEqual(get16(cpu.x, 0xDA15), 1920)
        self.assertEqual(get16(cpu.x, 0xDA21), 1081)
        self.assertEqual(cpu.iram[0x45], 0)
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
        # The real A8E6 normal branch calls native AA45/FCEA/E94E before
        # F9F2/EAD6. This isolated Stage B test uses an A8E6 capture stub,
        # so it verifies the separate post-A8E6 E94E resynchronization.
        self.assertEqual(wrapped.x[0xDCF4], 0xA4)
        self.assertEqual(wrapped.x[0x0016], 0xA4)
        self.assertEqual(wrapped.x[0x0017], 0x80)
        self.assertEqual(wrapped.iram[0x45], 0)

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

    def test_post_a8e6_marker_zero_skips_stage_b_resync(self):
        cpu = run_stage_b(marker=0, direct_native=False)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x0234)
        self.assertEqual(cpu.x[0xDCF5], 0x72)
        self.assertEqual(cpu.x[0x0014], 0x72)
        self.assertEqual(cpu.x[0x0015], 0x34)
        # This capture-stub test checks only Stage B: marker zero skips its
        # post-A8E6 E94E resync. The real A8E6 body's native AA45/E94E call
        # is intentionally outside this isolated wrapper test.
        self.assertEqual(cpu.x.get(0xDCF4, 0), 0)
        self.assertEqual(cpu.x[0x0016], 0xA5)
        self.assertEqual(cpu.x[0x0017], 0x5A)
        self.assertEqual(cpu.iram[0x45], 0)
        self.assertEqual(cpu.A, 0x5A)
        self.assertEqual([cpu.R(n) for n in range(1, 8)], list(range(0x31, 0x38)))
        self.assertEqual(cpu.rd(0xF0), 0x99)
        self.assertEqual(cpu.rd(0xD0), 0x80)
        self.assertEqual(cpu.iram[0x4C], 3)
        self.assertEqual(cpu.sp, 0x60)


    def test_current_e030_and_a8ca_execute_with_current_selector_entry(self):
        cpu = run_current_e030_refresh(2560, 1440)
        self.assertEqual(get16(cpu.x, 0xDA15), 1920)
        self.assertEqual(get16(cpu.x, 0xDA21), 1440)
        # Native A8CA loaded vertical into R4/R5 and horizontal into R6/R7.
        self.assertEqual(
            [cpu.x[0xF510 + i] for i in range(4)],
            [0x05, 0xA0, 0x07, 0x80],
        )
        self.assertEqual(cpu.x[0xF514], 1)  # DA52 reached once
        self.assertEqual(cpu.x[0xF500], 3)  # three native 1829 calls
        self.assertEqual(cpu.x[0xF523], 1)  # non-returning 1937 tail reached
        self.assertEqual(cpu.iram[0x45], 1)  # Stage B consumes this later
        self.assertEqual(cpu.iram[0x4C], 3)
        self.assertEqual(cpu.x[0xFFFF], 3)
        self.assertEqual(cpu.sp, 0x60)

    def test_current_e030_and_a8ca_crop_1920x1080(self):
        cpu = run_current_e030_refresh(1920, 1080)
        self.assertEqual(get16(cpu.x, 0xDA15), 1440)
        self.assertEqual(get16(cpu.x, 0xDA21), 1080)
        self.assertEqual(
            [cpu.x[0xF510 + i] for i in range(4)],
            [0x04, 0x38, 0x05, 0xA0],
        )
        self.assertEqual(cpu.iram[0x45], 2)

    def test_current_e030_and_a8ca_crop_1920x1200(self):
        cpu = run_current_e030_refresh(1920, 1200)
        self.assertEqual(get16(cpu.x, 0xDA15), 1600)
        self.assertEqual(get16(cpu.x, 0xDA21), 1200)
        self.assertEqual(
            [cpu.x[0xF510 + i] for i in range(4)],
            [0x04, 0xB0, 0x06, 0x40],
        )
        self.assertEqual(cpu.iram[0x45], 3)

    def test_second_current_refresh_reloads_native_width_and_clears_stale_marker(self):
        cpu = run_current_e030_refresh(2560, 1440)
        self.assertEqual(cpu.iram[0x45], 1)
        cpu = run_current_e030_refresh(1920, 1440, cpu)
        self.assertEqual(get16(cpu.x, 0xDA15), 1920)
        self.assertEqual(get16(cpu.x, 0xDA21), 1440)
        self.assertEqual(
            [cpu.x[0xF510 + i] for i in range(4)],
            [0x05, 0xA0, 0x07, 0x80],
        )
        self.assertEqual(cpu.x[0xF514], 2)
        self.assertEqual(cpu.x[0xF500], 6)
        self.assertEqual(cpu.x[0xF523], 2)
        self.assertEqual(cpu.iram[0x45], 0)
        self.assertEqual(cpu.iram[0x4C], 3)
        self.assertEqual(cpu.x[0xFFFF], 3)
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



class TestStageAStageBSharedDispatchOrder(unittest.TestCase):
    """Prove Stage A and Stage B belong to the same ordered B3 refresh path."""

    def test_f15f_calls_e030_path_before_fcea_04aa_stage_b_path(self):
        sector3e = read_current_sector(0x3E000)
        sector3f = read_current_sector(0x3F000)

        # E030 calls native A8CA (the candidate replaces this with FFDD).
        self.assertEqual(sector3e[0x043:0x046], bytes.fromhex("12 A8 CA"))

        # B3:F15F executes LCALL EF AF (which calls E030), then LCALL FCEA.
        # FCEA immediately LCALLs 04A4 and LJMPs to 04AA.
        self.assertEqual(
            sector3f[0x15F:0x167],
            bytes.fromhex("C2 06 12 EF AF 12 FC EA"),
        )
        self.assertEqual(
            sector3f[0xCEA:0xCF0],
            bytes.fromhex("12 04 A4 02 04 AA"),
        )

        # Cross-check the Ghidra function-call export:
        # E030 <- EF AF <- F15F, and FCEA <- F15F, 04A4/04AA <- FCEA.
        funcs = (
            ROOT / "docs" / "analysis" / "out" / "D_b3_funcs.tsv"
        ).read_text(encoding="utf-8").splitlines()
        callers = {}
        for line in funcs:
            fields = line.split("\t")
            if len(fields) >= 4 and fields[1].startswith("CODE:"):
                callers[fields[1][5:].lower()] = {
                    x.strip().lower().removeprefix("code:")
                    for x in fields[3].split(",") if x.strip()
                }
        self.assertIn("efaf", callers.get("e030", set()))
        self.assertIn("f15f", callers.get("efaf", set()))
        self.assertIn("f15f", callers.get("fcea", set()))
        self.assertIn("fcea", callers.get("04a4", set()))
        self.assertIn("fcea", callers.get("04aa", set()))


class TestPhysicalA8E6E94EPath(unittest.TestCase):
    """Static contract checks against current physical D sector readbacks."""

    def test_a8e6_normal_branch_reaches_aa45_e94e(self):
        bank5a = read_current_sector(0x5A000)
        bank5f = read_current_sector(0x5F000)
        bank5e = read_current_sector(0x5E000)

        # A8E6: LCALL FEE9; JNC A94C; SETB 07; LCALL AA45.
        # FCBD may affect CY, but FEE9 unconditionally clears it before JNC.
        self.assertEqual(bank5f[0xEE9:0xEEB], bytes.fromhex("C3 22"))
        self.assertEqual(
            bank5a[0x8F2:0x8F9],
            bytes.fromhex("12 FE E9 50 55 D2 07"),
        )
        # JNC's target is A94C. That normal branch clears the local flag
        # and calls AA45, even though the immediate A8F7 call is skipped.
        self.assertEqual((0xA8F7 + 0x55) & 0xFFFF, 0xA94C)
        self.assertEqual(
            bank5a[0x953:0x958],
            bytes.fromhex("C2 07 12 AA 45"),
        )
        # AA45 calls FCEA, loads DA15/16 into R6/R7, then calls E94E.
        self.assertEqual(
            bank5a[0xA45:0xA53],
            bytes.fromhex("12 FC EA 90 DA 15 E0 FE A3 E0 FF 12 E9 4E"),
        )
        # Current FCEA uses MOVX/ANL/JNB/ORL operations and does not alter CY.
        self.assertEqual(
            bank5f[0xCEA:0xCF9],
            bytes.fromhex("90 00 10 E0 54 FD 30 07 04 44 02 F0 22 F0 22"),
        )

        # The physical E94E entry is present in the current 5E000 readback.
        self.assertEqual(
            bank5e[0x94E:0x956],
            bytes.fromhex("AD 07 AC 06 90 00 14 E0"),
        )

    def test_current_bank_selector_bytes_are_carry_neutral(self):
        sector0 = read_current_sector(0x00000)
        sector1 = read_current_sector(0x01000)
        sector3f = read_current_sector(0x3F000)

        # Current FCEA stub: LCALL 04A4; LJMP 04AA.
        self.assertEqual(
            sector3f[0xCEA:0xCF0],
            bytes.fromhex("12 04 A4 02 04 AA"),
        )
        # 04A4 selects bank-2:FE9E; 04AA selects bank-5:FEF4.
        self.assertEqual(
            sector0[0x4A4:0x4B0],
            bytes.fromhex("90 FE 9E 02 01 F2 90 FE F4 02 02 28"),
        )
        self.assertEqual(
            sector0[0x228:0x23A],
            bytes.fromhex("E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 50"),
        )
        self.assertEqual(
            sector1[0xF50:0xF5B],
            bytes.fromhex("F8 74 05 90 FF FF F5 4C F0 E8 22"),
        )
        # 04A4 dispatches through the bank-2 selector at 01F2/1F20.
        self.assertEqual(
            sector0[0x1F2:0x204],
            bytes.fromhex("E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 20"),
        )
        self.assertEqual(
            sector1[0xF20:0xF2B],
            bytes.fromhex("F8 74 02 90 FF FF F5 4C F0 E8 22"),
        )
        # The bank-selector stubs above contain no CY-changing instruction.
        # The bank-2:FE9E target sector (0x2F000), its 0x20000 dispatch table,
        # and the bank-7 targets are not in current readback. Their final
        # carry effect therefore remains unverified.


if __name__ == "__main__":
    unittest.main()
