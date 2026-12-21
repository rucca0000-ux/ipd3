#!/usr/bin/env bash
# Apply the approved temporary D-board snapshot instrumentation.
# This script writes SPI flash. Run only on board D with explicit user approval.
set -Eeuo pipefail

REPO="rucca0000-ux/ipd3"
BRANCH="d-e030-snapshot-instrumentation-20261221"
BASE_COMMIT="a1222fafd086febfa8d7e0deabc02f25ca3860be"
EXPECTED_WRITER_BLOB="569b068f509acb34faf7fdd2899851dfb202d794"
EXPECTED_READER_BLOB="7c5c7969fc8c9c62b99d0cb507b988dbc98bfc55"
OUT="${1:-/tmp/D_E030_snapshot_candidate}"
ROOT="$(git rev-parse --show-toplevel 2>/dev/null)" || {
  echo "ERROR: run this from inside the ipd3 Git checkout." >&2; exit 2;
}
cd "$ROOT"

[[ "$(git branch --show-current)" == "$BRANCH" ]] || {
  echo "ERROR: wrong branch. Expected $BRANCH" >&2; exit 2;
}
git merge-base --is-ancestor "$BASE_COMMIT" HEAD || {
  echo "ERROR: checkout does not contain approved base commit $BASE_COMMIT" >&2; exit 2;
}
[[ "$(git rev-parse HEAD:tools/rtd_isp_write.py)" == "$EXPECTED_WRITER_BLOB" ]] || {
  echo "ERROR: ISP writer differs from the audited verified-read version." >&2; exit 2;
}
[[ "$(git rev-parse HEAD:tools/rtd_isp_read.py)" == "$EXPECTED_READER_BLOB" ]] || {
  echo "ERROR: ISP reader differs from the audited version." >&2; exit 2;
}
[[ -z "$(git status --porcelain)" ]] || {
  echo "ERROR: worktree is not clean; preserve local changes and use a clean checkout." >&2; exit 2;
}
[[ -d "$OUT/write_set" ]] || {
  echo "ERROR: artifact directory not found: $OUT/write_set" >&2
  echo "Download artifact 17414825250 / D-E030-snapshot-instrumentation-NOT-FLASHED first." >&2
  exit 2
}

LOGDIR="/tmp/D_E030_snapshot_write_$(date +%Y%m%d_%H%M%S)"
mkdir -p "$LOGDIR"
printf 'repo=%s\nbranch=%s\nhead=%s\nartifact_dir=%s\nlog_dir=%s\n' \
  "$REPO" "$BRANCH" "$(git rev-parse HEAD)" "$OUT" "$LOGDIR" | tee "$LOGDIR/context.txt"

python3 - "$OUT" <<'PY'
import hashlib, json, pathlib, sys
root = pathlib.Path(sys.argv[1])
m = json.loads((root / "manifest.prepared.json").read_text())
assert m["board"] == "D"
assert m["status"] == "PREPARED_NOT_FLASHED_NOT_AUTHORIZED"
assert m["flash_performed"] is False
assert m["combined_flash_image_created"] is False
expected = {
 "5F000": ("c69216bcad055963389b4bf06caa50c840d18b1531ca42801c116f2e88eb9855",
           "d9430225be8c5c84f78a59b12525290342a55f4a449c41b21c18a52380beadfb"),
 "7D000": ("57f1381d5ab2aa471d2b78c3f649944b9bc70660c03c10b541a37544b36c04ed",
           "9d27da28c50b86ace5c9e50b768db8fb6dc2915fbc51bf4dc92d3b813d2d7176"),
 "7F000": ("10ddb938d7f79e7bd67a11c8c75ea45e1636e10fa3a900978665490231d574e7",
           "846d214bad49450b63e8b86677955b8b1c51e4045824870bc87ffe4f8f682dd7"),
 "88000": ("33293bebf26ac5a2ff36e0c00fb8856898478fab099327e6c912e52aa33d95c0",
           "559f1d2aac0a80223406dfd99883a1f1fa0b4527d1df95b1d2dbd1a20b50afd9"),
}
assert m["write_set_order_expected"] == ["0x88000", "0x5F000", "0x7D000", "0x7F000"]
assert m["restore_directories_sequence"] == [
 "restore_interrupt_first", "restore_address_second", "restore_code_last"]
