#!/usr/bin/env python3
"""Regression tests for D aspect v4 input timing fingerprint handling."""
from __future__ import annotations
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(0, str(ROOT / "patches"))
from asm8051_subset import assemble
from emu8051 import CPU

class CPUCarryPSW(CPU):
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

def put16(x, address, value):
    x[address] = (value >> 8) & 0xFF
    x[address + 1] = value & 0xFF

def get16(x, address):
    return (x.get(address, 0) << 8) | x.get(address + 1, 0)

def initial_xdata(mode=1, width=2560, height=1440, hfp=0x1234, vfp=None):
    # DA1D:DA1E is the total vertical range used by native E030's tail.
    # Choose realistic totals for the three modeled timing families.
    if vfp is None:
        vfp = {1440: 0x05DC, 1080: 0x0465, 720: 0x02EE}.get(height, height + 45)
    x = {0xD9D4: mode, 0xDCF5: ((width >> 8) & 0x0F) << 4}
    put16(x, 0xDA15, width)
    put16(x, 0xDA21, height)
    put16(x, 0xDA11, hfp)
    put16(x, 0xDA1D, vfp)
    put16(x, 0xDA23, 0xFFFF)  # native E030 clamps this auxiliary range
    # Seed A8CA's native inline-copy destinations with stale values.
    for address in range(0xD87C, 0xD888):
        x[address] = 0x5A
    return x

def build_code(hstart=8):
    source = (ROOT / "patchset_D_aspect_horizontal_v4" / "source" / "geometry_input_helper_v4.asm").read_text()
    helper, _ = assemble(source, 0x8000)
    output_source = (ROOT / "patchset_D_aspect_horizontal_v3" / "source" / "aspect_output_hooks_v3.asm").read_text()
    output, _ = assemble(output_source, 0x7700)
    wrapper_source = (ROOT / "patchset_D_aspect_horizontal_v4" / "source" / "entry_wrappers_v4_1.asm").read_text()
    entry_wrappers, _ = assemble(wrapper_source, 0x79DC)
    code = bytearray(0x10000)
    code[0x7700:0x7700 + len(output)] = output
    code[0x79DC:0x79DC + len(entry_wrappers)] = entry_wrappers
    assert 0 < len(helper) < 0x1000, len(helper)
    expected_wrappers = bytes.fromhex(
        "C0 E0 C0 D0 90 DD F8 74 01 F0 D0 D0 D0 E0 90 A8 E6 02 80 00 "
        "90 FE FB 02 80 00"
    )
    assert entry_wrappers == expected_wrappers, entry_wrappers.hex()
    assert helper[0] == 0x12, helper[:16].hex()
    code[0x8000:0x8000 + len(helper)] = helper
    assert code[0x8000] == 0x12, code[0x8000:0x8010].hex()
    # Test bank dispatchers: 0x0204 -> native-A8CA-equivalent stub;
    # 0x0228 -> A8E6 stub. The A8CA stub performs its inline-zero copies
    # and records the DA52 argument order (cropped width, then full height).
    code[0x0204:0x0207] = bytes.fromhex("02 03 00")
    code[0x0228:0x022B] = bytes.fromhex("02 04 00")
    a8ca_stub_source = """
        MOV DPTR,#0xD87C
        CLR A
        MOVX @DPTR,A
        INC DPTR
        MOVX @DPTR,A
        INC DPTR
        MOVX @DPTR,A
        INC DPTR
        MOVX @DPTR,A
        INC DPTR
        MOVX @DPTR,A
        INC DPTR
        MOVX @DPTR,A
        INC DPTR
        MOVX @DPTR,A
        INC DPTR
        MOVX @DPTR,A
        INC DPTR
        MOVX @DPTR,A
        INC DPTR
        MOVX @DPTR,A
        INC DPTR
        MOVX @DPTR,A
        INC DPTR
        MOVX @DPTR,A
        MOV DPTR,#0xDA15
        MOVX A,@DPTR
        MOV R6,A
        INC DPTR
        MOVX A,@DPTR
        MOV R7,A
        MOV DPTR,#0xDA21
        MOVX A,@DPTR
        MOV R4,A
        INC DPTR
        MOVX A,@DPTR
        MOV R5,A
        MOV DPTR,#0xD8B4
        MOV A,R6
        MOVX @DPTR,A
        INC DPTR
        MOV A,R7
        MOVX @DPTR,A
        INC DPTR
        MOV A,R4
        MOVX @DPTR,A
        INC DPTR
        MOV A,R5
        MOVX @DPTR,A
        RET
    """
    a8ca_stub, _ = assemble(a8ca_stub_source, 0x0300)
    code[0x0300:0x0300 + len(a8ca_stub)] = a8ca_stub
    # A8E6/EAD6 baseline: HStart=8. It preserves DCF5's width nibble
    # (set by the preceding input-width setup path) and refreshes only HStart[11:8].
    hstart_hi = (hstart >> 8) & 0xFF
    hstart_lo = hstart & 0xFF
    a8e6_stub = (
        bytes.fromhex("90 D8 8A")
        + bytes((0x74, hstart_hi, 0xF0, 0xA3, 0x74, hstart_lo, 0xF0))
        + bytes.fromhex("90 DC F5 E0 54 F0")
        + bytes((0x44, hstart_hi & 0x0F))
        + bytes.fromhex("90 DC F5 F0 90 00 14 F0 A3")
        + bytes((0x74, hstart_lo, 0xF0, 0x22))
    )
    code[0x0400:0x0400 + len(a8e6_stub)] = a8e6_stub
    return code

