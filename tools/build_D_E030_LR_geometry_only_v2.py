#!/usr/bin/env python3
"""Build the D E030 L/R v2 candidate with real post-menu and post-DBF3 hooks.

This creates sector pairs only. It never writes flash and does not authorize a
write. DDE0/DDE1 marker safety remains an explicit pre-flash gate.
"""
from __future__ import annotations
import argparse, hashlib, json, os, subprocess, sys, tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
V2_SRC = ROOT / "patchset_D_E030_LR_geometry_only_v2" / "source"
DUMP = ROOT / "readback_D_full_20261219" / "current_D_full_20261219.bin"
DUMP_SHA = "99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1"
CORE_BUILDER = ROOT / "tools" / "build_D_E030_crop_core_only_v1.py"
CURRENT_CORE = {
    0x5F000: "cbb76ae58bd2058fb76f22083e9a02ce0816e7c1c825327bffffe49ccc1479b2",
    0x88000: "e2585cd5b7e693b26bcf20e01a84785a8d6c73accd838d0676976039114adec8",
}
ORIG_87000 = "6809126d6e456d31a4d7a051edfb9011371985e053ee113fa6a0d315bf8603b4"
B2_POST_MENU_ORIG = bytes.fromhex("90 FE FB 02 02 4C")
B2_POST_MENU_HOOK = bytes.fromhex("90 82 00 02 02 5E")
B8_HOOK_741A_ORIG = bytes.fromhex("40 1A D0")
B8_HOOK_75C3_ORIG = bytes.fromhex("02 71 2C")
B8_HOOK_741A_NEW = bytes.fromhex("02 77 00")
B8_HOOK_75C3_NEW = bytes.fromhex("02 77 0D")

