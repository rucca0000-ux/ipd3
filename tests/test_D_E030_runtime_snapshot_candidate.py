#!/usr/bin/env python3
"""Fail-closed tests for the D E030 runtime snapshot diagnostic candidate."""
from __future__ import annotations

import json
import re
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
BUILDER = ROOT / "tools" / "build_D_E030_runtime_snapshot_candidate.py"
sys.path.insert(0, str(ROOT / "tools"))
from asm8051_subset import assemble


def run_snapshot_subset(code: bytes, xdata: dict[int, int], iram: bytearray) -> None:
    """Execute only the 8051 opcodes used by the snapshot helper."""
    pc = 0x8100
    acc = 0
    dptr = 0
    for _ in range(5000):
        op = code[pc - 0x8100]
        if op == 0x22:  # RET
            return
        if op == 0xE5:  # MOV A,direct
            direct = code[pc - 0x8100 + 1]
            acc = iram[direct]
            pc += 2
        elif op == 0x60:  # JZ rel
            rel = code[pc - 0x8100 + 1]
            pc += 2
            if acc == 0:
                pc = (pc + (rel if rel < 0x80 else rel - 0x100)) & 0xFFFF
        elif op == 0x90:  # MOV DPTR,#imm16
            i = pc - 0x8100
            dptr = (code[i + 1] << 8) | code[i + 2]
            pc += 3
        elif op == 0xE4:  # CLR A
            acc = 0
            pc += 1
        elif op == 0xE0:  # MOVX A,@DPTR
            acc = xdata.get(dptr, 0)
            pc += 1
        elif op == 0xB4:  # CJNE A,#imm,rel
            i = pc - 0x8100
            imm, rel = code[i + 1], code[i + 2]
            pc += 3
            if acc != imm:
                pc = (pc + (rel if rel < 0x80 else rel - 0x100)) & 0xFFFF
        elif op == 0x80:  # SJMP rel
            rel = code[pc - 0x8100 + 1]
            pc += 2
            pc = (pc + (rel if rel < 0x80 else rel - 0x100)) & 0xFFFF
        elif op == 0x02:  # LJMP addr16
            i = pc - 0x8100
            pc = (code[i + 1] << 8) | code[i + 2]
        elif op == 0xA3:  # INC DPTR
            dptr = (dptr + 1) & 0xFFFF
            pc += 1
        elif op == 0xF0:  # MOVX @DPTR,A
            xdata[dptr] = acc
            pc += 1
        elif op == 0x74:  # MOV A,#imm
            acc = code[pc - 0x8100 + 1]
            pc += 2
        elif op == 0x75:  # MOV direct,#imm
            i = pc - 0x8100
            iram[code[i + 1]] = code[i + 2]
            pc += 3
        else:
            raise AssertionError(f"unsupported opcode 0x{op:02X} at 0x{pc:04X}")
    raise AssertionError("snapshot helper did not return within 5000 instructions")


