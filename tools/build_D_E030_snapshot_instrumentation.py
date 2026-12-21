#!/usr/bin/env python3
"""Build a temporary, non-flashed D-board XDATA snapshot instrumentation patch set."""
from __future__ import annotations

import argparse
import hashlib
import json
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
SECTOR_SIZE = 0x1000
FULL_DUMP_SHA256_EXPECTED = "99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1"
WQHD_POSTWRITE_SHA256 = {
    0x5F000: "c69216bcad055963389b4bf06caa50c840d18b1531ca42801c116f2e88eb9855",
    0x88000: "33293bebf26ac5a2ff36e0c00fb8856898478fab099327e6c912e52aa33d95c0",
}
BASE_SOURCE = ROOT / "patchset_D_E030_native_crop_v1" / "source" / "post_a8e6_hstart_wrapper.asm"
INSTRUMENTED_SOURCE = ROOT / "patchset_D_E030_snapshot_instrumentation_v1" / "source" / "post_a8e6_snapshot_wrapper.asm"
SNAPSHOT_SOURCE = ROOT / "patchset_D_E030_snapshot_instrumentation_v1" / "source" / "xdata_snapshot_helper.asm"


def sha256(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def assemble_file(path: Path, base: int) -> bytes:
    sys.path.insert(0, str(ROOT / "tools"))
    from asm8051_subset import assemble
    code, _labels = assemble(path.read_text(encoding="utf-8"), base)
    return bytes(code)


def write_pair(directory: Path, address: int, original: bytes, new: bytes) -> None:
    directory.mkdir(parents=True, exist_ok=True)
    stem = f"sector_{address:05X}"
    (directory / f"{stem}_orig.bin").write_bytes(original)
    (directory / f"{stem}_new.bin").write_bytes(new)


def changed_offsets(original: bytes, new: bytes) -> list[int]:
    return [i for i, (a, b) in enumerate(zip(original, new)) if a != b]


def fills_only(new: bytes, original: bytes) -> bool:
    return all(old == 0xFF for n, old in zip(new, original) if n != old)


def circular_contains(start: int, length: int, address: int) -> bool:
    return ((address - start) & 0xFFFF) < length


def verify_scratch_range(full_dump: bytes) -> None:
    start, end = 0xD7DF, 0xD7FF
    for address in range(start, end + 1):
        symbol = f"DAT_EXTMEM_{address:04X}"
        for bank in range(9):
            c_path = (
                ROOT / "docs" / "analysis" / "current_D_full_20261219" /
                "c" / f"dev_b{bank}.c"
            )
            if symbol in c_path.read_text(encoding="utf-8").upper():
                raise RuntimeError(f"current D C analysis references {symbol} in bank {bank}")
        pattern = bytes((0x90, address >> 8, address & 0xFF))
        if pattern in full_dump:
            raise RuntimeError(f"literal MOV DPTR,#{address:04X} exists in current D dump")
        if circular_contains(0xD87C, 0xD801, address):
            raise RuntimeError(f"{address:04X} intersects the audited CDD9 fill range")
        if not (0xD700 <= address <= 0xFCFF):
            raise RuntimeError(f"{address:04X} is outside the reset-time XDATA clear")


def build_candidate(output_dir: Path) -> dict:
    if output_dir.exists():
        raise FileExistsError(f"Refusing to overwrite existing output: {output_dir}")

    sys.path.insert(0, str(ROOT / "tools"))
    from current_d_full_readback import FULL_DUMP_SHA256, load_full_dump

    full = load_full_dump()
    if len(full) != 0x100000:
        raise RuntimeError(f"unexpected D full dump size: {len(full):#x}")
    full_sha = sha256(full)
    if full_sha != FULL_DUMP_SHA256 or full_sha != FULL_DUMP_SHA256_EXPECTED:
        raise RuntimeError(
            f"pinned D full dump SHA mismatch: actual={full_sha}, "
            f"module={FULL_DUMP_SHA256}, expected={FULL_DUMP_SHA256_EXPECTED}"
        )

    # Rebuild the already-flashed WQHD baseline; do not use pre-write 5F000/88000.
    with tempfile.TemporaryDirectory(prefix="d_e030_snapshot_base_") as td:
        base_out = Path(td) / "native_wqhd"
        subprocess.run(
            [
                sys.executable,
                str(ROOT / "tools" / "build_D_E030_native_crop_candidate.py"),
                "--output-dir",
                str(base_out),
            ],
            cwd=ROOT,
            check=True,
        )
        s5_orig = (base_out / "sector_5F000_new.bin").read_bytes()
        s88_orig = (base_out / "sector_88000_new.bin").read_bytes()

    if sha256(s5_orig) != WQHD_POSTWRITE_SHA256[0x5F000]:
        raise RuntimeError("WQHD post-write sector 5F000 does not match pinned current state")
    if sha256(s88_orig) != WQHD_POSTWRITE_SHA256[0x88000]:
        raise RuntimeError("WQHD post-write sector 88000 does not match pinned current state")

    s7d_orig = full[0x7D000:0x7E000]
    s7f_orig = full[0x7F000:0x80000]
    if len(s7d_orig) != SECTOR_SIZE or len(s7f_orig) != SECTOR_SIZE:
        raise RuntimeError("failed to extract DDC debug sectors from current D dump")

    # These are the exact current-D bytes targeted by the reference DDC debug procedure.
    if s7d_orig[0x8B1] != 0xEF:
        raise RuntimeError(f"unexpected B7:D8B1 byte: {s7d_orig[0x8B1]:02X}, expected EF")
    if s7f_orig[0xDCF:0xDD2] != bytes.fromhex("12 E7 82"):
        raise RuntimeError(
            "unexpected B7:FDCF bytes: "
            + s7f_orig[0xDCF:0xDD2].hex(" ").upper()
        )

    base_stage_b = assemble_file(BASE_SOURCE, 0xFEF4)
    instrumented_stage_b = assemble_file(INSTRUMENTED_SOURCE, 0xFEF4)
    snapshot_helper = assemble_file(SNAPSHOT_SOURCE, 0x8600)

    if len(base_stage_b) != 138:
        raise RuntimeError(f"unexpected current Stage-B helper length: {len(base_stage_b)}")
    if len(instrumented_stage_b) != 152:
        raise RuntimeError(f"unexpected instrumented Stage-B helper length: {len(instrumented_stage_b)}")
    if len(snapshot_helper) != 231:
        raise RuntimeError(f"unexpected snapshot helper length: {len(snapshot_helper)}")
    if instrumented_stage_b.count(bytes.fromhex("90 86 00 12 02 5E")) != 2:
        raise RuntimeError("expected exactly two calls to B8:8600 through B0:025E")

    # Pin the complete Stage-B byte delta: two bank-8 calls, one skip over the
    # non-WQHD call, and the adjusted JZ displacement. No other instruction
    # bytes are allowed to drift from the already-flashed helper.
    call = bytes.fromhex("90 86 00 12 02 5E")
    e94e = bytes.fromhex("12 E9 4E")
    marker_clear = bytes.fromhex("75 45 00")
    jz_signature = bytes.fromhex("E5 45 60")
    if any(base_stage_b.count(sig) != 1 for sig in (e94e, marker_clear, jz_signature)):
        raise RuntimeError("could not uniquely locate Stage-B insertion anchors")
    first_insert = base_stage_b.index(e94e) + len(e94e)
    second_insert = base_stage_b.index(marker_clear) + len(marker_clear)
    jz_disp = base_stage_b.index(jz_signature) + len(jz_signature)
    adjusted_base = bytearray(base_stage_b)
    adjusted_base[jz_disp] = (adjusted_base[jz_disp] + 8) & 0xFF
    expected_stage_b = (
        bytes(adjusted_base[:first_insert])
        + call
        + bytes(adjusted_base[first_insert:second_insert])
        + bytes.fromhex("80 06")
        + call
        + bytes(adjusted_base[second_insert:])
    )
    if instrumented_stage_b != expected_stage_b:
        raise RuntimeError("instrumented Stage-B code contains an unintended byte change")

    if s5_orig[0xEF4:0xEF4 + len(base_stage_b)] != base_stage_b:
        raise RuntimeError("current WQHD sector 5F000 does not contain the expected Stage-B helper")
    if any(value != 0xFF for value in s5_orig[0xEF4 + len(base_stage_b):]):
        raise RuntimeError("unexpected non-FF data after current Stage-B helper")
    if any(value != 0xFF for value in s88_orig[0x28:]):
        raise RuntimeError("current WQHD sector 88000 is not erased after its 40-byte Stage-A helper")
    if any(value != 0xFF for value in s88_orig[0x600:0x600 + len(snapshot_helper)]):
        raise RuntimeError("B8:8600 snapshot helper destination is not erased")

    verify_scratch_range(full)

    s5_new = bytearray(s5_orig)
    s5_new[0xEF4:0xEF4 + len(instrumented_stage_b)] = instrumented_stage_b

    s88_new = bytearray(s88_orig)
    s88_new[0x600:0x600 + len(snapshot_helper)] = snapshot_helper

    s7d_new = bytearray(s7d_orig)
    s7d_new[0x8B1] = 0xE4

    s7f_new = bytearray(s7f_orig)
    s7f_new[0xDCF:0xDD2] = bytes.fromhex("7F 00 00")

    sectors = {
        0x5F000: (s5_orig, bytes(s5_new), set(range(0xEF4, 0xEF4 + len(instrumented_stage_b)))),
        0x88000: (s88_orig, bytes(s88_new), set(range(0x600, 0x600 + len(snapshot_helper)))),
        0x7D000: (s7d_orig, bytes(s7d_new), {0x8B1}),
        0x7F000: (s7f_orig, bytes(s7f_new), set(range(0xDCF, 0xDD2))),
    }
    for address, (original, new, allowed) in sectors.items():
        diffs = set(changed_offsets(original, new))
        if not diffs:
            raise RuntimeError(f"sector {address:05X} unexpectedly has no changes")
        if not diffs.issubset(allowed):
            extra = sorted(diffs - allowed)
            raise RuntimeError(f"unexpected sector {address:05X} changes: {extra[:20]}")

    expected_write_order = [0x88000, 0x5F000, 0x7D000, 0x7F000]
    actual_write_order = sorted(
        sectors,
        key=lambda address: (
            not fills_only(sectors[address][1], sectors[address][0]),
            address,
        ),
    )
    if actual_write_order != expected_write_order:
        raise RuntimeError(f"patch-set write order changed: {actual_write_order!r}")

    output_dir.mkdir(parents=True)
    write_dir = output_dir / "write_set"
    for address, (original, new, _allowed) in sectors.items():
        write_pair(write_dir, address, original, new)

    # Restore DDC in the required reverse order: interrupt route first, then address.
    restore_interrupt = output_dir / "restore_interrupt_first"
    write_pair(restore_interrupt, 0x7F000, sectors[0x7F000][1], sectors[0x7F000][0])

    restore_address = output_dir / "restore_address_second"
    write_pair(restore_address, 0x7D000, sectors[0x7D000][1], sectors[0x7D000][0])

    restore_code = output_dir / "restore_code_last"
    write_pair(restore_code, 0x5F000, sectors[0x5F000][1], sectors[0x5F000][0])
    write_pair(restore_code, 0x88000, sectors[0x88000][1], sectors[0x88000][0])

    (output_dir / "base_stage_b_B5_FEF4.bin").write_bytes(base_stage_b)
    (output_dir / "stage_b_B5_FEF4.bin").write_bytes(instrumented_stage_b)
    (output_dir / "snapshot_helper_B8_8600.bin").write_bytes(snapshot_helper)
    (output_dir / "README.txt").write_text(
        (ROOT / "patchset_D_E030_snapshot_instrumentation_v1" / "README.md").read_text(encoding="utf-8"),
        encoding="utf-8",
    )

    def sector_record(address: int) -> dict:
        original, new, _allowed = sectors[address]
        return {
            "original_sha256": sha256(original),
            "instrumented_sha256": sha256(new),
            "changed_bytes": len(changed_offsets(original, new)),
            "fills_only": fills_only(new, original),
        }

    manifest = {
        "status": "PREPARED_NOT_FLASHED_NOT_AUTHORIZED",
        "board": "D",
        "flash_performed": False,
        "flash_authorized": False,
        "combined_flash_image_created": False,
        "requires_explicit_user_approval_before_write": True,
        "current_full_readback_sha256": full_sha,
        "current_wqhd_postwrite_sector_sha256": {
            "0x5F000": sha256(s5_orig),
            "0x88000": sha256(s88_orig),
        },
        "helper_lengths": {
            "base_stage_b_B5_FEF4": len(base_stage_b),
            "instrumented_stage_b_B5_FEF4": len(instrumented_stage_b),
            "snapshot_helper_B8_8600": len(snapshot_helper),
        },
        "stage_b_logical_delta": [
            "insert one 6-byte bank-8 call immediately after LCALL E94E",
            "insert SJMP +6 and one 6-byte bank-8 call in the non-WQHD branch",
            "increase the existing JZ displacement by 8 bytes",
            "all other Stage-B bytes must match the base helper exactly after alignment",
        ],
        "sectors": {
            f"0x{address:05X}": sector_record(address)
            for address in sorted(sectors)
        },
        "write_set_order_expected": [f"0x{x:05X}" for x in expected_write_order],
        "restore_order_required": ["0x7F000", "0x7D000", "0x5F000", "0x88000"],
        "restore_directories_sequence": [
            "restore_interrupt_first",
            "restore_address_second",
            "restore_code_last",
        ],
        "ddc_debug": {
            "debug_slave_7bit": "0x35",
            "temporary_ddc_ci_slave_7bit": "0x37",
            "apply_order": [
                "0x7D000: B7:D8B1 EF->E4 (select debug slave)",
                "0x7F000: B7:FDCF 12 E7 82->7F 00 00 (route interrupt handler)",
            ],
            "restore_order": [
                "0x7F000 first (restore interrupt handler)",
                "0x7D000 second (restore DDC address selection)",
            ],
            "host_reads_require_hdmi_input_selected": True,
            "read_protocol": "send 0x3A while MCU runs, wait 50 ms for the main-loop command, send 0x80 0x01 to halt before fetching the result, read one byte, then send 0x80 0x00 to resume; 0x3B writes are sent while running and verified with this read sequence.",
            "observed_bus5_scan_before_patch": {
                "0x35": "NACK",
                "0x37": "ACK",
                "0x50": "ACK",
                "interpretation": "HDMI DDC path was reached; debug slave was not selected. This is not evidence of a wrong I2C bus number.",
            },
        },
        "snapshot": {
            "entry": "B8:8600",
            "called_via": "B0:025E",
            "trigger_xdata": "0xD7FF=0xA5",
            "complete_status": "0xD7FF=0x5A",
            "incomplete_status": "0xD7FF=0x00",
            "data_range": "0xD7E0..0xD7F9",
            "capture_timing": {
                "WQHD_marker_0x45": "after native A8E6 and E94E, before the existing +320 HStart adjustment",
                "other_modes": "after native A8E6, before returning from the wrapper",
            },
            "fields": [
                {"offset": "0xD7E0", "source": "0xD9D4", "meaning": "packed OSD state: low three bits aspect ratio, bit 3 DDC/CI, bit 4 DCR"},
                {"offset": "0xD7E1", "source": "0xDD03", "meaning": "input/event marker"},
                {"offset": "0xD7E2", "source": "0xDA15", "meaning": "active input width high"},
                {"offset": "0xD7E3", "source": "0xDA16", "meaning": "active input width low"},
                {"offset": "0xD7E4", "source": "0xDA17", "meaning": "native geometry state"},
                {"offset": "0xD7E5", "source": "0xDA18", "meaning": "native geometry state"},
                {"offset": "0xD7E6", "source": "0xDA21", "meaning": "active input height high"},
                {"offset": "0xD7E7", "source": "0xDA22", "meaning": "active input height low"},
                {"offset": "0xD7E8", "source": "0xD88A", "meaning": "native HStart high"},
                {"offset": "0xD7E9", "source": "0xD88B", "meaning": "native HStart low"},
                {"offset": "0xD7EA", "source": "0xDCF4", "meaning": "packed geometry shadow high"},
                {"offset": "0xD7EB", "source": "0xDCF5", "meaning": "packed HStart/width shadow"},
                {"offset": "0xD7EC", "source": "0x0014", "meaning": "live VGIP shadow byte 0"},
                {"offset": "0xD7ED", "source": "0x0015", "meaning": "live VGIP HStart low"},
                {"offset": "0xD7EE", "source": "0x0016", "meaning": "live VGIP shadow byte 2"},
                {"offset": "0xD7EF", "source": "0x0017", "meaning": "live VGIP shadow byte 3"},
                {"offset": "0xD7F0", "source": "0xD9D0", "meaning": "low nibble language; high nibble input-menu index (active HDMI/USB-C mapping pending)"},
                {"offset": "0xD7F1", "source": "0xDC58", "meaning": "shared state/scratch context"},
                {"offset": "0xD7F2", "source": "0xDC59", "meaning": "shared state/scratch context"},
                {"offset": "0xD7F3", "source": "0xDD02", "meaning": "event/state flags"},
                {"offset": "0xD7F4", "source": "0xDD0E", "meaning": "event/status state"},
                {"offset": "0xD7F5", "source": "0xDD0F", "meaning": "related event/status flags"},
                {"offset": "0xD7F6", "source": "0xDAFF", "meaning": "source scan mode (fixed port / auto)"},
                {"offset": "0xD7F7", "source": "0xDCB0", "meaning": "Type-C controller/attachment state"},
                {"offset": "0xD7F8", "source": "0xFE05", "meaning": "HDMI 5-V detect state"},
                {"offset": "0xD7F9", "source": "B1:0312 return R7", "meaning": "active input port (3=USB-C, 4=HDMI)"},
            ],
        },
        "scratch_audit": {
            "range": "0xD7DF..0xD7FF",
            "current_c_symbols": "none",
            "literal_mov_dptr_loads_in_current_full_dump": "none",
            "outside_cdd9_fill": True,
            "inside_reset_time_clear_0xD700_to_0xFCFF": True,
            "note": "Indirect runtime writes are assessed by the existing DDF8 audit; no claim is made that every hypothetical pointer path is impossible.",
        },
        "temporary_only": {
            "not_final_multires_firmware": True,
            "must_restore_before_applying_multires_candidate": True,
            "reason": "The later multires candidate uses B8:8600 and part of D7E0..D7EC for its OSD reapply helper.",
        },
    }

    (output_dir / "manifest.prepared.json").write_text(
        json.dumps(manifest, ensure_ascii=False, indent=2) + "\n",
        encoding="utf-8",
    )
    (output_dir / "PREPARED_NOT_FLASHED.txt").write_text(
        "D-board temporary snapshot instrumentation.\n"
        "STATUS: PREPARED ONLY. NOT FLASHED. NOT AUTHORIZED.\n"
        "Do not execute any write command until the user explicitly approves this exact four-sector patch.\n"
        "The patch preserves the current WQHD +320 path and adds a one-shot XDATA snapshot.\n"
        "See manifest.prepared.json and README.txt for sector hashes and restore order.\n",
        encoding="utf-8",
    )
    (output_dir / "COMMANDS_FOR_LATER_APPROVAL.txt").write_text(
        "# FOR LATER USE ONLY — DO NOT RUN BEFORE EXPLICIT USER APPROVAL\n"
        "OUT=/tmp/D_E030_snapshot_candidate\n"
        "python3 tools/rtd_isp_write.py -b 5 status\n"
        "python3 tools/rtd_isp_write.py -b 5 patch-set \"$OUT/write_set\"\n"
        "\n"
        "# After captures are read and saved, restore in this exact sequence:\n"
        "python3 tools/rtd_isp_write.py -b 5 patch-set \"$OUT/restore_interrupt_first\"\n"
        "python3 tools/rtd_isp_write.py -b 5 patch-set \"$OUT/restore_address_second\"\n"
        "python3 tools/rtd_isp_write.py -b 5 patch-set \"$OUT/restore_code_last\"\n"
        "\n"
        "# Snapshot commands while HDMI is selected:\n"
        "python3 tools/rtd_dbg_halted.py -b 5 write d7ff a5\n"
        "python3 tools/rtd_dbg_halted.py -b 5 read d7e0 d7e1 d7e2 d7e3 d7e4 d7e5 d7e6 d7e7 d7e8 d7e9 d7ea d7eb d7ec d7ed d7ee d7ef d7f0 d7f1 d7f2 d7f3 d7f4 d7f5 d7f6 d7f7 d7f8 d7f9 d7ff\n",
        encoding="utf-8",
    )
    return manifest


def main() -> None:
    parser = argparse.ArgumentParser()
    parser.add_argument(
        "--output-dir",
        default="/tmp/D_E030_snapshot_candidate",
        help="new output directory; existing paths are never overwritten",
    )
    args = parser.parse_args()
    manifest = build_candidate(Path(args.output_dir).expanduser().resolve())
    print("PREPARED ONLY — NO FLASH WRITE PERFORMED")
    print("output:", Path(args.output_dir).expanduser().resolve())
    print("write order:", ", ".join(manifest["write_set_order_expected"]))
    print("restore order:", ", ".join(manifest["restore_order_required"]))


if __name__ == "__main__":
    main()
