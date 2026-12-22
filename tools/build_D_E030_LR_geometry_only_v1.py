#!/usr/bin/env python3
"""Build a D E030 HDMI L/R geometry-only candidate.

Only the Stage-A input-crop helper, Stage-B HStart helper, and Stage-A-invoked
output-window helper are changed. B8:741A/B8:75C3 remain stock. All OSD text,
lookup hooks, reader code, and label tables remain byte-for-byte identical
to the pinned D dump. This tool never writes flash.
"""
from __future__ import annotations
import argparse, hashlib, json, subprocess, sys, tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
SRC = ROOT / "patchset_D_E030_LR_geometry_only_v1" / "source"
DUMP = ROOT / "readback_D_full_20261219" / "current_D_full_20261219.bin"
DUMP_SHA = "99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1"
CORE_BUILDER = ROOT / "tools" / "build_D_E030_crop_core_only_v1.py"
CURRENT_CORE = {
    0x5F000: "cbb76ae58bd2058fb76f22083e9a02ce0816e7c1c825327bffffe49ccc1479b2",
    0x88000: "e2585cd5b7e693b26bcf20e01a84785a8d6c73accd838d0676976039114adec8",
}
ORIG_87000 = "6809126d6e456d31a4d7a051edfb9011371985e053ee113fa6a0d315bf8603b4"
OUTPUT_SHA = "710842fbd9e3de24570cc91a5b7f214fa5e47d6108e3ee521d0648216bbcbee2"

