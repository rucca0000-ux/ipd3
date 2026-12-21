#!/usr/bin/env bash
# Guarded D-board USB-C WQHD HStart probe writer.
# Requires explicit approval (received 2026-12-21); writes ONLY the five sectors in the audited artifact.
set -Eeuo pipefail

ZIP="${1:-}"
[[ -n "$ZIP" && -f "$ZIP" ]] || { echo "Usage: bash tools/apply_D_USB-C_WQHD_HStart_probe.sh /path/to/D-E030-USB-C-WQHD-HStart-minus80-probe-NOT-FLASHED.zip" >&2; exit 2; }
ROOT="$(git rev-parse --show-toplevel 2>/dev/null)" || { echo "Run inside the ipd3 Git checkout." >&2; exit 2; }
cd "$ROOT"

EXPECTED_ZIP="bafb87645842b401079163a3f6a3fd97686a2c51b2da341c254bedfbf0e380a9"
EXPECTED_WRITER="569b068f509acb34faf7fdd2899851dfb202d794"
EXPECTED_READER="7c5c7969fc8c9c62b99d0cb507b988dbc98bfc55"
[[ "$(sha256sum "$ZIP" | awk '{print $1}')" == "$EXPECTED_ZIP" ]] || { echo "Artifact ZIP SHA256 mismatch; refusing." >&2; exit 3; }
[[ "$(git rev-parse HEAD:tools/rtd_isp_write.py)" == "$EXPECTED_WRITER" ]] || { echo "ISP writer differs from audited version; refusing." >&2; exit 4; }
[[ "$(git rev-parse HEAD:tools/rtd_isp_read.py)" == "$EXPECTED_READER" ]] || { echo "ISP reader differs from audited version; refusing." >&2; exit 5; }

WORK="$(mktemp -d /tmp/D_USB-C_WQHD_HStart_probe_XXXXXX)"
trap 'echo "Work/log directory: $WORK"' EXIT
mkdir -p "$WORK/artifact" "$WORK/readback_before" "$WORK/readback_after"
unzip -q "$ZIP" -d "$WORK/artifact"
ART="$WORK/artifact"

python3 - "$ART" <<'PY'
import hashlib,json,pathlib,sys
p=pathlib.Path(sys.argv[1]); m=json.loads((p/"manifest.prepared.json").read_text())
assert m["board"]=="D"
assert m["status"]=="PREPARED_NOT_FLASHED_NOT_AUTHORIZED"
assert m["flash_performed"] is False and m["flash_authorized"] is False
assert m["diagnostic_probe"]["case"]=="WQHD USB-C C"
assert m["diagnostic_probe"]["stage_b_offset"]==240 and m["diagnostic_probe"]["target_offset"]==320
for addr,v in m["sector_pairs"].items():
    stem=addr[2:].upper()
    for suffix,key in (("orig","original_sha256"),("new","new_sha256")):
        f=p/f"sector_{stem}_{suffix}.bin"; b=f.read_bytes()
        assert len(b)==4096
        got=hashlib.sha256(b).hexdigest()
        assert got==v[key],(f,got,v[key])
print("ARTIFACT AUDIT PASS: board D, five 4-KiB sector pairs, manifest SHA256 all match.")
PY

LOG="$WORK/run.log"
exec > >(tee -a "$LOG") 2>&1

echo "=== TARGET ==="
echo "Repository: $(basename "$ROOT")"
echo "HEAD: $(git rev-parse HEAD)"
echo "Artifact: $ZIP"
echo "Artifact SHA256: $EXPECTED_ZIP"
echo "Only sectors: 00000 28000 5F000 87000 88000"
echo "No full-flash image; EDID 0x25000 and existing WQHD hook sectors 30000/3E000/3F000 are excluded."

echo
echo "=== READ-ONLY FLASH STATUS ==="
sudo python3 tools/rtd_isp_write.py -b 5 status | tee "$WORK/status.log"
grep -Fq "JEDEC ID: 5e 60 14" "$WORK/status.log" || { echo "Unexpected JEDEC ID; no write attempted."; exit 10; }

declare -A ORIG=(
 [00000]=e185e74830ebcbd45c30fe323aa444bb7ff8e1b7142ad844304a9f1e2d4886d6
 [28000]=e85a021a6fc601bddb9b03fb91677c000c683ebd7b50adc3436dd249273cbc90
 [5F000]=c69216bcad055963389b4bf06caa50c840d18b1531ca42801c116f2e88eb9855
 [87000]=6809126d6e456d31a4d7a051edfb9011371985e053ee113fa6a0d315bf8603b4
 [88000]=33293bebf26ac5a2ff36e0c00fb8856898478fab099327e6c912e52aa33d95c0
)
declare -A NEW=(
 [00000]=1e18fdba167f449a607fb2d0e8a89f1236e23b70acd5b17856d348c16ca35c2c
 [28000]=c7f2180a5fcee038d4a077e3ef11f23e43793293fb64b27f17d094a88b1dbfb5
 [5F000]=bc6ee6c3f912595068a39d773b574f532781f00b76309b07466e2ee496ac4d06
 [87000]=a16977166e1620e957b843bf65727947602cae4e77a839869979603517cda8bc
 [88000]=7776a87f058da380b3c8064fdd9bcc3fbbfd350bb67d13b8e31d9dba4b9401a4
)

echo
echo "=== READ-ONLY CURRENT D FLASH PREFLIGHT (double-read chunks) ==="
for sec in 00000 28000 5F000 87000 88000; do
  f="$WORK/readback_before/$sec.bin"
  sudo python3 tools/rtd_isp_read.py -b 5 --verify-chunks read "0x$sec" 0x1000 "$f"
  got="$(sha256sum "$f" | awk '{print $1}')"
  if [[ "$got" != "${ORIG[$sec]}" ]]; then
    echo "STOP: sector $sec is not the expected D WQHD+320 original."
    echo "Expected ${ORIG[$sec]}"
    echo "Actual   $got"
    echo "NO FLASH WRITE HAS BEEN ATTEMPTED. Preserve $WORK for diagnosis."
    exit 11
  fi
  echo "$sec BASELINE PASS $got"
done

echo
echo "=== FLASH WRITE: AUDITED FIVE-SECTOR PATCH SET ==="
echo "Writer performs its own full preflight, ordered writes, per-sector verify and rollback on failure."
sudo python3 tools/rtd_isp_write.py -b 5 patch-set "$ART" | tee "$WORK/write.log"

echo
echo "=== INDEPENDENT READBACK VERIFICATION ==="
for sec in 00000 28000 5F000 87000 88000; do
  f="$WORK/readback_after/$sec.bin"
  sudo python3 tools/rtd_isp_read.py -b 5 --verify-chunks read "0x$sec" 0x1000 "$f"
  got="$(sha256sum "$f" | awk '{print $1}')"
  if [[ "$got" != "${NEW[$sec]}" ]]; then
    echo "INDEPENDENT VERIFY FAILED at $sec."
    echo "Expected ${NEW[$sec]}"
    echo "Actual   $got"
    echo "Do not power-cycle/retry writes blindly. Preserve board state and all logs at $WORK."
    exit 20
  fi
  echo "$sec NEW READBACK PASS $got"
done

echo
echo "SUCCESS: D USB-C WQHD HStart minus-80 probe is written and all five sectors independently read back."
echo "This is a diagnostic probe, NOT final calibration. Test USB-C WQHD C and compare with HDMI."
