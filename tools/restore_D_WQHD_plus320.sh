#!/usr/bin/env bash
# Restore D board from temporary E030 snapshot instrumentation to the exact
# pre-instrumentation WQHD +320 four-sector state.
set -Eeuo pipefail

BRANCH="d-e030-snapshot-instrumentation-20261221"
EXPECTED_WRITER_BLOB="569b068f509acb34faf7fdd2899851dfb202d794"
EXPECTED_READER_BLOB="7c5c7969fc8c9c62b99d0cb507b988dbc98bfc55"
OUT="${1:-}"
ROOT="$(git rev-parse --show-toplevel 2>/dev/null)" || {
  echo "ERROR: run from inside the ipd3 Git checkout." >&2; exit 2;
}
cd "$ROOT"

[[ "$(git branch --show-current)" == "$BRANCH" ]] || {
  echo "ERROR: wrong branch; expected $BRANCH." >&2; exit 2;
}
[[ "$(git rev-parse HEAD:tools/rtd_isp_write.py)" == "$EXPECTED_WRITER_BLOB" ]] || {
  echo "ERROR: ISP writer blob mismatch; refusing." >&2; exit 2;
}
[[ "$(git rev-parse HEAD:tools/rtd_isp_read.py)" == "$EXPECTED_READER_BLOB" ]] || {
  echo "ERROR: ISP reader blob mismatch; refusing." >&2; exit 2;
}
[[ -n "$OUT" && -f "$OUT/manifest.prepared.json" ]] || {
  echo "Usage: bash tools/restore_D_WQHD_plus320.sh /path/to/extracted/artifact" >&2
  exit 2
}
for d in restore_interrupt_first restore_address_second restore_code_last; do
  [[ -d "$OUT/$d" ]] || { echo "Missing restore directory: $OUT/$d" >&2; exit 2; }
done

LOGDIR="/tmp/D_WQHD_plus320_restore_$(date +%Y%m%d_%H%M%S)"
mkdir -p "$LOGDIR"
echo "branch=$BRANCH" | tee "$LOGDIR/context.txt"
echo "head=$(git rev-parse HEAD)" | tee -a "$LOGDIR/context.txt"
echo "artifact=$OUT" | tee -a "$LOGDIR/context.txt"
echo "logdir=$LOGDIR" | tee -a "$LOGDIR/context.txt"

# Verify immutable artifact identity, every restore pair, and both allowed
# physical states before touching flash. The script is safe to rerun after a
# partial ordered restore: each sector may be either instrumented or original.
python3 - "$OUT" <<'PY'
import hashlib, json, pathlib, sys
root = pathlib.Path(sys.argv[1])
m = json.loads((root / "manifest.prepared.json").read_text())
assert m["board"] == "D"
expected = {
 "5F000": ("c69216bcad055963389b4bf06caa50c840d18b1531ca42801c116f2e88eb9855",
           "d9430225be8c5c84f78a59b12525290342a55f4a449c41b21c18a52380beadfb"),
 "7D000": ("57f1381d5ab2aa471d2b78c3f649944b9bc70660c03c10b541a37544b36c04ed",
           "9d27da28c50b86ace9c5e50b768db8fb6dc2915fbc51bf4dc92d3b813d2d7176"),
 "7F000": ("10ddb938d7f79e7bd67a11c8c75ea45e1636e10fa3a900978665490231d574e7",
           "846d214bad49450b63e8b86677955b8b1c51e4045824870bc87ffe4f8f682dd7"),
 "88000": ("33293bebf26ac5a2ff36e0c00fb8856898478fab099327e6c912e52aa33d95c0",
           "559f1d2aac0a80223406dfd99883a1f1fa0b4527d1df95b1d2dbd1a20b50afd9"),
}
assert m["restore_directories_sequence"] == [
 "restore_interrupt_first", "restore_address_second", "restore_code_last"]
for sec, (orig_hash, inst_hash) in expected.items():
    for directory, target_hash, expected_hash in [
        ({"7F000":"restore_interrupt_first","7D000":"restore_address_second"}.get(sec,"restore_code_last"),
         orig_hash, inst_hash)
    ]:
        target = root / directory / f"sector_{sec}_new.bin"
        prewrite = root / directory / f"sector_{sec}_orig.bin"
        for p, want in ((target,target_hash),(prewrite,expected_hash)):
            data=p.read_bytes()
            got=hashlib.sha256(data).hexdigest()
            assert len(data)==4096 and got==want, (str(p),len(data),got,want)