for sector, (orig_hash, new_hash) in expected.items():
    for suffix, want in (("orig", orig_hash), ("new", new_hash)):
        p = root / "write_set" / f"sector_{sector}_{suffix}.bin"
        data = p.read_bytes()
        got = hashlib.sha256(data).hexdigest()
        assert len(data) == 4096 and got == want, (str(p), len(data), got, want)
    restore_dir = {"7F000":"restore_interrupt_first",
                   "7D000":"restore_address_second"}.get(sector, "restore_code_last")
    restore = root / restore_dir / f"sector_{sector}_new.bin"
    got = hashlib.sha256(restore.read_bytes()).hexdigest()
    assert got == orig_hash, (str(restore), got, orig_hash)
print("ARTIFACT PREFLIGHT PASS: all 4 ORIG/NEW sectors and ordered restore images match pinned SHA-256.")
PY

echo "===== READ-ONLY STATUS PREFLIGHT ====="
if ! sudo python3 tools/rtd_isp_write.py -b 5 status >"$LOGDIR/status.log" 2>&1; then
  tail -n 80 "$LOGDIR/status.log"; exit 10
fi
cat "$LOGDIR/status.log"
grep -Fq "JEDEC ID: 5e 60 14" "$LOGDIR/status.log" || {
  echo "ERROR: unexpected JEDEC ID; no patch was attempted." >&2; exit 11;
}

echo "===== APPROVED FOUR-SECTOR WRITE ====="
if ! sudo python3 tools/rtd_isp_write.py -b 5 patch-set "$OUT/write_set" >"$LOGDIR/write.log" 2>&1; then
  tail -n 120 "$LOGDIR/write.log"
  echo "WRITE COMMAND FAILED. Follow the writer's rollback/ISP-mode message; do not power-cycle if it says to keep the board powered." >&2
  exit 20
fi
cat "$LOGDIR/write.log"
grep -Fq "ALL 4 SECTORS VERIFIED" "$LOGDIR/write.log" || {
  echo "ERROR: writer did not report all four sectors verified." >&2; exit 21;
}

echo "===== INDEPENDENT VERIFIED READBACK ====="
declare -A EXPECTED=(
  [5F000]=d9430225be8c5c84f78a59b12525290342a55f4a449c41b21c18a52380beadfb
  [7D000]=9d27da28c50b86ace5c9e50b768db8fb6dc2915fbc51bf4dc92d3b813d2d7176
  [7F000]=846d214bad49450b63e8b86677955b8b1c51e4045824870bc87ffe4f8f682dd7
  [88000]=559f1d2aac0a80223406dfd99883a1f1fa0b4527d1df95b1d2dbd1a20b50afd9
)
for sector in 5F000 7D000 7F000 88000; do
  file="$LOGDIR/readback_$sector.bin"
  if ! sudo python3 tools/rtd_isp_read.py -b 5 --verify-chunks read "0x$sector" 0x1000 "$file" >"$LOGDIR/read_$sector.log" 2>&1; then
    cat "$LOGDIR/read_$sector.log"; echo "READBACK FAILED at $sector; do not continue to snapshot." >&2; exit 30
  fi
  cat "$LOGDIR/read_$sector.log"
  got="$(sha256sum "$file" | awk '{print $1}')"
  [[ "$got" == "${EXPECTED[$sector]}" ]] || {
    echo "ERROR: independent readback hash mismatch at $sector: $got" >&2; exit 31;
  }
  echo "$sector independent readback PASS $got"
done

echo
echo "SUCCESS: temporary snapshot instrumentation is written and independently verified."
echo "Physical state is now TEMPORARILY INSTRUMENTED; do not write the final multires candidate yet."
echo "Logs and four readbacks: $LOGDIR"
echo "Next: capture HDMI and USB-C snapshots, then restore in the three prescribed directories."
