#!/usr/bin/env python3
"""Contract tests for the D v4 bank-3 DA52 dispatch stub.

The test models the DPTR + common bank-selector call idiom and DA52's
register-to-XDATA argument transfer. It is not a full bank-switch or scaler
emulator and does not claim hardware validation.
"""
from __future__ import annotations

import base64
import hashlib
import subprocess
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tests"))
sys.path.insert(0, str(ROOT / "patches"))

from test_D_aspect_input_helper_v4 import (  # noqa: E402
    CPUCarryPSW,
    build_code,
    get16,
    initial_xdata,
)


class TestDAspectDA52DispatchContract(unittest.TestCase):
    def test_v4_preview_builder_uses_flashed_v2_sector_as_rollback_baseline(self):
        baseline_path = (
            ROOT / "patchset_D_aspect_horizontal_v4" / "reference"
            / "sector_5f000_v2_current.b64"
        )
        encoded = "".join(baseline_path.read_text(encoding="ascii").split())
        baseline = base64.b64decode(encoded)
        self.assertEqual(len(baseline), 0x1000)
        self.assertEqual(
            hashlib.sha256(baseline).hexdigest(),
            "9fe3a094c60a8dde47d69f286358719505a02876aa79e4be8d0fc57af2116300",
        )
        self.assertEqual(
            hashlib.sha256(baseline[0xEF4:0xEF4 + 137]).hexdigest(),
            "68821056f61c662da4e18a1680848ea6a296d7b3f6bf96ede8cb8b07bc4b4e0b",
        )
        subprocess.run(
            [sys.executable, str(ROOT / "tools" / "build_aspect_v4_preview.py")],
            cwd=ROOT,
            check=True,
            capture_output=True,
            text=True,
        )
        manifest = (
            ROOT / "patchset_D_aspect_horizontal_v4" / "build_preview"
            / "manifest.preview.json"
        ).read_text(encoding="utf-8")
        self.assertIn('"current_v2_sector_sources"', manifest)
        self.assertIn(
            "9fe3a094c60a8dde47d69f286358719505a02876aa79e4be8d0fc57af2116300",
            manifest,
        )

    def test_wqhd_c_dispatch_target_and_register_arguments(self):
        code = build_code()

        # Abstract bank-3 dispatch stub:
        # - preserve DPTR target and R4-R7 arguments for assertions;
        # - model the common 0x0204 selector values (bank 3);
        # - model the first four DA52 writes to D8B4..D8B7;
        # - return to the helper's LCALL continuation.
        da52_stub = bytes.fromhex(
            "C0 E0 C0 82 C0 83 C0 D0 "        # save ACC, DPTR, PSW
            "D0 E0 90 F1 2B F0 "              # capture entry PSW
            "D0 E0 90 F1 00 F0 A3 D0 E0 F0 "  # capture target DPTR high/low
            "D0 E0 90 F1 2A F0 "              # capture entry ACC
            "C0 F0 D0 E0 90 F1 2C F0 "     # capture entry B
            "90 F1 16 E8 F0 A3 E9 F0 A3 EA F0 A3 EB F0 "  # capture original R0-R3
            "90 F1 02 EC F0 A3 ED F0 A3 EE F0 A3 EF F0 "  # capture DA52 args
            "75 4C 03 "                      # DAT_INTMEM_4c = 3
            "90 FF FF 74 03 F0 "              # XDATA FFFF = bank 3
            "90 F1 14 74 03 F0 "              # retain bank-3 selector observation
            "90 F1 10 74 01 F0 "              # DA52-entry marker
            "90 D8 B4 EE F0 A3 EF F0 A3 EC F0 A3 ED F0 "
            "78 EE 79 EE 7A EE 7B EE 7C EE 7D EE 7E EE 7F EE "
            "74 EE 75 F0 EE 75 D0 00 22"
        )
        code[0x0300:0x0300 + len(da52_stub)] = da52_stub

        # The 0x0228 test dispatcher records that A8E6 was entered after
        # DA52, then jumps to the existing simplified A8E6/EAD6 stub.
        code[0x0228:0x022B] = bytes.fromhex("02 04 00")
        a8e6_marker = bytes.fromhex(
            "C0 E0 C0 82 C0 83 C0 D0 "        # save ACC, DPTR, PSW
            "D0 E0 90 F1 27 F0 "              # capture entry PSW
            "D0 E0 90 F1 12 F0 A3 D0 E0 F0 "  # capture target DPTR high/low
            "D0 E0 90 F1 26 F0 "              # capture entry ACC
            "C0 F0 D0 E0 90 F1 28 F0 "     # capture entry B
            "90 F1 1E E8 F0 A3 E9 F0 A3 EA F0 A3 EB F0 "
            "A3 EC F0 A3 ED F0 A3 EE F0 A3 EF F0 "  # capture original R0-R7
            "75 4C 05 90 FF FF 74 05 F0 "     # model bank-5 selector
            "90 F1 11 74 02 F0 "              # A8E6-entry marker
            "90 F1 26 E0 C0 E0 "              # save original ACC
            "90 F1 13 E0 C0 E0 "              # save original DPL
            "90 F1 12 E0 C0 E0 "              # save original DPH
            "D0 83 D0 82 D0 E0 "              # restore DPTR and ACC
            "02 05 00"
        )
        a8e6_stub = bytes.fromhex(
            "90 D8 8A E4 F0 A3 74 08 F0 "
            "90 DC F5 E0 54 F0 90 DC F5 F0 "
            "90 00 14 F0 A3 74 08 F0 22"
        )
        code[0x0400:0x0400 + len(a8e6_marker)] = a8e6_marker
        code[0x0500:0x0500 + len(a8e6_stub)] = a8e6_stub

        cpu = CPUCarryPSW(code, 0, initial_xdata(mode=1))
        cpu.A = 0x22
        for n in range(8):
            cpu.setR(n, 0x11 + n)
        cpu.wr(0xF0, 0x66)
        cpu.wr(0xD0, 0x80)  # original CY=1, register bank 0
        cpu.dptr = 0xA8E6
        cpu.run(0x8000)

        # DPTR target and R4-R7 calling convention:
        # R4/R5 = vertical DA21/DA22 = 1440;
        # R6/R7 = horizontal DA15/DA16 = 1920.
        self.assertEqual(cpu.x[0xF100], 0xDA)
        self.assertEqual(cpu.x[0xF101], 0x52)
        self.assertEqual(cpu.x[0xF12A], 0x22)  # DA52 receives original ACC
        self.assertEqual(cpu.x[0xF12B], 0x80)  # DA52 receives original PSW
        self.assertEqual(cpu.x[0xF12C], 0x66)  # DA52 receives original B
        self.assertEqual(
            [cpu.x[0xF102 + i] for i in range(4)],
            [0x05, 0xA0, 0x07, 0x80],
        )
        self.assertEqual(
            [cpu.x[0xF116 + i] for i in range(4)],
            [0x11, 0x12, 0x13, 0x14],
        )  # DA52 sees original R0-R3

        # Selector state and DA52's decompiled argument stores.
        self.assertEqual(cpu.x[0xF114], 3)  # DA52 selected bank 3
        self.assertEqual(cpu.iram[0x4C], 5)  # A8E6 then selected bank 5
        self.assertEqual(cpu.x[0xFFFF], 5)
        self.assertEqual(cpu.x[0xF112], 0xA8)
        self.assertEqual(cpu.x[0xF113], 0xE6)
        self.assertEqual(cpu.x[0xF126], 0x22)  # A8E6 receives original ACC
        self.assertEqual(cpu.x[0xF127], 0x80)  # A8E6 receives original PSW
        self.assertEqual(cpu.x[0xF128], 0x66)  # A8E6 receives original B
        self.assertEqual(
            [cpu.x[0xD8B4 + i] for i in range(4)],
            [0x07, 0x80, 0x05, 0xA0],
        )

        # Both stubs ran; source order is DA52 before A8E6.
        self.assertEqual(cpu.x[0xF110], 1)
        self.assertEqual(cpu.x[0xF111], 2)
        self.assertEqual(
            [cpu.x[0xF11E + i] for i in range(8)],
            [0x11 + i for i in range(8)],
        )  # A8E6 receives the original R0-R7 context

        # Final RET restores the entire original caller context.
        self.assertEqual([cpu.R(n) for n in range(8)], [0x11 + n for n in range(8)])
        self.assertEqual(cpu.A, 0x22)
        self.assertEqual(cpu.rd(0xF0), 0x66)
        self.assertEqual(cpu.rd(0xD0), 0x80)
        self.assertEqual(cpu.dptr, 0xA8E6)

        # Target geometry remains horizontal-only.
        self.assertEqual(get16(cpu.x, 0xDA15), 1920)
        self.assertEqual(get16(cpu.x, 0xDA21), 1440)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x0148)
        self.assertEqual(cpu.x[0xDCF5], 0x71)
        self.assertEqual(cpu.x[0x0014], 0x71)
        self.assertEqual(cpu.sp, 0x60)

    def test_non_wqhd_input_does_not_enter_da52_stub(self):
        code = build_code()
        code[0x0300:0x0301] = b"\x22"
        cpu = CPUCarryPSW(code, 0, initial_xdata(mode=1, width=1920, height=1440))
        cpu.run(0x8000)
        self.assertNotIn(0xF110, cpu.x)
        self.assertEqual(get16(cpu.x, 0xDA15), 1920)
        self.assertEqual(get16(cpu.x, 0xDA21), 1440)
        self.assertEqual(cpu.sp, 0x60)


if __name__ == "__main__":
    unittest.main()