print("RESTORE ARTIFACT PREFLIGHT PASS")
PY

echo "===== READ-ONLY FLASH STATUS ====="
sudo python3 tools/rtd_isp_write.py -b 5 status >"$LOGDIR/status.log" 2>&1
cat "$LOGDIR/status.log"
grep -Fq "JEDEC ID: 5e 60 14" "$LOGDIR/status.log" || {
  echo "ERROR: unexpected JEDEC ID; no flash changes made." >&2; exit 10;
}

read_sector() {
  local sec="$1" out="$2"
  sudo python3 tools/rtd_isp_read.py -b 5 --verify-chunks read "0x$sec" 0x1000 "$out" \
    >"$LOGDIR/read_${sec}_$(basename "$out").log" 2>&1
}
declare -A ORIG=(
 [5F000]=c69216bcad055963389b4bf06caa50c840d18b1531ca42801c116f2e88eb9855
 [7D000]=57f1381d5ab2aa471d2b78c3f649944b9bc70660c03c10b541a37544b36c04ed
 [7F000]=10ddb938d7f79e7bd67a11c8c75ea45e1636e10fa3a900978665490231d574e7
 [88000]=33293bebf26ac5a2ff36e0c00fb8856898478fab099327e6c912e52aa33d95c0
)
declare -A INST=(
 [5F000]=d9430225be8c5c84f78a59b12525290342a55f4a449c41b21c18a52380beadfb
 [7D000]=9d27da28c50b86ace9c5e50b768db8fb6dc2915fbc51bf4dc92d3b813d2d7176
 [7F000]=846d214bad49450b63e8b86677955b8b1c51e4045824870bc87ffe4f8f682dd7
 [88000]=559f1d2aac0a80223406dfd99883a1f1fa0b4527d1df95b1d2dbd1a20b50afd9
)

echo "===== READ-ONLY CURRENT-SECTOR PREFLIGHT ====="
for sec in 5F000 7D000 7F000 88000; do
  f="$LOGDIR/preflight_$sec.bin"
  read_sector "$sec" "$f"
  got="$(sha256sum "$f" | awk '{print $1}')"
  if [[ "$got" != "${ORIG[$sec]}" && "$got" != "${INST[$sec]}" ]]; then
    echo "ERROR: sector $sec is neither known original nor known instrumentation state ($got)." >&2
    echo "No restore patch-set has been started. Preserve logs at $LOGDIR." >&2
    exit 11
  fi
  echo "$sec known state: $got"
done

run_restore_set() {
  local name="$1"
  echo "===== RESTORE $name ====="
  sudo python3 tools/rtd_isp_write.py -b 5 patch-set "$OUT/$name" \
    >"$LOGDIR/$name.log" 2>&1 || {
      cat "$LOGDIR/$name.log"
      echo "RESTORE FAILED at $name. Follow writer's ISP/power instructions; do not continue to next stage." >&2
      exit 20
    }
  cat "$LOGDIR/$name.log"
}

verify_sector() {
  local sec="$1" f="$LOGDIR/verify_$1.bin" got
  read_sector "$sec" "$f"
  got="$(sha256sum "$f" | awk '{print $1}')"
  [[ "$got" == "${ORIG[$sec]}" ]] || {
    echo "VERIFY FAILED: $sec expected ${ORIG[$sec]}, got $got" >&2; exit 30;
  }
  echo "RESTORED READBACK PASS $sec $got"
}

# Do not combine or reorder these calls. The order reverses the DDC hook setup.
run_restore_set restore_interrupt_first
verify_sector 7F000
run_restore_set restore_address_second
verify_sector 7D000
run_restore_set restore_code_last
verify_sector 5F000
verify_sector 88000

echo "===== FINAL FOUR-SECTOR VERIFICATION ====="
for sec in 5F000 7D000 7F000 88000; do
  f="$LOGDIR/final_$sec.bin"
  read_sector "$sec" "$f"
  got="$(sha256sum "$f" | awk '{print $1}')"
  [[ "$got" == "${ORIG[$sec]}" ]] || {
    echo "FINAL VERIFY FAILED: $sec $got" >&2; exit 31;
  }
  echo "$sec ORIGINAL WQHD+320 SHA256 PASS $got"
done

echo "SUCCESS: temporary instrumentation removed; four sectors match the pre-instrumentation WQHD +320 hashes."
echo "Logs and verified readbacks: $LOGDIR"
