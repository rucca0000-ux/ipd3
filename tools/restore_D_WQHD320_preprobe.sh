#!/usr/bin/env bash
# Guarded restoration of D-board's exact five-sector pre-probe WQHD+320 baseline.
set -Eeuo pipefail
ZIP="${1:-}"
[[ -n "$ZIP" && -f "$ZIP" ]] || { echo "Usage: bash tools/restore_D_WQHD320_preprobe.sh /path/to/D-board-WQHD320-restore-five-sectors.zip" >&2; exit 2; }
ROOT="$(git rev-parse --show-toplevel 2>/dev/null)" || { echo "Run inside the ipd3 Git checkout." >&2; exit 2; }
cd "$ROOT"
EXPECTED_ZIP="13b1d259db6299ebbdf53ef9fbfd51213b5fdd5e33d596f6419baae7488b0848"
EXPECTED_WRITER="569b068f509acb34faf7fdd2899851dfb202d794"
EXPECTED_READER="7c5c7969fc8c9c62b99d0cb507b988dbc98bfc55"
[[ "$(sha256sum "$ZIP" | awk '{print $1}')" == "$EXPECTED_ZIP" ]] || { echo "Restore ZIP SHA256 mismatch; refusing." >&2; exit 3; }
[[ "$(git rev-parse HEAD:tools/rtd_isp_write.py)" == "$EXPECTED_WRITER" ]] || { echo "ISP writer differs from audited version; refusing." >&2; exit 4; }
[[ "$(git rev-parse HEAD:tools/rtd_isp_read.py)" == "$EXPECTED_READER" ]] || { echo "ISP reader differs from audited version; refusing." >&2; exit 5; }
WORK="$(mktemp -d /tmp/D_WQHD320_restore_XXXXXX)"
trap 'echo "Work/log directory: $WORK"' EXIT
mkdir -p "$WORK/artifact" "$WORK/readback_before" "$WORK/readback_after"
unzip -q "$ZIP" -d "$WORK/artifact"
ART="$WORK/artifact"
python3 - "$ART" <<'PY'
import hashlib,json,pathlib,sys
p=pathlib.Path(sys.argv[1]); m=json.loads((p/'manifest.prepared.json').read_text())
assert m['board']=='D' and m['status']=='PREPARED_NOT_FLASHED_NOT_AUTHORIZED'
assert m['flash_performed'] is False and m['flash_authorized'] is False
expected={'0x00000','0x28000','0x5F000','0x87000','0x88000'}
assert set(m['sector_pairs'])==expected
for addr,v in m['sector_pairs'].items():
 s=addr[2:].upper()
 for suffix,key in (('orig','original_sha256'),('new','new_sha256')):
  b=(p/f'sector_{s}_{suffix}.bin').read_bytes()
  assert len(b)==4096 and hashlib.sha256(b).hexdigest()==v[key],(addr,suffix)
print('RESTORE ARTIFACT AUDIT PASS: D, five 4-KiB sectors, all hashes match.')
PY
LOG="$WORK/run.log"
exec > >(tee -a "$LOG") 2>&1
echo '=== TARGET ==='
echo "HEAD: $(git rev-parse HEAD)"
echo "Artifact: $ZIP"
echo "Artifact SHA256: $EXPECTED_ZIP"
echo 'Only sectors: 00000 28000 5F000 87000 88000'
echo 'Restores exact pre-probe WQHD+320 baseline; EDID 25000 and sectors 30000/3E000/3F000 untouched.'
echo
echo '=== READ-ONLY FLASH STATUS ==='
sudo python3 tools/rtd_isp_write.py -b 5 status | tee "$WORK/status.log"
grep -Fq 'JEDEC ID: 5e 60 14' "$WORK/status.log" || { echo 'Unexpected JEDEC ID; no write attempted.'; exit 10; }
declare -A CURRENT=(
 [00000]=1e18fdba167f449a607fb2d0e8a89f1236e23b70acd5b17856d348c16ca35c2c
 [28000]=c7f2180a5fcee038d4a077e3ef11f23e43793293fb64b27f17d094a88b1dbfb5
 [5F000]=bc6ee6c3f912595068a39d773b574f532781f00b76309b07466e2ee496ac4d06
 [87000]=a16977166e1620e957b843bf65727947602cae4e77a839869979603517cda8bc
 [88000]=7776a87f058da380b3c8064fdd9bcc3fbbfd350bb67d13b8e31d9dba4b9401a4
)
declare -A RESTORE=(
 [00000]=e185e74830ebcbd45c30fe323aa444bb7ff8e1b7142ad844304a9f1e2d4886d6
 [28000]=e85a021a6fc601bddb9b03fb91677c000c683ebd7b50adc3436dd249273cbc90
 [5F000]=c69216bcad055963389b4bf06caa50c840d18b1531ca42801c116f2e88eb9855
 [87000]=6809126d6e456d31a4d7a051edfb9011371985e053ee113fa6a0d315bf8603b4
 [88000]=33293bebf26ac5a2ff36e0c00fb8856898478fab099327e6c912e52aa33d95c0
)
echo
echo '=== READ-ONLY CURRENT PROBE PREFLIGHT ==='
for sec in 00000 28000 5F000 87000 88000; do
 f="$WORK/readback_before/$sec.bin"
 sudo python3 tools/rtd_isp_read.py -b 5 --verify-chunks read "0x$sec" 0x1000 "$f"
 got="$(sha256sum "$f" | awk '{print $1}')"
 [[ "$got" == "${CURRENT[$sec]}" ]] || { echo "STOP: $sec is not expected probe image; no write attempted."; echo "Expected ${CURRENT[$sec]} actual $got"; exit 11; }
 echo "$sec CURRENT PROBE PASS $got"
done
echo
echo '=== RESTORE WRITE: FIVE SECTORS ONLY ==='
sudo python3 tools/rtd_isp_write.py -b 5 patch-set "$ART" | tee "$WORK/write.log"
echo
echo '=== INDEPENDENT RESTORE READBACK ==='
for sec in 00000 28000 5F000 87000 88000; do
 f="$WORK/readback_after/$sec.bin"
 sudo python3 tools/rtd_isp_read.py -b 5 --verify-chunks read "0x$sec" 0x1000 "$f"
 got="$(sha256sum "$f" | awk '{print $1}')"
 [[ "$got" == "${RESTORE[$sec]}" ]] || { echo "RESTORE READBACK FAILED at $sec. Preserve logs; do not retry blindly."; echo "Expected ${RESTORE[$sec]} actual $got"; exit 20; }
 echo "$sec RESTORE READBACK PASS $got"
done
echo
echo 'SUCCESS: D-board restored to exact pre-probe WQHD+320 five-sector baseline.'
echo 'Power-cycle only after this SUCCESS and then test original HDMI/USB-C behavior.'
