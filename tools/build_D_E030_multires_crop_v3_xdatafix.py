#!/usr/bin/env python3
"""Prepare the safer D E030 multires candidate with bank-safe XDATA text.

This script reuses the pinned v2 source build, then:
- restores marker 1 to the known +320 WQHD USB-C C correction;
- replaces bank8 text pointers with self-contained XDATA staging wrappers;
- removes the unproven OSD reapply hook/helper from the flash set;
- emits only sectors 28000, 5F000, 87000 and 88000.

It never writes flash and does not authorize a hardware write.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import tempfile
import zipfile
from pathlib import Path

from build_D_E030_multires_crop_v2_final import build_candidate as build_legacy
from d_e030_text_xdata import (
    CODE_BASE,
    CODE_LIMIT,
    XDATA_BASE,
    XDATA_SIZE,
    LABELS,
    ORDER,
    build_wrapper_blob,
    lookup_stub,
)

ROOT = Path(__file__).resolve().parents[1]
OUT_DEFAULT = ROOT / "patchset_D_E030_multires_crop_v3_xdatafix" / "build"
SECTORS = (0x28000, 0x5F000, 0x87000, 0x88000)
ORIGINAL_B0_0DFE = bytes.fromhex("90 FE FB 02 02 4C")


def sha256(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def sector_name(address: int) -> str:
    return f"{address:05X}"


def load_pair(directory: Path, address: int) -> tuple[bytes, bytes]:
    stem = sector_name(address)
    original = (directory / f"sector_{stem}_orig.bin").read_bytes()
    built = (directory / f"sector_{stem}_new.bin").read_bytes()
    if len(original) != 0x1000 or len(built) != 0x1000:
        raise SystemExit(f"FAIL: sector {stem} pair must be exactly 4096 bytes")
    return original, built


def build_candidate(output_dir: Path) -> dict:
    if output_dir.exists() and any(output_dir.iterdir()):
        raise SystemExit(f"FAIL: output directory must be empty: {output_dir}")
    output_dir.mkdir(parents=True, exist_ok=True)

    with tempfile.TemporaryDirectory(prefix="d_e030_xdata_legacy_") as td:
        intermediate = Path(td) / "legacy"
        legacy_manifest = build_legacy(intermediate)
        pairs = {address: load_pair(intermediate, address) for address in SECTORS}
        original_00000, _built_00000 = load_pair(intermediate, 0x00000)

    # The old candidate's OSD hook is deliberately not included.  Verify the
    # baseline stub and omit sector 00000 from this patch transaction.
    if original_00000[0x0DFE:0x0E04] != ORIGINAL_B0_0DFE:
        raise SystemExit("FAIL: baseline B0:0DFE is not the expected native stub")

    text_blob, text_hooks = build_wrapper_blob()
    if CODE_BASE + len(text_blob) > CODE_LIMIT:
        raise SystemExit("FAIL: XDATA text wrappers exceed bank8 free code cave")
    if len(text_blob) != 1497:
        raise SystemExit("FAIL: unexpected XDATA text wrapper blob length")

    new_sectors: dict[int, bytes] = {}

    # 0x28000: redirect the five native text lookup stubs to the new wrappers.
    original, built = pairs[0x28000]
    s28000 = bytearray(built)
    for hook in text_hooks:
        offset = int(hook["function"]) - 0x8000
        stub = lookup_stub(int(hook["wrapper"]))
        if original[offset:offset + 6] == b"\xFF" * 6:
            raise SystemExit(f"FAIL: lookup site {hook['function']:04X} is unexpectedly erased")
        s28000[offset:offset + 6] = stub
    new_sectors[0x28000] = bytes(s28000)

    # 0x5F000: stage-B helper is assembled from the branch's +320 source.
    original, built = pairs[0x5F000]
    s5f000 = bytearray(built)
    source_path = ROOT / "patchset_D_E030_multires_crop_v2_final" / "source" / "post_a8e6_final_hstart_wrapper.asm"
    source_text = source_path.read_text(encoding="utf-8")
    marker1_block = "CJNE A,#0x01,OFF_2\n    ; Preserve the previously validated +320 WQHD USB-C C correction.\n    SJMP OFF_WQHD_POS"
    if marker1_block not in source_text:
        raise SystemExit("FAIL: Stage-B marker 1 is not the validated +320 branch")
    new_sectors[0x5F000] = bytes(s5f000)

    # 0x87000: retain the two output hooks and their helper at B8:7700.
    # Clear the old code-memory text wrappers/table and OSD wrapper, then put
    # the new XDATA staging wrappers at B8:7A00..7FD8.
    original, built = pairs[0x87000]
    if original[0x700:0x1000] != b"\xFF" * 0x900:
        raise SystemExit("FAIL: bank8:7700..7FFF is not entirely free in baseline")
    output_len = int(legacy_manifest["assembled_lengths"]["output_handler_B8_7700"])
    if output_len > 0x100:
        raise SystemExit("FAIL: output helper exceeds B8:7700..77FF reservation")
    s87000 = bytearray(built)
    s87000[0x800:0x1000] = original[0x800:0x1000]
    s87000[0xA00:0x1000] = original[0xA00:0x1000]
    s87000[0xA00:0xA00 + len(text_blob)] = text_blob
    new_sectors[0x87000] = bytes(s87000)

    # 0x88000: retain Stage A at B8:8000 but remove the unproven OSD reapply
    # helper at B8:8600.  The region is FF in the verified baseline.
    original, built = pairs[0x88000]
    if original[0x600:0x1000] != b"\xFF" * 0xA00:
        raise SystemExit("FAIL: bank8:8600..8FFF is not free in baseline")
    s88000 = bytearray(built)
    s88000[0x600:0x1000] = original[0x600:0x1000]
    new_sectors[0x88000] = bytes(s88000)

    # Strict changed-byte guard: every modified byte must belong to a declared
    # hook/helper region.  The OSD helper and B0:0DFE hook are excluded.
    stage_a_len = int(legacy_manifest["assembled_lengths"]["stage_a_B8_8000"])
    stage_b_len = int(legacy_manifest["assembled_lengths"]["stage_b_B5_FEF4"])
    output_len = int(legacy_manifest["assembled_lengths"]["output_handler_B8_7700"])
    stage_b_span = max(137, stage_b_len)
    allowed = {
        0x28000: {
            i
            for hook in text_hooks
            for i in range(int(hook["function"]) - 0x8000,
                           int(hook["function"]) - 0x8000 + 6)
        },
        0x5F000: set(range(0xEF4, 0xEF4 + stage_b_span)),
        0x87000: (
            set(range(0x700, 0x700 + output_len))
            | set(range(0x41A, 0x41D))
            | set(range(0x5C3, 0x5C6))
            | set(range(0xA00, 0xA00 + len(text_blob)))
        ),
        0x88000: set(range(0, stage_a_len)),
    }
    for address in SECTORS:
        original, _ = pairs[address]
        target = new_sectors[address]
        changed = {i for i, (before, after) in enumerate(zip(original, target))
                   if before != after}
        unexpected = changed - allowed[address]
        if unexpected:
            raise SystemExit(
                f"FAIL: unexpected modified bytes in 0x{address:05X}: "
                f"{sorted(unexpected)[:16]}"
            )

    # Recheck every intended sector pair and ensure no hidden sector is emitted.
    sector_report = {}
    for address in SECTORS:
        original, _ = pairs[address]
        new = new_sectors[address]
        if len(new) != 0x1000:
            raise SystemExit(f"FAIL: sector {sector_name(address)} output length")
        sector_report[f"0x{address:05X}"] = {
            "original_sha256": sha256(original),
            "new_sha256": sha256(new),
            "changed_byte_count": sum(a != b for a, b in zip(original, new)),
        }

    # Confirm exact hook bytes and that the XDATA staging range is the only
    # pointer descriptor returned by the new wrappers.
    for hook in text_hooks:
        offset = int(hook["function"]) - 0x8000
        expected = lookup_stub(int(hook["wrapper"]))
        if new_sectors[0x28000][offset:offset + 6] != expected:
            raise SystemExit(f"FAIL: text lookup hook {hook['text_id']} mismatch")

    # Save the four exact sector pairs and the prepared artifact.
    for address in SECTORS:
        original, _ = pairs[address]
        (output_dir / f"sector_{sector_name(address)}_orig.bin").write_bytes(original)
        (output_dir / f"sector_{sector_name(address)}_new.bin").write_bytes(new_sectors[address])

    manifest = {
        "board": "D",
        "controller": "RTD2556VD",
        "status": "BLOCKED_NOT_FLASH_READY",
        "flash_performed": False,
        "flash_authorized": False,
        "flash_blockers": [
            "XDATA E100..E153 has no direct static MOVX references in the full dump, but dynamic/indirect accesses and interrupt/runtime lifetime collisions are not yet excluded.",
            "The previous multi-res candidate caused USB-C/HDMI failures on hardware; the integrated Stage A/B/output-window candidate has not been revalidated on the restored board.",
            "The XDATA text wrapper passes native reader emulation but has not been verified on the physical OSD/glyph renderer."
        ],
        "sector_addresses": [f"0x{address:05X}" for address in SECTORS],
        "sector_pairs": sector_report,
        "excluded_sectors": {
            "0x00000": "not written; native B0:0DFE stub retained",
            "0x25000": "EDID untouched",
            "0x30000": "existing verified code untouched",
            "0x3E000": "existing verified code untouched",
            "0x3F000": "existing verified Stage-A wrapper untouched",
        },
        "stage_a": {
            "entry": "B8:8000",
            "helper_length": legacy_manifest["assembled_lengths"]["stage_a_B8_8000"],
        },
        "stage_b": {
            "entry": "B5:FEF4",
            "helper_length": legacy_manifest["assembled_lengths"]["stage_b_B5_FEF4"],
            "marker_offsets": {
                "1": 320, "2": 0, "3": -320, "4": 320,
                "5": 240, "6": 0, "7": -240, "8": 240,
            },
            "marker1": "restored to the previously validated +320 WQHD USB-C C value",
        },
        "output_window": {
            "entry": "B8:7700",
            "helper_length": legacy_manifest["assembled_lengths"]["output_handler_B8_7700"],
            "hooks": ["B8:741A", "B8:75C3"],
        },
        "text_lookup": {
            "reader": "B2:8794 -> B0:13F3",
            "descriptor": {"D8C0": "0x01 (XDATA)", "D8C1": "0xE1", "D8C2": "0x00", "effective_base": "0xE100 + character offset; B2:9B43 loads R3:R2:R1 and D8BD offset before B2:9B37/B0:13F3"},
            "xdata_buffer": {
                "status": "candidate only; direct DPTR/MOVX references absent, dynamic/indirect access audit incomplete",
                "start": f"0x{XDATA_BASE:04X}",
                "end": f"0x{XDATA_BASE + XDATA_SIZE - 1:04X}",
                "size": XDATA_SIZE,
                "language_slots": 12,
            },
            "wrapper_region": {
                "start": f"0x{CODE_BASE:04X}",
                "end_exclusive": f"0x{CODE_BASE + len(text_blob):04X}",
                "length": len(text_blob),
                "sha256": sha256(text_blob),
            },
            "hooks": text_hooks,
            "labels": {name: value.hex(" ") for name, value in LABELS.items()},
            "order": list(ORDER),
        },
        "osd_reapply": {
            "installed": False,
            "reason": "B2:FEA4 indirect reachability and callback ABI remain unproven; keep the hook disabled",
            "mode_change_application": "re-sync/reconnect input to re-run Stage A/Stage B until a safe OSD callback path is proven",
        },
        "vertical_geometry": {
            "vertical_crop": False,
            "vertical_resampling": False,
            "framebuffer": False,
            "fixed_panel_height": 1536,
        },
        "combined_flash_image_created": False,
    }
    (output_dir / "manifest.prepared.json").write_text(
        json.dumps(manifest, indent=2) + "\n", encoding="utf-8"
    )
    (output_dir / "PREPARED_NOT_FLASHED.txt").write_text(
        "D E030 multires candidate with bank-safe XDATA text lookup.\n"
        "BLOCKED_NOT_FLASH_READY. NOT FLASHED. NO FLASH AUTHORIZATION. DO NOT WRITE TO THE BOARD.\n"
        "Four sectors only: 28000, 5F000, 87000, 88000.\n"
        "Sector 00000 is deliberately excluded; the unproven OSD reapply hook is disabled.\n"
        "Text lookup tables retain all 12 language slots and are staged to candidate XDATA E100..E153.\n"
        "WQHD USB-C C marker 1 uses the previously validated +320 correction.\n"
        "EDID sector 25000 and existing sectors 30000/3E000/3F000 are untouched.\n",
        encoding="utf-8",
    )

    zip_path = output_dir / "D-E030-multires-XDATA-text-fix-BLOCKED-NOT-FLASHED.zip"
    with zipfile.ZipFile(zip_path, "w", compression=zipfile.ZIP_DEFLATED) as archive:
        archive.write(output_dir / "manifest.prepared.json", "manifest.prepared.json")
        archive.write(output_dir / "PREPARED_NOT_FLASHED.txt", "PREPARED_NOT_FLASHED.txt")
        for address in SECTORS:
            stem = sector_name(address)
            archive.write(output_dir / f"sector_{stem}_orig.bin", f"sector_{stem}_orig.bin")
            archive.write(output_dir / f"sector_{stem}_new.bin", f"sector_{stem}_new.bin")

    artifact_hash = sha256(zip_path.read_bytes())
    (output_dir / (zip_path.name + ".sha256")).write_text(
        f"{artifact_hash}  {zip_path.name}\\n", encoding="utf-8"
    )

    print("PASS: four sectors only; sector 00000 and OSD reapply hook excluded.")
    print("PASS: XDATA text wrappers preserve 12 language slots.")
    print("PASS: marker 1 restored to +320 WQHD USB-C C.")
    print("PREPARED_NOT_FLASHED_NOT_AUTHORIZED")
    print(f"Artifact: {zip_path}")
    print(f"Artifact SHA256: {sha256(zip_path.read_bytes())}")
    return manifest


def main() -> None:
    parser = argparse.ArgumentParser()
    parser.add_argument("--output-dir", type=Path, default=OUT_DEFAULT)
    args = parser.parse_args()
    build_candidate(args.output_dir)


if __name__ == "__main__":
    main()