def sha(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()

AUDIT_BRANCH = "d-e030-lr-postmenu-output-v2-20261224"
AUDIT_REQUIRED_MODULES = (
    "tests/test_DDE0_DDE1_CDD9_writer_bounds_20261222.py",
    "tests/test_DDE0_DDE1_B202_runtime_descriptor_20261222.py",
    "tests/test_DDE0_DDE1_B1_584f_812e_runtime_20261223.py",
    "tests/test_D_E030_internal_marker_safety_20261220.py",
    "tests/test_DDF8_003B_misaligned_entry_20261220.py",
    "tests/test_DDF8_13B4_local_jump_table_20261220.py",
    "tests/test_DDF8_1420_1432_dynamic_pointer_bounds_20261219.py",
    "tests/test_DDF8_1420_runtime_pointer_descriptor_20261219.py",
    "tests/test_DDF8_14f1_1507_pointer_bounds_20261219.py",
    "tests/test_DDF8_159f_offset_bounds_20261219.py",
    "tests/test_DDF8_181d_dptr_provenance_20261219.py",
    "tests/test_DDF8_1829_inline_literal_writer_bounds_20261224.py",
    "tests/test_DDF8_1B0E_global_callsite_inventory_20261219.py",
    "tests/test_DDF8_1B0E_implicit_pointer_provenance_20261219.py",
    "tests/test_DDF8_1B0E_indirect_pointer_provenance_20261219.py",
    "tests/test_DDF8_22d6_fixed_destinations_20261219.py",
    "tests/test_DDF8_C2ED_crossbank_caller_20261220.py",
    "tests/test_DDF8_C2ED_entry_path_exclusivity_20261220.py",
    "tests/test_DDF8_b5_dc75_inherited_register_state_20261219.py",
    "tests/test_DDF8_b5_ddf1_code_address_not_xdata_20261219.py",
    "tests/test_DDF8_ddc7_fc0c_fixed_dptr_20261219.py",
    "tests/test_DDF8_no_direct_dptr_literal_20261219.py",
    "tests/test_DDF8_path_181D_reachability_20261219.py",
    "tests/test_DDF8_startup_init_table_DCCF_descriptor_20261220.py",
    "tests/test_DDF8_startup_xdata_clear_20261220.py",
    "tests/test_D_E030_13b4_dynamic_xdata_audit.py",
    "tests/test_emu8051_register_banks.py",
    "tests/test_D_E030_LR_postmenu_output_v2.py",
    "tests/test_D_E030_LR_geometry_only_builder_v2.py",
)

def load_validation_audit_evidence(env=None, git_state=None):
    env = os.environ if env is None else env
    if env.get("D_E030_FULL_VALIDATION_PASSED") != "1":
        return None

    if git_state is None:
        branch = subprocess.check_output(
            ["git", "branch", "--show-current"], cwd=ROOT, text=True
        ).strip()
        head = subprocess.check_output(
            ["git", "rev-parse", "HEAD"], cwd=ROOT, text=True
        ).strip()
        dirty = subprocess.check_output(
            ["git", "status", "--porcelain"], cwd=ROOT, text=True
        ).strip()
    else:
        branch, head = git_state
        dirty = ""

    if dirty:
        raise SystemExit("FAIL: cannot close writer audit with a dirty worktree")
    if branch != AUDIT_BRANCH or env.get("D_E030_FULL_VALIDATION_BRANCH") != AUDIT_BRANCH:
        raise SystemExit("FAIL: validation evidence branch mismatch")
    if env.get("D_E030_FULL_VALIDATION_HEAD") != head:
        raise SystemExit("FAIL: validation evidence HEAD does not match current HEAD")
    if env.get("D_E030_FULL_VALIDATION_TEST_COUNT") != str(len(AUDIT_REQUIRED_MODULES)):
        raise SystemExit("FAIL: validation evidence test count mismatch")

    log_path = Path(env.get("D_E030_FULL_VALIDATION_LOG", ""))
    if not log_path.is_file():
        raise SystemExit("FAIL: full validation log is missing")
    log_bytes = log_path.read_bytes()
    log_text = log_bytes.decode("utf-8", errors="replace")
    summary = log_text.split("===== SUMMARY =====", 1)
    if len(summary) != 2:
        raise SystemExit("FAIL: validation summary block is missing")
    summary_text = summary[1]

    required_lines = (
        f"BRANCH={AUDIT_BRANCH}",
        f"HEAD={head}",
        f"TEST_COUNT={len(AUDIT_REQUIRED_MODULES)}",
    )
    for line in required_lines:
        if line not in log_text:
            raise SystemExit(f"FAIL: validation log missing {line}")
    for line in (
        f"BRANCH={AUDIT_BRANCH}",
        f"HEAD={head}",
        f"PASSED={len(AUDIT_REQUIRED_MODULES)}",
        "FAILED=0",
        "MISSING=0",
    ):
        if line not in summary_text:
            raise SystemExit(f"FAIL: validation summary missing {line}")

    pass_lines = [
        line[5:] for line in log_text.splitlines()
        if line.startswith("PASS tests/")
    ]
    if len(pass_lines) != len(AUDIT_REQUIRED_MODULES):
        raise SystemExit("FAIL: validation PASS line count mismatch")
    if set(pass_lines) != set(AUDIT_REQUIRED_MODULES):
        raise SystemExit("FAIL: validation log does not contain the exact required module set")
    if any(line.startswith("FAIL ") or line.startswith("MISSING tests/") for line in log_text.splitlines()):
        raise SystemExit("FAIL: validation log contains a failed or missing module")

    runner_path = ROOT / "tools" / "run_D_E030_LR_full_validation_20261224.sh"
    runner_modules = tuple(
        line.strip() for line in runner_path.read_text(encoding="utf-8").splitlines()
        if line.strip().startswith("tests/") and line.strip().endswith(".py")
    )
    if runner_modules != AUDIT_REQUIRED_MODULES:
        raise SystemExit("FAIL: validation runner module list differs from the audited manifest list")

    required_source_signatures = {
        "tests/test_D_E030_internal_marker_safety_20261220.py": (
            "def test_all_181d_writer_calls_have_non_marker_xdata_provenance",
            "def test_all_1432_writer_calls_are_fixed_bounded_or_unreachable",
        ),
        "tests/test_DDE0_DDE1_B202_runtime_descriptor_20261222.py": (
            "def test_b2_6dbb_runtime_descriptor_writer_path",
        ),
        "tests/test_D_E030_LR_postmenu_output_v2.py": (
            "def test_stage_b_preserves_iram_45_marker_across_real_a8e6",
        ),
    }
    for relative, signatures in required_source_signatures.items():
        source = (ROOT / relative).read_text(encoding="utf-8")
        for signature in signatures:
            if signature not in source:
                raise SystemExit(f"FAIL: required audit check is absent: {relative}: {signature}")

    return {
        "status": "PASS",
        "validation_branch": branch,
        "validation_head": head,
        "test_count": len(AUDIT_REQUIRED_MODULES),
        "passed": len(pass_lines),
        "failed": 0,
        "missing": 0,
        "validation_log_sha256": sha(log_bytes),
        "required_modules": list(AUDIT_REQUIRED_MODULES),
        "additional_callsite_gates": {
            "B202_direct_callers": 16,
            "181D_direct_writer_calls": 171,
            "1432_direct_writer_calls": 19,
            "real_A8E6_internal_marker": True,
        },
    }

def sector(image: bytes, address: int) -> bytes:
    data = image[address:address + 0x1000]
    if len(data) != 0x1000:
        raise SystemExit(f"FAIL: truncated sector 0x{address:05X}")
    return data

def assemble(path: Path, base: int):
    sys.path.insert(0, str(ROOT / "tools"))
    from asm8051_subset import assemble as asm
    return asm(path.read_text(encoding="utf-8"), base)

def build(output_dir: Path, audit_evidence=None) -> dict:
    if audit_evidence is None:
        audit_evidence = load_validation_audit_evidence()
    audit_status = "CLOSED" if audit_evidence else "OPEN"
    if output_dir.exists():
        raise SystemExit(f"FAIL: output already exists: {output_dir}")
    dump = DUMP.read_bytes()
    if len(dump) != 0x100000 or sha(dump) != DUMP_SHA:
        raise SystemExit("FAIL: pinned D full dump size/SHA mismatch")

    with tempfile.TemporaryDirectory(prefix="d_e030_lr_v2_core_") as td:
        core_out = Path(td) / "core"
        subprocess.run(
            [sys.executable, str(CORE_BUILDER), "--output-dir", str(core_out)],
            check=True,
        )
        current = {
            0x5F000: (core_out / "flashable" / "sector_5F000_new.bin").read_bytes(),
            0x88000: (core_out / "flashable" / "sector_88000_new.bin").read_bytes(),
        }
    for address, expected in CURRENT_CORE.items():
        if len(current[address]) != 0x1000 or sha(current[address]) != expected:
            raise SystemExit(f"FAIL: current C-only baseline hash mismatch at 0x{address:05X}")

    # Explicitly re-prove that the larger v2 helpers fit inside the original
    # insertion caves. The pinned sector hashes above are necessary but this
    # check makes the exact old-helper/erased-extension boundary auditable.
    baseline_stage_a, _ = assemble(
        ROOT / "patchset_D_E030_crop_core_only_v1" / "source" / "pre_a8ca_core_c_helper.asm",
        0x8000,
    )
    baseline_stage_b, _ = assemble(
        ROOT / "patchset_D_E030_crop_core_only_v1" / "source" / "post_a8e6_core_c_helper.asm",
        0xFEF4,
    )
    if len(baseline_stage_a) > 0x200:
        raise SystemExit("FAIL: pinned C-only Stage-A helper exceeds B8:8000 cave")
    if current[0x88000][:len(baseline_stage_a)] != baseline_stage_a:
        raise SystemExit("FAIL: current B8:8000 C-only baseline helper bytes changed")
    if current[0x88000][len(baseline_stage_a):0x200] != b"\xFF" * (0x200 - len(baseline_stage_a)):
        raise SystemExit("FAIL: v2 Stage-A extension would overwrite non-erased B8:8000 cave bytes")
    if len(baseline_stage_b) > 0xF8:
        raise SystemExit("FAIL: pinned C-only Stage-B helper exceeds B5:FEF4 cave")
    if current[0x5F000][0xEF4:0xEF4 + len(baseline_stage_b)] != baseline_stage_b:
        raise SystemExit("FAIL: current B5:FEF4 C-only baseline helper bytes changed")
    if current[0x5F000][0xEF4 + len(baseline_stage_b):0xEF4 + 0xF8] != b"\xFF" * (0xF8 - len(baseline_stage_b)):
        raise SystemExit("FAIL: v2 Stage-B extension would overwrite non-erased B5:FEF4 cave bytes")

    originals = {
        0x20000: sector(dump, 0x20000),
        0x5F000: current[0x5F000],
        0x87000: sector(dump, 0x87000),
        0x88000: current[0x88000],
    }
    if originals[0x20000][0xDFE:0xE04] != B2_POST_MENU_ORIG:
        raise SystemExit("FAIL: unexpected B2:0DFE post-menu thunk bytes")
    if dump[0x2FEA4:0x2FEAA] != bytes.fromhex("12 0D F8 02 0D FE"):
        raise SystemExit("FAIL: B2:FEA4 post-menu caller bytes changed")
    if dump[0x7FEFB] != 0x22:
        raise SystemExit("FAIL: B7:FEFB is no longer the expected RET stub")
    if dump[0x21F70:0x21F7B] != bytes.fromhex("F8 74 07 90 FF FF F5 4C F0 E8 22"):
        raise SystemExit("FAIL: B2:024C -> B2:1F70 bank-7 selector changed")
    if dump[0x21F80:0x21F8B] != bytes.fromhex("F8 74 08 90 FF FF F5 4C F0 E8 22"):
        raise SystemExit("FAIL: B2:025E -> B2:1F80 bank-8 selector changed")
    if sha(originals[0x87000]) != ORIG_87000:
        raise SystemExit("FAIL: archived D 0x87000 baseline hash mismatch")
    if originals[0x87000][0x41A:0x41E] != bytes.fromhex("40 1A D0 F0"):
        raise SystemExit("FAIL: B8:741A branch/POP B bytes changed")
    if originals[0x87000][0x41E:0x420] != bytes.fromhex("D0 E0"):
        raise SystemExit("FAIL: B8:741E original register-restore continuation changed")
    if originals[0x87000][0x5C3:0x5C6] != B8_HOOK_75C3_ORIG:
        raise SystemExit("FAIL: unexpected original B8:75C3 bytes")

    stage_a, labels_a = assemble(V2_SRC / "pre_a8ca_lr_helper_v2.asm", 0x8000)
    stage_b, labels_b = assemble(V2_SRC / "post_a8e6_lr_helper_v2.asm", 0xFEF4)
    output, labels_out = assemble(V2_SRC / "aspect_output_hooks_v2_horizontal_only.asm", 0x7700)
    post_menu, labels_post = assemble(V2_SRC / "post_menu_lr_reapply_v2.asm", 0x8200)

    if labels_out.get("ENTRY_741A") != 0x7700:
        raise SystemExit("FAIL: output ENTRY_741A address mismatch")
    if labels_out.get("ENTRY_75C3") != 0x770D:
        raise SystemExit("FAIL: output ENTRY_75C3 address mismatch")
    if labels_out.get("APPLY_WINDOW") != 0x7713:
        raise SystemExit(f"FAIL: APPLY_WINDOW must be B8:7713, got {labels_out.get('APPLY_WINDOW')}")
    if bytes.fromhex("02 74 1E") not in output:
        raise SystemExit("FAIL: B8:741A clear-carry continuation must be B8:741E")
    if bytes.fromhex("D3") not in output:
        raise SystemExit("FAIL: custom L/R native vertical bypass SETB C missing")
    if labels_post.get("POST_MENU_LR_REAPPLY") != 0x8200:
        raise SystemExit("FAIL: post-menu helper entry address mismatch")
    if len(stage_a) > 0x200:
        raise SystemExit(f"FAIL: Stage-A helper overlaps B8:8200: {len(stage_a):#x}")
    if len(stage_b) > 0xF8:
        raise SystemExit(f"FAIL: Stage-B helper exceeds reserved B5:FEF4 cave: {len(stage_b):#x}")
    if len(output) > 0x100:
        raise SystemExit(f"FAIL: output helper exceeds B8:7700 cave: {len(output):#x}")
    if len(post_menu) > 0x200:
        raise SystemExit(f"FAIL: post-menu helper exceeds B8:8200 cave: {len(post_menu):#x}")
    for source_path in (
        V2_SRC / "pre_a8ca_lr_helper_v2.asm",
        V2_SRC / "post_a8e6_lr_helper_v2.asm",
        V2_SRC / "aspect_output_hooks_v2_horizontal_only.asm",
        V2_SRC / "post_menu_lr_reapply_v2.asm",
    ):
        executable = "\\n".join(line.split(";", 1)[0].upper() for line in source_path.read_text(encoding="utf-8").splitlines())
        for forbidden in ("0XDA33", "0XDA34", "0XDA35", "0XDA36"):
            if forbidden in executable:
                raise SystemExit(f"FAIL: vertical output register {forbidden} referenced in {source_path.name}")
    if originals[0x87000][0x700:0x700 + len(output)] != b"\xFF" * len(output):
        raise SystemExit("FAIL: B8:7700 output-hook cave is not erased")
    if originals[0x88000][0x200:0x200 + len(post_menu)] != b"\xFF" * len(post_menu):
        raise SystemExit("FAIL: B8:8200 post-menu cave is not erased")

    targets = {address: bytearray(data) for address, data in originals.items()}
    targets[0x20000][0xDFE:0xE04] = B2_POST_MENU_HOOK
    targets[0x5F000][0xEF4:0xEF4 + len(stage_b)] = stage_b
    targets[0x87000][0x41A:0x41D] = B8_HOOK_741A_NEW
    targets[0x87000][0x5C3:0x5C6] = B8_HOOK_75C3_NEW
    targets[0x87000][0x700:0x700 + len(output)] = output
    targets[0x88000][:len(stage_a)] = stage_a
    targets[0x88000][0x200:0x200 + len(post_menu)] = post_menu

    allowed = {
        0x20000: set(range(0xDFE, 0xE04)),
        0x5F000: set(range(0xEF4, 0xEF4 + len(stage_b))),
        0x87000: (
            set(range(0x41A, 0x41D))
            | set(range(0x5C3, 0x5C6))
            | set(range(0x700, 0x700 + len(output)))
        ),
        0x88000: (
            set(range(len(stage_a)))
            | set(range(0x200, 0x200 + len(post_menu)))
        ),
    }
    for address, target in targets.items():
        changed = {i for i, (a, b) in enumerate(zip(originals[address], target)) if a != b}
        if not changed.issubset(allowed[address]):
            raise SystemExit(f"FAIL: unexpected byte changes in sector 0x{address:05X}")

    output_dir.mkdir(parents=True)
    flashable = output_dir / "flashable"
    flashable.mkdir()
    write_order = (0x20000, 0x5F000, 0x87000, 0x88000)
    ranges = {
        0x20000: [{"sector_offset":"0xDFE","length":6,"logical_address":"B2:0DFE"}],
        0x5F000: [{"sector_offset":"0xEF4","length":len(stage_b),"logical_address":"B5:FEF4"}],
        0x87000: [
            {"sector_offset":"0x41A","length":3,"logical_address":"B8:741A"},
            {"sector_offset":"0x5C3","length":3,"logical_address":"B8:75C3"},
            {"sector_offset":"0x700","length":len(output),"logical_address":"B8:7700"},
        ],
        0x88000: [
            {"sector_offset":"0x000","length":len(stage_a),"logical_address":"B8:8000"},
            {"sector_offset":"0x200","length":len(post_menu),"logical_address":"B8:8200"},
        ],
    }
    sectors = []
    for address in write_order:
        old, new = originals[address], bytes(targets[address])
        stem = f"sector_{address:05X}"
        (flashable / f"{stem}_orig.bin").write_bytes(old)
        (flashable / f"{stem}_new.bin").write_bytes(new)
        sectors.append({
            "sector": f"0x{address:05X}",
            "orig_sha256": sha(old),
            "new_sha256": sha(new),
            "changed_ranges": ranges[address],
            "fills_only": False,
        })

    manifest = {
        "patch_id":"D_E030_HDMI_LR_GEOMETRY_ONLY_V2_2026-12-24",
        "target":"PCB800869 RTD2556VD board D / LP097QX1",
        "status":"PREPARED_NOT_FLASHED_NOT_AUTHORIZED",
        "baseline_dump":{"path":str(DUMP.relative_to(ROOT)),"sha256":DUMP_SHA},
        "physical_baseline":"D board existing center-crop core baseline; prior native E030 callsite/FFDD wrappers are preserved",
        "physical_baseline_sector_sha256":{f"0x{k:05X}":v for k,v in CURRENT_CORE.items()},
        "write_sectors":[f"0x{x:05X}" for x in write_order],
        "write_order_policy":"ascending sector address; all four sectors preflighted before any write",
        "writer_preflight":"all sectors must match exact ORIG/NEW hashes before any write begins",
        "sectors":sectors,
        "scope":{
            "USB-C":["2560x1440 Auto/C only","1920x1080 Auto/C only"],
            "HDMI":["2560x1440 Auto/C/L/R","1920x1080 Auto/C/L/R"],
            "mode_mapping":{"0":"Full (native)","1":"Auto (existing center clipping)","2":"16:9 L","3":"16:9 R","4":"native/out of scope"},
            "horizontal_only":True,
            "vertical_geometry_modified":False,
            "EDID_sector_0x25000_modified":False,
            "OSD_text_modified":False,
            "OSD_lookup_hooks_modified":False,
            "OSD_reader_modified":False,
            "OSD_label_table_modified":False,
            "OSD_related_sectors_modified":[],
            "post_menu_reapply_hook_modified":True,
            "post_menu_reapply_hook_site":"B2:0DFE -> B8:8200",
            "output_window_hook_modified":True,
            "output_window_hook_sites_modified":True,
            "B8_741A_clear_carry_continuation":"B8:741E",
            "output_window_helper_modified":True,
            "output_window_applied_after_DBF3":True,
            "native_aspect_vertical_path_bypassed_for_modes":[2,3],
            "input_refresh_required_after_mode_change":False,
            "stock_menu_strings_preserved_byte_for_byte":True,
        },
        "marker_safety":{
            "DDE0_DDE1_global_writer_audit":audit_status,
            "audit_evidence":audit_evidence,
            "flash_authorized":False,
            "must_not_flash_until_audit_and_user_authorization":True,
        },
        "hstart_model":{
            "WQHD_markers_1_to_4":[320,0,-320,320],
            "1080p_markers_5_to_8":[240,0,-240,240],
            "HDMI_native_displacement":"W/8 modeled; 1080p remains extrapolated and needs physical calibration",
        },
        "baseline_cave_preflight":{
            "B8_8000":{
                "reserved_length":0x200,
                "baseline_helper_length":len(baseline_stage_a),
                "erased_extension_verified":True,
            },
            "B5_FEF4":{
                "reserved_length":0xF8,
                "baseline_helper_length":len(baseline_stage_b),
                "erased_extension_verified":True,
            },
        },
        "assembled_lengths":{
            "stage_a_B8_8000":len(stage_a),
            "stage_b_B5_FEF4":len(stage_b),
            "horizontal_output_hooks_B8_7700":len(output),
            "post_menu_reapply_B8_8200":len(post_menu),
        },
        "output_labels":{
            "ENTRY_741A":labels_out["ENTRY_741A"],
            "ENTRY_75C3":labels_out["ENTRY_75C3"],
            "APPLY_WINDOW":labels_out["APPLY_WINDOW"],
            "POST_MENU_LR_REAPPLY":labels_post["POST_MENU_LR_REAPPLY"],
        },
        "untouched_osd_sectors":{"0x28000":"not included","0x29000":"not included"},
        "flash_performed":False,
        "flash_authorized":False,
        "combined_full_flash_image_created":False,
    }
    (flashable/"manifest.json").write_text(json.dumps(manifest,indent=2)+"\n",encoding="utf-8")
    (output_dir/"manifest.prepared.json").write_text(json.dumps(manifest,indent=2)+"\n",encoding="utf-8")
    audit_note = (
        f"DDE0/DDE1 global writer audit CLOSED by {audit_evidence['passed']}/{audit_evidence['test_count']} "
        f"modules at HEAD {audit_evidence['validation_head']}; flash remains unauthorized.\n"
        if audit_evidence else
        "DDE0/DDE1 global writer audit remains OPEN; no flash authorization.\n"
    )
    (output_dir/"PREPARED_NOT_FLASHED.txt").write_text(
        "D E030 HDMI L/R geometry-only v2 candidate. USB-C remains C-only.\n"
        "PREPARED_NOT_FLASHED_NOT_AUTHORIZED. DO NOT WRITE TO BOARD.\n"
        "Four sectors: 0x20000, 0x5F000, 0x87000, 0x88000.\n"
        "B2:0DFE is the post-menu hook; B8:741A/B8:75C3 are post-DBF3 output hooks.\n"
        "USB-C supports center crop only; HDMI supports center/left/right crop.\n"
        "Only horizontal DA29/DA2B output-window registers are written.\n"
        "No OSD text, lookup hooks, reader, labels, vertical geometry, or EDID sector 0x25000 changes.\n"
        + audit_note,
        encoding="utf-8",
    )
    return manifest

def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--output-dir", type=Path, default=ROOT / "patchset_D_E030_LR_geometry_only_v2" / "candidate_NOT_FLASHED")
    args = parser.parse_args()
    manifest = build(args.output_dir)
    print("PASS: pinned D full dump and current C-only sector hashes verified.")
    print("PASS: B2:FEA4 -> B2:0DFE post-menu caller and B2:0DFE thunk verified.")
    print("PASS: B8:741A/B8:75C3 post-DBF3 hooks and horizontal-only output helper assembled.")
    print("PASS: Stage-A, Stage-B and post-menu reapply helpers assembled within their caves.")
    print("PASS: strict four-sector byte allowlist; no OSD/vertical/EDID changes.")
    print(f"DDE0/DDE1 global writer audit: {manifest['marker_safety']['DDE0_DDE1_global_writer_audit']}")
    print("PREPARED_NOT_FLASHED_NOT_AUTHORIZED")
    for item in manifest["sectors"]:
        print(f'{item["sector"]}: {item["orig_sha256"]} -> {item["new_sha256"]}')
    print("Output:", args.output_dir)

if __name__ == "__main__":
    main()