def run_helper(x, hstart=8):
    cpu = CPUCarryPSW(build_code(hstart), 0, x)
    cpu.run(0x8000)
    assert cpu.sp == 0x60, f"stack imbalance: SP={cpu.sp:#x}"
    return cpu.x

def run_hook(x, hook_address, with_cpu=False):
    code = build_code()
    # 04AA enters the one-shot input-refresh wrapper; 0DFE enters the
    # normal OSD reapply path directly.
    target = 0x79DC if hook_address == 0x04AA else 0x79F0
    hook = bytes((0x90, (target >> 8) & 0xFF, target & 0xFF, 0x02, 0x02, 0x5E))
    code[hook_address:hook_address + 6] = hook
    code[0x025E:0x0261] = bytes((0x02, (target >> 8) & 0xFF, target & 0xFF))
    code[0x0100:0x0104] = bytes((0x12, (hook_address >> 8) & 0xFF, hook_address & 0xFF, 0x22))
    cpu = CPUCarryPSW(code, 0, x)
    cpu.run(0x0100)
    assert cpu.sp == 0x60, f"hook stack imbalance: SP={cpu.sp:#x}"
    return cpu if with_cpu else cpu.x

class TestDAspectInputHelperV4(unittest.TestCase):
    def test_offsets_are_added_to_dynamic_a8e6_hstart_baseline(self):
        # A8E6's real EAD6 path computes D88A/B from live entry state; it is
        # not established to produce a constant 8-pixel baseline. Exercise
        # the helper with a non-8 synthetic baseline and verify it adds only
        # the selected horizontal crop offset.
        x = run_helper(initial_xdata(mode=1), hstart=0x0234)
        self.assertEqual(get16(x, 0xDA15), 1920)
        self.assertTrue(all(x[a] == 0 for a in range(0xD87C, 0xD888)))
        self.assertEqual(get16(x, 0xDA21), 1440)
        self.assertEqual(get16(x, 0xDA23), 60)
        self.assertEqual(get16(x, 0xD88A), 0x0374)  # 0x0234 + 320
        self.assertEqual(x[0xDCF5], 0x73)
        self.assertEqual(x[0x0014], 0x73)
        self.assertEqual(x[0x0015], 0x74)

        x = run_helper(initial_xdata(mode=4), hstart=0x0234)
        self.assertEqual(get16(x, 0xDA15), 1800)
        self.assertTrue(all(x[a] == 0 for a in range(0xD87C, 0xD888)))
        self.assertEqual(get16(x, 0xDA21), 1440)
        self.assertEqual(get16(x, 0xDA23), 60)
        self.assertEqual(get16(x, 0xD88A), 0x03B0)  # 0x0234 + 380
        self.assertEqual(x[0xDCF5], 0x73)
        self.assertEqual(x[0x0014], 0x73)
        self.assertEqual(x[0x0015], 0xB0)

    def test_e030_tail_preserves_a_smaller_existing_auxiliary_range(self):
        x = initial_xdata(mode=1)
        put16(x, 0xDA23, 30)
        x = run_helper(x)
        self.assertEqual(get16(x, 0xDA23), 30)
        self.assertEqual(get16(x, 0xDA21), 1440)
        self.assertEqual(get16(x, 0xDA15), 1920)

    def test_wqhd_c_and_repeated_call_do_not_accumulate(self):
        x = initial_xdata(mode=1)
        x = run_helper(x)
        self.assertEqual(get16(x, 0xDA15), 1920)
        self.assertEqual(get16(x, 0xD88A), 0x0148)
        self.assertEqual(x[0xDCF5], 0x71)  # width high nibble + HStart[11:8]
        self.assertEqual(x[0x0014], x[0xDCF5])
        self.assertEqual(x[0x0015], x[0xD88B])
        self.assertEqual(x[0xDDE0], 0xA5)
        self.assertEqual(get16(x, 0xDA29), 0)
        self.assertEqual(get16(x, 0xDA2B), 2048)
        self.assertEqual(get16(x, 0xDA35), 1536)
        self.assertEqual(get16(x, 0xDDF0), 0x1234)
        self.assertEqual(get16(x, 0xDDF2), 0x05DC)
        x = run_helper(x)
        self.assertEqual(get16(x, 0xDA15), 1920)
        self.assertEqual(get16(x, 0xD88A), 0x0148)
        self.assertEqual(x[0xDCF5], 0x71)
        self.assertEqual(x[0xDDE0], 0xA5)

    def test_mode_change_wqhd_c_to_l(self):
        x = run_helper(initial_xdata(mode=1))
        x[0xD9D4] = 2
        x = run_helper(x)
        self.assertEqual(get16(x, 0xDA15), 640)
        self.assertEqual(get16(x, 0xD88A), 0x0008)
        self.assertEqual(x[0xDCF5], 0x20)
        self.assertEqual(x[0xDDE1], 2)
        self.assertEqual(get16(x, 0xDA29), 1364)
        self.assertEqual(get16(x, 0xDA2B), 684)

    def test_wqhd_to_5_4_restores_then_crops_to_1800(self):
        x = run_helper(initial_xdata(mode=1))
        x[0xD9D4] = 4
        x = run_helper(x)
        self.assertEqual(get16(x, 0xDA15), 1800)
        self.assertEqual(get16(x, 0xDA21), 1440)
        self.assertEqual(get16(x, 0xD88A), 0x0184)  # 380 px crop + 8 px A8E6 baseline
        self.assertEqual(x[0xDCF5], 0x71)
        self.assertEqual(x[0xDDE0], 0xA5)
        self.assertEqual(x[0xDDE1], 0x0A)
        self.assertEqual(get16(x, 0xDA29), 64)
        self.assertEqual(get16(x, 0xDA2B), 1920)

    def test_5_4_to_4_3_restores_full_source_width(self):
        x = run_helper(initial_xdata(mode=4))
        self.assertEqual(get16(x, 0xDA15), 1800)
        x[0xD9D4] = 0
        x = run_helper(x)
        self.assertEqual(get16(x, 0xDA15), 2560)
        self.assertEqual(get16(x, 0xDA21), 1440)
        self.assertEqual(x[0xDDE0], 0)
        self.assertEqual(x[0xDDE1], 0)
        self.assertEqual(get16(x, 0xDA29), 0)
        self.assertEqual(get16(x, 0xDA2B), 2048)

    def test_native_1920x1440_same_fingerprint_is_not_restored_on_input_refresh(self):
        # Native 1920x1440 matches the cropped WQHD C dimensions. Keep the
        # HFreq/VTotal fingerprint identical to expose the collision; the
        # real B3:FCEA input-refresh entry must invalidate stale crop state.
        x = run_helper(initial_xdata(mode=1))
        x[0xDA15], x[0xDA16] = 0x07, 0x80
        x[0xDA21], x[0xDA22] = 0x05, 0xA0
        x = run_hook(x, 0x04AA)
        self.assertEqual(get16(x, 0xDA15), 1920)
        self.assertEqual(get16(x, 0xDA21), 1440)
        self.assertEqual(x[0xDDE0], 0)
        self.assertEqual(x[0xDDE1], 0)
        self.assertEqual(x.get(0xDDF8, 0), 0)
        self.assertEqual(x[0xDCF5], 0x70)
        self.assertEqual(get16(x, 0xDA29), 0)
        self.assertEqual(get16(x, 0xDA2B), 2048)

    def test_common_stub_04aa_entry_preserves_original_target_dptr(self):
        cpu = run_hook(initial_xdata(mode=2), 0x04AA, with_cpu=True)
        x = cpu.x
        self.assertEqual(get16(x, 0xDA15), 640)
        self.assertEqual(get16(x, 0xDA29), 1364)
        self.assertEqual(get16(x, 0xDA2B), 684)
        self.assertEqual((cpu.rd(0x83) << 8) | cpu.rd(0x82), 0xA8E6)

    def test_common_stub_0dfe_entry_preserves_original_target_dptr(self):
        cpu = run_hook(initial_xdata(mode=3), 0x0DFE, with_cpu=True)
        x = cpu.x
        self.assertEqual(get16(x, 0xDA15), 1920)
        self.assertEqual(get16(x, 0xD88A), 0x0288)
        self.assertEqual(x[0xDCF5], 0x72)
        self.assertEqual(get16(x, 0xDA29), 0)
        self.assertEqual(get16(x, 0xDA2B), 2048)
        self.assertEqual((cpu.rd(0x83) << 8) | cpu.rd(0x82), 0xFEFB)

    def test_1080p_and_720p_c_l_r_crop_geometry(self):
        cases = (
            (1920, 1080, 1, 1440, 0x00F8, 0x50),
            (1920, 1080, 2, 480,  0x0008, 0x10),
            (1920, 1080, 3, 1440, 0x01E8, 0x51),
            (1280, 720,  1, 960,  0x00A8, 0x30),
            (1280, 720,  2, 320,  0x0008, 0x10),
            (1280, 720,  3, 960,  0x0148, 0x31),
            (1920, 1080, 4, 1350, 0x0125, 0x51),
            (1280, 720,  4, 900,  0x00C6, 0x30),
        )
        for width, height, mode, cropped_width, hstart, packed_value in cases:
            with self.subTest(width=width, height=height, mode=mode):
                x = run_helper(initial_xdata(mode=mode, width=width, height=height))
                self.assertEqual(get16(x, 0xDA15), cropped_width)
                self.assertEqual(get16(x, 0xDA21), height)  # source vertical active area is never cropped
                self.assertEqual(get16(x, 0xDA33), 0)       # scaler output starts at panel row 0
                self.assertEqual(get16(x, 0xDA35), 1536)    # scaler output always fills panel height
                self.assertEqual(get16(x, 0xD88A), hstart)
                self.assertEqual(x[0xDCF5], packed_value)
                self.assertEqual(x[0xDDE0], 0xA5)

    def test_input_refresh_then_osd_reapply_does_not_accumulate_offset(self):
        # This is the real B3:FCEA -> F8C0 call order in the D input-update path.
        x = initial_xdata(mode=1)
        x = run_hook(x, 0x04AA)
        self.assertEqual(get16(x, 0xD88A), 0x0148)
        x = run_hook(x, 0x0DFE)
        self.assertEqual(get16(x, 0xDA15), 1920)
        self.assertEqual(get16(x, 0xD88A), 0x0148)
        self.assertEqual(x[0xDCF5], 0x71)
        self.assertEqual(x[0xDDE0], 0xA5)

    def test_wqhd_refresh_timing_change_reapplies_crop_when_new_width_is_present(self):
        x = run_helper(initial_xdata(mode=1))
        put16(x, 0xDA15, 2560)
        put16(x, 0xDA21, 1440)
        put16(x, 0xDA11, 0x1235)
        x = run_hook(x, 0x04AA)
        x = run_hook(x, 0x0DFE)
        self.assertEqual(get16(x, 0xDA15), 1920)
        self.assertEqual(get16(x, 0xD88A), 0x0148)
        self.assertEqual(x[0xDDE0], 0xA5)
        self.assertEqual(x.get(0xDDF8, 0), 0)
        self.assertEqual(x[0xDCF5], 0x71)
        self.assertEqual(get16(x, 0xDA29), 0)
        self.assertEqual(get16(x, 0xDA2B), 2048)
        self.assertEqual(get16(x, 0xDDF0), 0x1235)

if __name__ == "__main__":
    unittest.main()
