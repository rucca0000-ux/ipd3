#!/usr/bin/env python3
"""Build readback-pinned D E030 native horizontal-crop sector pairs.

This creates five sector orig/new pairs for review only. It never writes flash,
never creates a combined flash image, and does not authorize flashing.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
PACKAGE = ROOT / "patchset_D_E030_native_crop_v1"
sys.path.insert(0, str(ROOT / "tools"))
from asm8051_subset import assemble  # noqa: E402

EXPECTED_SHA256 = {
    0x00000: "e185e74830ebcbd45c30fe323aa444bb7ff8e1b7142ad844304a9f1e2d4886d6",
    0x01000: "38dfe9335307e6c369a42365bcd434e74578b9cf23e7a5e9cb43037d84bdfbab",
    0x20000: "75a0c23219affd3ffe6ca28668689b13c3583f2e5a20aff6523b1657de5f21a2",
    0x21000: "38dfe9335307e6c369a42365bcd434e74578b9cf23e7a5e9cb43037d84bdfbab",
    0x2F000: "ed5a497b5b501f80910e87a509c5dc1ef35c2450d83d0d1c26b71d6d327b3f87",
    0x30000: "75a0c23219affd3ffe6ca28668689b13c3583f2e5a20aff6523b1657de5f21a2",
    0x31000: "38dfe9335307e6c369a42365bcd434e74578b9cf23e7a5e9cb43037d84bdfbab",
    0x39000: "7dbc79ebb902addd29cc288885163f0f461e3f6fd6e151d73925d0194d3e0c64",
    0x3A000: "351df4cf34c96ba602b99dd0ed69f2963f1fced1cb045c6487959338ad80fb03",
    0x3D000: "1e0c4bc1b05f9e839062b2eab535b7eb4f1ce2657b58a4a310e54c9496f3be2f",
    0x3E000: "f9a39836017cfeaf6fbe1b07fb926eb80748438da3ea262b429cde089943d9b8",
    0x3F000: "64850441aeb82f45edaac822088b3b4a10dfc03ea5dd5a7e5d4d777b1f979785",
    0x4F000: "7221086f745dcc0fc372742fa6f3223edd0ebdea0d5feeda0342c2eaa109cf49",
    0x50000: "aacc62e7e3ae442ec176c33f648d09caeb99c617f7427440513edb73f2c71390",
    0x51000: "14fafac92af149baf240a0439437c2c86e0bc161d2cb6b6848c8303954b08656",
    0x5A000: "e0e6952e6bdc602831960162645a8f65e15907d2c22bc5e01c51eeb7b1717f2b",
    0x5C000: "8b910b3121759370d2a06f39ae0204413167682d088c43022e8067712bd3c711",
    0x5D000: "617c37b310df3f0131845efa6d80578a6e53771c852bff919b6f503de8ba7438",
    0x5E000: "90dc78702e16a242d946bba3768fb9f24a1a756bc4fa8e49398935f1a14987d3",
    0x5F000: "140a91313211f3a903c05548b0cb03790e450a4ba897c75ffbc53773c0dbb6e1",
    0x70000: "75a0c23219affd3ffe6ca28668689b13c3583f2e5a20aff6523b1657de5f21a2",
    0x7F000: "10ddb938d7f79e7bd67a11c8c75ea45e1636e10fa3a900978665490231d574e7",
    0x87000: "6809126d6e456d31a4d7a051edfb9011371985e053ee113fa6a0d315bf8603b4",
    0x88000: "f47a8ec3e9aff2318d896942282ad4fe37d6391c82914f54a5da8a37de1300c6",
}

def sha256(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()

def read_sector(path: Path) -> bytes:
    data = path.read_bytes()
    if len(data) != 0x1000:
        raise SystemExit(f"FAIL: {path} must be exactly 4096 bytes, got {len(data)}")
    return data

def assemble_source(name: str, base: int) -> bytes:
    source = (PACKAGE / "source" / name).read_text(encoding="utf-8")
    code, _labels = assemble(source, base)
    return code

def build_candidate(preflight_dir: Path, baseline_dir: Path, output_dir: Path) -> dict:
    if output_dir.exists():
        raise SystemExit(f"FAIL: output directory already exists: {output_dir}")

    locations = {
        0x00000: baseline_dir / "sector_00000.bin",
        0x01000: preflight_dir / "sector_01000.bin",
        0x20000: preflight_dir / "sector_20000.bin",
        0x21000: ROOT / "readback_D_B3_FE9E_chain_20261217" / "sector_21000.bin",
        0x2F000: preflight_dir / "sector_2F000.bin",
        0x30000: preflight_dir / "sector_30000.bin",
        0x31000: preflight_dir / "sector_31000.bin",
        0x39000: ROOT / "readback_D_F15F_completion_20261217" / "sector_39000.bin",
        0x3A000: preflight_dir / "sector_3A000.bin",
        0x3D000: ROOT / "readback_D_F15F_completion_20261217" / "sector_3D000.bin",
        0x3E000: preflight_dir / "sector_3E000.bin",
        0x3F000: preflight_dir / "sector_3F000.bin",
        0x4F000: ROOT / "readback_D_F15F_completion_20261217" / "sector_4F000.bin",
        0x50000: ROOT / "readback_D_B3_FE9E_chain_20261217" / "sector_50000.bin",
        0x51000: ROOT / "readback_D_B3_FE9E_chain_20261217" / "sector_51000.bin",
        0x5A000: preflight_dir / "sector_5A000.bin",
        0x5C000: preflight_dir / "sector_5C000.bin",
        0x5D000: preflight_dir / "sector_5D000.bin",
        0x5E000: preflight_dir / "sector_5E000.bin",
        0x5F000: baseline_dir / "sector_5F000.bin",
        0x70000: ROOT / "readback_D_F15F_completion_20261217" / "sector_70000.bin",
        0x7F000: preflight_dir / "sector_7F000.bin",
        0x87000: baseline_dir / "sector_87000.bin",
        0x88000: baseline_dir / "sector_88000.bin",
    }
    current: dict[int, bytes] = {}
    for address, path in locations.items():
        data = read_sector(path)
        actual = sha256(data)
        expected = EXPECTED_SHA256[address]
        if actual != expected:
            raise SystemExit(
                f"FAIL: sector 0x{address:05X} SHA256 {actual}; "
                f"expected audited readback {expected}. No output created."
            )
        current[address] = data

    # Pin the bank-specific current D selector/hook state and physical code path.
    # B0:04AA is not the caller used by B3:FCEA; current B3:04AA is native A8E6.
    # The candidate must redirect the B3 copy to the B5:FEF4 Stage-B wrapper.
    s0, s1 = current[0x00000], current[0x01000]
    s3b = current[0x30000]
    s2f = current[0x2F000]
    if current[0x01000] != current[0x31000]:
        raise SystemExit("FAIL: current sectors 01000 and 31000 are no longer identical")
    if s3b[0x4A4:0x4AA] != bytes.fromhex("90 FE 9E 02 01 F2"):
        raise SystemExit("FAIL: current B3:04A4 side-effect helper entry changed")
    if s3b[0x4AA:0x4B0] != bytes.fromhex("90 A8 E6 02 02 28"):
        raise SystemExit("FAIL: current B3:04AA native A8E6 target changed")
    if s3b[0x228:0x23A] != bytes.fromhex("E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 50"):
        raise SystemExit("FAIL: current B3:0228 bank-5 selector entry changed")
    if s3b[0x1F2:0x204] != bytes.fromhex("E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 20"):
        raise SystemExit("FAIL: current B3:01F2 banked-call trampoline changed")
    if s1[0xF20:0xF2B] != bytes.fromhex("F8 74 02 90 FF FF F5 4C F0 E8 22"):
        raise SystemExit("FAIL: current B3:1F20 bank-2 selector changed")
    if s2f[0xE9E:0xEAA] != bytes.fromhex("12 0D EC 02 0D F2 12 0D F8 02 0D FE"):
        raise SystemExit("FAIL: current B2:FE9E dispatch entry changed")
    if s1[0xF50:0xF5B] != bytes.fromhex("F8 74 05 90 FF FF F5 4C F0 E8 22"):
        raise SystemExit("FAIL: current bank-5 selector 1F50 changed")

    s3a, s3e, s3f = current[0x3A000], current[0x3E000], current[0x3F000]
    s5a, s5d, s5e, s5f, s7f, s88 = (
        current[0x5A000], current[0x5D000], current[0x5E000],
        current[0x5F000], current[0x7F000], current[0x88000],
    )
    if s3e[0x43:0x46] != bytes.fromhex("12 A8 CA"):
        raise SystemExit("FAIL: current E043 is not LCALL A8CA")
    if s3a[0x8CA:0x8D0] != bytes.fromhex("90 D8 7C 12 18 29"):
        raise SystemExit("FAIL: current A8CA entry bytes differ from audited body")
    if s3f[0xFDD:] != b"\xFF" * (0x1000 - 0xFDD):
        raise SystemExit("FAIL: current B3:FFDD insertion span is not erased")
    legacy_hex = (PACKAGE / "reference" / "helper_b5_fef4_v1_reference.hex").read_text(encoding="ascii").strip()
    legacy = bytes.fromhex(legacy_hex)
    if len(legacy) != 123 or s5f[0xEF4:0xF6F] != legacy:
        raise SystemExit("FAIL: current B5:FEF4 legacy helper does not match its 123-byte reference")
    if s5f[0xF6F:] != b"\xFF" * (0x1000 - 0xF6F):
        raise SystemExit("FAIL: current B5:FEF4 helper tail is not erased")
    if s88 != b"\xFF" * 0x1000:
        raise SystemExit("FAIL: current B8:8000 sector is not entirely erased")
    if s5f[0xEE9:0xEEB] != bytes.fromhex("C3 22"):
        raise SystemExit("FAIL: physical FEE9 is not CLR C; RET; E94E call contract changed")
    if s5a[0x8F2:0x8F9] != bytes.fromhex("12 FE E9 50 55 D2 07"):
        raise SystemExit("FAIL: physical A8E6 FEE9/JNC branch changed")
    if s5e[0x94E:0x956] != bytes.fromhex("AD 07 AC 06 90 00 14 E0"):
        raise SystemExit("FAIL: physical E94E entry changed")
    if s5d[0x64E:0x654] != bytes.fromhex("12 0B A6 50 6C 90"):
        raise SystemExit("FAIL: current B5:D64E -> common 0BA6 helper entry changed")
    if s7f[0x5E1:0x5E7] != bytes.fromhex("90 DA 7C E0 B4 02"):
        raise SystemExit("FAIL: current B7:F5E1 fingerprint helper changed")
    if s7f[0xEFA:0xEFC] != bytes.fromhex("22 22"):
        raise SystemExit("FAIL: current B7:FEFA/FEFB return helpers changed")

    # Assemble only after all source and readback preconditions are pinned.
    stage_a = assemble_source("pre_a8ca_width_helper.asm", 0x8000)
    wrapper = assemble_source("ffdd_pre_a8ca_wrapper.asm", 0xFFDD)
    stage_b = assemble_source("post_a8e6_hstart_wrapper.asm", 0xFEF4)
    if len(wrapper) != 31:
        raise SystemExit(f"FAIL: FFDD wrapper must be 31 bytes, got {len(wrapper)}")
    if len(stage_a) > 0x1000:
        raise SystemExit("FAIL: B8:8000 Stage-A helper exceeds its sector")
    if len(stage_b) > 0x10C:
        raise SystemExit(f"FAIL: B5:FEF4 Stage-B helper exceeds remaining sector space ({len(stage_b)} bytes)")
    if bytes.fromhex("12 E9 4E") not in stage_b:
        raise SystemExit("FAIL: Stage B does not explicitly call native E94E")

    targets: dict[int, bytes] = {}
    # E043: replace only the native A8CA call with the preserving FFDD wrapper.
    t = bytearray(s3e)
    t[0x43:0x46] = bytes.fromhex("12 FF DD")
    targets[0x3E000] = bytes(t)

    # B3:04AA: redirect the real B3:FCEA dispatch from native B5:A8E6
    # to the Stage-B wrapper at B5:FEF4. Keep the preceding 04A4 helper intact.
    t = bytearray(s3b)
    t[0x4AA:0x4B0] = bytes.fromhex("90 FE F4 02 02 28")
    targets[0x30000] = bytes(t)

    # FFDD: install the 31-byte context-preserving pre-A8CA wrapper.
    t = bytearray(s3f)
    t[0xFDD:0xFDD + len(wrapper)] = wrapper
    targets[0x3F000] = bytes(t)

    # FEF4: replace the 123-byte legacy helper; erase its unused old tail if needed.
    t = bytearray(s5f)
    helper_span = max(len(legacy), len(stage_b))
    t[0xEF4:0xEF4 + helper_span] = stage_b + b"\xFF" * (helper_span - len(stage_b))
    targets[0x5F000] = bytes(t)

    # 8000: install Stage A into the verified-erased bank-8 sector.
    t = bytearray(s88)
    t[:len(stage_a)] = stage_a
    targets[0x88000] = bytes(t)

    # Prove that only the five declared insertion/replacement regions changed.
    allowed = {
        0x30000: set(range(0x4AA, 0x4B0)),
        0x3E000: set(range(0x43, 0x46)),
        0x3F000: set(range(0xFDD, 0xFDD + len(wrapper))),
        0x5F000: set(range(0xEF4, 0xEF4 + max(len(legacy), len(stage_b)))),
        0x88000: set(range(0, len(stage_a))),
    }
    for address, target in targets.items():
        changed = {i for i, (a, b) in enumerate(zip(current[address], target)) if a != b}
        if not changed.issubset(allowed[address]):
            raise SystemExit(f"FAIL: unexpected modified offsets in sector 0x{address:05X}: {sorted(changed - allowed[address])[:8]}")

    output_dir.mkdir(parents=True)
    sector_report = {}
    for address, target in targets.items():
        original = current[address]
        stem = f"sector_{address:05X}"
        (output_dir / f"{stem}_orig.bin").write_bytes(original)
        (output_dir / f"{stem}_new.bin").write_bytes(target)
        sector_report[f"0x{address:05X}"] = {
            "original_sha256": sha256(original),
            "new_sha256": sha256(target),
            "changed_byte_count": sum(a != b for a, b in zip(original, target)),
        }

    source_files = [
        PACKAGE / "source" / "pre_a8ca_width_helper.asm",
        PACKAGE / "source" / "ffdd_pre_a8ca_wrapper.asm",
        PACKAGE / "source" / "post_a8e6_hstart_wrapper.asm",
    ]
    manifest = {
        "status": "PREPARED_NOT_FLASHED_NOT_AUTHORIZED",
        "board": "D",
        "target": "2560x1440 -> centered 1920x1440 (horizontal crop only)",
        "readback_sha256": {f"0x{k:05X}": sha256(v) for k, v in current.items()},
        "source_sha256": {p.name: sha256(p.read_bytes()) for p in source_files},
        "assembled_lengths": {
            "stage_a_B8_8000": len(stage_a),
            "wrapper_B3_FFDD": len(wrapper),
            "stage_b_B5_FEF4": len(stage_b),
        },
        "sector_pairs": sector_report,
        "patch_sites": {
            "0x30000": "B3:04AA native B5:A8E6 dispatch -> B5:FEF4 Stage-B wrapper",
            "0x3E000": "B3:E043 LCALL A8CA -> LCALL FFDD",
            "0x3F000": "B3:FFDD context-preserving pre-A8CA wrapper",
            "0x5F000": "B5:FEF4 Stage-B post-A8E6/E94E/HStart helper",
            "0x88000": "B8:8000 Stage-A pre-A8CA width helper",
        },
        "edid_sector_0x25000": "excluded",
        "combined_flash_image_created": False,
        "flash_performed": False,
        "flash_authorized": False,
    }
    (output_dir / "manifest.prepared.json").write_text(
        json.dumps(manifest, indent=2) + "\n", encoding="utf-8"
    )
    (output_dir / "PREPARED_NOT_FLASHED.txt").write_text(
        "D E030 native horizontal-crop sector pairs prepared from exact pinned readbacks.\n"
        "NOT FLASHED. NO FLASH AUTHORIZATION. DO NOT WRITE TO THE BOARD.\n"
        "Five orig/new sector pairs only: 30000, 3E000, 3F000, 5F000, 88000.\n"
        "No combined flash image is created. EDID sector 25000 is excluded.\n"
        "Review manifest.prepared.json and rerun preflight before any separately authorized test.\n",
        encoding="utf-8",
    )
    return manifest

def main() -> None:
    parser = argparse.ArgumentParser()
    parser.add_argument(
        "--preflight-dir", type=Path,
        default=ROOT / "readback_D_E030_preflight_20261217",
    )
    parser.add_argument(
        "--baseline-dir", type=Path,
        default=ROOT / "readback_D_aspect_v4_20261216_095426",
    )
    parser.add_argument(
        "--output-dir", type=Path,
        default=PACKAGE / "candidate_NOT_FLASHED_20261217",
    )
    args = parser.parse_args()
    manifest = build_candidate(args.preflight_dir, args.baseline_dir, args.output_dir)
    print("PASS: all twenty-four exact current-D readback hashes matched.")
    print("PASS: current B3 dispatch, E030/A8CA/A8E6/E94E and insertion-space preconditions matched.")
    print("PASS: only the five declared sector regions were modified.")
    print("Prepared five orig/new sector pairs. NOT FLASHED; NO AUTHORIZATION.")
    print(f"Output: {args.output_dir}")
    print("Assembled lengths:", manifest["assembled_lengths"])

if __name__ == "__main__":
    main()