def sha(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()

def sector(image: bytes, address: int) -> bytes:
    data = image[address:address + 0x1000]
    if len(data) != 0x1000:
        raise SystemExit(f"FAIL: truncated sector 0x{address:05X}")
    return data

def assemble(path: Path, base: int) -> bytes:
    sys.path.insert(0, str(ROOT / "tools"))
    from asm8051_subset import assemble as asm
    return asm(path.read_text(encoding="utf-8"), base)[0]

def build(output_dir: Path) -> dict:
    if output_dir.exists():
        raise SystemExit(f"FAIL: output already exists: {output_dir}")
    dump = DUMP.read_bytes()
    if len(dump) != 0x100000 or sha(dump) != DUMP_SHA:
        raise SystemExit("FAIL: pinned D full dump size/SHA mismatch")

    with tempfile.TemporaryDirectory(prefix="d_e030_lr_geom_core_") as td:
        core_out = Path(td) / "core"
        subprocess.run([sys.executable, str(CORE_BUILDER), "--output-dir", str(core_out)], check=True)
        current = {
            0x5F000: (core_out / "flashable" / "sector_5F000_new.bin").read_bytes(),
            0x88000: (core_out / "flashable" / "sector_88000_new.bin").read_bytes(),
        }
    for address, expected in CURRENT_CORE.items():
        if len(current[address]) != 0x1000 or sha(current[address]) != expected:
            raise SystemExit(f"FAIL: current C-only baseline hash mismatch at 0x{address:05X}")

    original_87000 = sector(dump, 0x87000)
    if sha(original_87000) != ORIG_87000:
        raise SystemExit("FAIL: archived D 0x87000 baseline hash mismatch")

    stage_a = assemble(SRC / "pre_a8ca_lr_helper.asm", 0x8000)
    stage_b = assemble(SRC / "post_a8e6_lr_helper.asm", 0xFEF4)
    output = assemble(SRC / "aspect_output_window_stagea_v1.asm", 0x7700)
    if len(output) > 0x100:
        raise SystemExit(f"FAIL: Stage-A output-window helper exceeds B8:7700 cave: {len(output)}")
    if sha(output) != OUTPUT_SHA:
        raise SystemExit("FAIL: Stage-A output-window helper SHA mismatch")

    targets = {
        0x5F000: bytearray(current[0x5F000]),
        0x87000: bytearray(original_87000),
        0x88000: bytearray(current[0x88000]),
    }
    originals = {
        0x5F000: current[0x5F000],
        0x87000: original_87000,
        0x88000: current[0x88000],
    }
    targets[0x5F000][0xEF4:0xEF4 + len(stage_b)] = stage_b
    targets[0x88000][:len(stage_a)] = stage_a

    s87 = targets[0x87000]
    if s87[0x41A:0x41D] != bytes.fromhex("40 1A D0"):
        raise SystemExit("FAIL: unexpected original B8:741A bytes")
    if s87[0x5C3:0x5C6] != bytes.fromhex("02 71 2C"):
        raise SystemExit("FAIL: unexpected original B8:75C3 bytes")
    if s87[0x700:0x700 + len(output)] != b"\xFF" * len(output):
        raise SystemExit("FAIL: B8:7700 output-hook cave is not erased")
    s87[0x700:0x700 + len(output)] = output

    allowed = {
        0x5F000: set(range(0xEF4, 0xEF4 + len(stage_b))),
        0x87000: set(range(0x700, 0x700 + len(output))),
        0x88000: set(range(len(stage_a))),
    }
    for address, target in targets.items():
        changed = {i for i, (a, b) in enumerate(zip(originals[address], target)) if a != b}
        if not changed.issubset(allowed[address]):
            raise SystemExit(f"FAIL: unexpected byte changes in sector 0x{address:05X}")

    output_dir.mkdir(parents=True)
    flashable = output_dir / "flashable"
    flashable.mkdir()
    write_order = (0x5F000, 0x87000, 0x88000)
    ranges = {
        0x87000: [
            {"sector_offset":"0x700","length":len(output),"logical_address":"B8:7700"},
        ],
        0x5F000: [{"sector_offset":"0xEF4","length":len(stage_b),"logical_address":"B5:FEF4"}],
        0x88000: [{"sector_offset":"0x000","length":len(stage_a),"logical_address":"B8:8000"}],
    }
    sectors = []
    for address in write_order:
        old, new = originals[address], bytes(targets[address])
        stem = f"sector_{address:05X}"
        (flashable / f"{stem}_orig.bin").write_bytes(old)
        (flashable / f"{stem}_new.bin").write_bytes(new)
        sectors.append({
            "sector": f"0x{address:05X}", "orig_sha256": sha(old),
            "new_sha256": sha(new), "changed_ranges": ranges[address],
            "fills_only": False,
        })

    manifest = {
        "patch_id":"D_E030_HDMI_LR_GEOMETRY_ONLY_2026-12-22",
        "target":"PCB800869 RTD2556VD board D / LP097QX1",
        "status":"PREPARED_NOT_FLASHED_NOT_AUTHORIZED",
        "baseline_dump":{"path":str(DUMP.relative_to(ROOT)),"sha256":DUMP_SHA},
        "physical_baseline":"D board after C-only core patch; geometry-only v3 trial rollback writer-verified and user-confirmed visually restored",
        "physical_baseline_sector_sha256":{f"0x{k:05X}":v for k,v in CURRENT_CORE.items()},
        "write_sectors":[f"0x{x:05X}" for x in write_order],
        "write_order_policy":"ascending sector address; no fill-only sector",
        "writer_preflight":"all three sectors must match ORIG/NEW or interrupted ORIG/NEW write before any write begins",
        "sectors":sectors,
        "scope":{
            "USB-C":["2560x1440 C","1920x1080 C"],
            "HDMI":["2560x1440 C/L/R","1920x1080 C/L/R"],
            "mode_mapping":{"0":"4:3/full","1":"C","2":"L","3":"R","4":"5:4"},
            "horizontal_only":True,
            "vertical_geometry_modified":False,
            "EDID_sector_0x25000_modified":False,
            "OSD_text_modified":False,
            "OSD_lookup_hooks_modified":False,
            "OSD_reader_modified":False,
            "OSD_label_table_modified":False,
            "OSD_related_sectors_modified":[],
            "output_window_hook_modified":False,
            "output_window_hook_sites_modified":False,
            "output_window_helper_modified":True,
            "output_window_applied_from_stage_a":True,
            "input_refresh_required_after_mode_change":True,
            "stock_menu_strings_preserved_byte_for_byte":True,
            "warning":"Stock menu strings remain unchanged; wording for menu values 2-4 may not describe their remapped behavior.",
        },
        "hstart_model":{
            "WQHD_markers_1_to_4":[320,0,-320,320],
            "1080p_markers_5_to_8":[240,0,-240,240],
            "HDMI_native_displacement":"W/8 modeled; 1080p remains extrapolated and needs physical calibration",
        },
        "assembled_lengths":{"stage_a_B8_8000":len(stage_a),"stage_b_B5_FEF4":len(stage_b),"stageA_output_window_B8_7700":len(output)},
        "stageA_output_window_helper_sha256":sha(output),
        "untouched_osd_sectors":{"0x2F000":"not included","0x28000":"not included","0x29000":"not included"},
        "flash_performed":False,"flash_authorized":False,"combined_full_flash_image_created":False,
    }
    (flashable/"manifest.json").write_text(json.dumps(manifest,indent=2)+"\n",encoding="utf-8")
    (output_dir/"manifest.prepared.json").write_text(json.dumps(manifest,indent=2)+"\n",encoding="utf-8")
    (output_dir/"PREPARED_NOT_FLASHED.txt").write_text(
        "D E030 HDMI L/R geometry-only candidate.\n"
        "PREPARED_NOT_FLASHED_NOT_AUTHORIZED. DO NOT WRITE TO BOARD.\n"
        "Three sectors only: 0x87000, 0x5F000, 0x88000.\n"
        "No OSD text, lookup hooks, reader, or label table is modified.\n"
        "B8:741A/B8:75C3 remain stock; output window is applied from Stage A via B8:7700.\n"
        "Stock menu strings are retained byte-for-byte; some menu wording may not match remapped modes.\n"
        "No vertical geometry or EDID sector 0x25000 changes.\n",
        encoding="utf-8")
    return manifest

def main():
    p=argparse.ArgumentParser()
    p.add_argument("--output-dir",type=Path,default=ROOT/"patchset_D_E030_LR_geometry_only_v1"/"candidate_NOT_FLASHED")
    a=p.parse_args()
    m=build(a.output_dir)
    print("PASS: D dump and current C-only baseline hashes verified.")
    print("PASS: Stage-A/Stage-B and Stage-A-synchronized output-window helper assembled.")
    print(
        "OUTPUT_WINDOW_HELPER "
        f"length={m['assembled_lengths']['stageA_output_window_B8_7700']} "
        f"sha256={m['stageA_output_window_helper_sha256']}"
    )
    print("PASS: OSD sectors and all OSD strings are untouched.")
    print("PASS: strict three-sector byte allowlist.")
    print("PREPARED_NOT_FLASHED_NOT_AUTHORIZED")
    for s in m["sectors"]:
        print(f'{s["sector"]}: {s["orig_sha256"]} -> {s["new_sha256"]}')
    print("Output:",a.output_dir)

if __name__=="__main__":
    main()