class TestDE030RuntimeSnapshotCandidate(unittest.TestCase):
    def test_candidate_builds_from_exact_wqhd_baseline(self):
        with tempfile.TemporaryDirectory() as td:
            out = Path(td) / "candidate"
            result = subprocess.run(
                [sys.executable, str(BUILDER), "--output-dir", str(out)],
                capture_output=True,
                text=True,
            )
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)

            manifest = json.loads((out / "manifest.prepared.json").read_text())
            self.assertEqual(manifest["status"], "PREPARED_NOT_FLASHED_NOT_AUTHORIZED")
            self.assertEqual(
                set(manifest["sector_pairs"]),
                {"0x5F000", "0x7D000", "0x7F000", "0x88000"},
            )
            self.assertFalse(manifest["combined_flash_image_created"])
            self.assertFalse(manifest["flash_performed"])
            self.assertFalse(manifest["flash_authorized"])
            self.assertFalse(manifest["hardware_test_performed"])
            self.assertEqual(manifest["debug_enable"]["apply_order"], ["0x7D000", "0x7F000"])
            self.assertEqual(manifest["debug_enable"]["restore_order"], ["0x7F000", "0x7D000"])
            self.assertEqual(manifest["sector_apply_order"], ["0x88000", "0x5F000", "0x7D000", "0x7F000"])
            self.assertEqual(manifest["sector_restore_order"], ["0x7F000", "0x7D000", "0x5F000", "0x88000"])
            self.assertTrue(manifest["do_not_use_patch_set"])
            self.assertTrue(manifest["debug_enable"]["do_not_use_patch_set_revert"])
            self.assertEqual(manifest["snapshot"]["status_xdata"]["address"], "0xD7F0")
            self.assertEqual(manifest["snapshot"]["status_xdata"]["complete"], "0x5A")
            self.assertEqual(len(manifest["snapshot"]["data"]), 31)
            self.assertEqual(
                set(manifest["current_wqhd_guard_sha256"]),
                {"0x30000", "0x3E000", "0x3F000", "0x5F000", "0x88000"},
            )
            self.assertEqual(
                manifest["current_wqhd_guard_sha256"]["0x30000"],
                "e185e74830ebcbd45c30fe323aa444bb7ff8e1b7142ad844304a9f1e2d4886d6",
            )

            sector5f = (out / "sector_5F000_new.bin").read_bytes()
            sector7d = (out / "sector_7D000_new.bin").read_bytes()
            sector7f = (out / "sector_7F000_new.bin").read_bytes()
            sector88 = (out / "sector_88000_new.bin").read_bytes()

            self.assertIn(bytes.fromhex("90 81 00 12 02 5E"), sector5f[0xEF4:])
            self.assertIn(bytes.fromhex("12 A8 E6"), sector5f[0xEF4:])
            self.assertIn(bytes.fromhex("12 E9 4E"), sector5f[0xEF4:])
            self.assertEqual(sector7d[0x8B1], 0xE4)
            self.assertEqual(sector7f[0xDCF:0xDD2], bytes.fromhex("7F 00 00"))
            self.assertTrue(any(sector88[0x100:0x100 + manifest["assembled_lengths"]["snapshot_B8_8100"]]))
            self.assertEqual(sector88[:0x28], (out / "sector_88000_orig.bin").read_bytes()[:0x28])

            original88 = (out / "sector_88000_orig.bin").read_bytes()
            changed88 = [(a, b) for a, b in zip(original88, sector88) if a != b]
            self.assertTrue(changed88)
            self.assertTrue(all(a == 0xFF and b != 0xFF for a, b in changed88))

            self.assertTrue((out / "PREPARED_NOT_FLASHED.txt").exists())
            self.assertFalse(list(out.glob("*full*.bin")))
            self.assertFalse(list(out.glob("*combined*.bin")))

    def test_snapshot_helper_executes_and_captures_all_fields(self):
        path = ROOT / "patchset_D_E030_runtime_snapshot_v1" / "source" / "snapshot_post_a8e6_wqhd.asm"
        code, _ = assemble(path.read_text(), 0x8100)

        sources = [
            0xDD03, 0xDD02, 0xDA11, 0xDA12, 0xDA15, 0xDA16,
            0xDA17, 0xDA18, 0xDA1D, 0xDA1E, 0xDA21, 0xDA22,
            0xDA27, 0xDA28, 0xDA29, 0xDA2A, 0xDA2B, 0xDA2C,
            0xD87C, 0xD87D, 0xD88A, 0xD88B, 0xD88C, 0xD88D,
            0xDCF4, 0xDCF5, 0x0014, 0x0015, 0x0016, 0x0017, 0xD9D4,
        ]
        destinations = list(range(0xD7B0, 0xD7CC)) + [0xD7F1, 0xD7F2, 0xD7F3]
        xdata = {address: ((index * 13 + 0x21) & 0xFF) for index, address in enumerate(sources)}
        xdata.update({0xDA15: 0x07, 0xDA16: 0x80, 0xDA21: 0x05, 0xDA22: 0xA0})
        expected = {dst: xdata[src] for dst, src in zip(destinations, sources)}
        iram = bytearray(256)
        iram[0x45] = 1
        iram[0x4D] = 0

        run_snapshot_subset(code, xdata, iram)

        self.assertEqual(xdata[0xD7F0], 0x5A)
        self.assertEqual(iram[0x4D], 0x5A)
        for address, value in expected.items():
            self.assertEqual(xdata[address], value, f"snapshot mismatch at {address:04X}")

    def test_snapshot_helper_rejects_non_wqhd_and_preserves_existing_latch(self):
        path = ROOT / "patchset_D_E030_runtime_snapshot_v1" / "source" / "snapshot_post_a8e6_wqhd.asm"
        code, _ = assemble(path.read_text(), 0x8100)

        # A non-WQHD width clears stale status but does not latch or copy.
        xdata = {0xD7F0: 0x99, 0xDA15: 0x06, 0xDA16: 0x00, 0xDA21: 0x05, 0xDA22: 0xA0}
        iram = bytearray(256)
        iram[0x45] = 1
        run_snapshot_subset(code, xdata, iram)
        self.assertEqual(xdata[0xD7F0], 0)
        self.assertEqual(iram[0x4D], 0)

        # A completed prior snapshot is not overwritten on later input changes.
        xdata = {0xD7F0: 0x5A, 0xD7B0: 0xCC}
        iram = bytearray(256)
        iram[0x4D] = 0x5A
        run_snapshot_subset(code, xdata, iram)
        self.assertEqual(xdata[0xD7F0], 0x5A)
        self.assertEqual(xdata[0xD7B0], 0xCC)

    def test_stage_b_calls_snapshot_after_native_a8e6_before_offset(self):
        source = (
            ROOT / "patchset_D_E030_runtime_snapshot_v1"
            / "source" / "post_a8e6_snapshot_wrapper.asm"
        ).read_text()
        self.assertLess(source.index("LCALL 0xA8E6"), source.index("LCALL 0x025E"))
        self.assertLess(source.index("LCALL 0x025E"), source.index("LCALL 0xE94E"))
        self.assertIn("MOV R7,#0x40", source)
        self.assertIn("MOV 0x45,#0x00", source)

    def test_snapshot_source_only_writes_reserved_xdata(self):
        source = (
            ROOT / "patchset_D_E030_runtime_snapshot_v1"
            / "source" / "snapshot_post_a8e6_wqhd.asm"
        ).read_text()
        destinations = {
            int(value, 16)
            for value in re.findall(
                r"MOV DPTR,#0x([0-9A-Fa-f]{4})\s+MOVX @DPTR,A", source
            )
        }
        allowed = set(range(0xD7B0, 0xD7CC)) | {
            0xD7F0, 0xD7F1, 0xD7F2, 0xD7F3
        }
        self.assertTrue(destinations)
        self.assertTrue(destinations.issubset(allowed), sorted(destinations - allowed))
        self.assertIn("MOV 0x4D,#0x5A", source)
        self.assertIn("MOV A,0x45", source)

    def test_reader_is_read_only_bounded_and_checks_debug_ack(self):
        source = (ROOT / "tools" / "read_D_E030_runtime_snapshot.py").read_text()
        self.assertIn('"scan"', source)
        self.assertIn('"read"', source)
        self.assertIn("0x35 Realtek debug: ACK", source)
        self.assertIn("timeout=15", source)
        self.assertNotIn('"write"', source)
        self.assertNotIn("rtd_isp_write.py", source)

    def test_iram_latch_is_reset_cleared_and_below_stack(self):
        b0 = (
            ROOT / "docs" / "analysis" / "current_D_full_20261219"
            / "c" / "dev_b0.c"
        ).read_text()
        self.assertIn("puVar1 = (undefined1 *)0xff;", b0)
        self.assertIn("while (puVar1 != (undefined1 *)0x0)", b0)
        self.assertIn("SP = 0x53;", b0)
        c_files = list(
            (ROOT / "docs" / "analysis" / "current_D_full_20261219" / "c")
            .glob("dev_b*.c")
        )
        self.assertTrue(c_files)
        self.assertFalse(any("DAT_INTMEM_4D" in p.read_text() for p in c_files))


if __name__ == "__main__":
    unittest.main()
