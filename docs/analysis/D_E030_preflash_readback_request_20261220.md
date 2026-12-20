# D E030 pre-flash readback request — 2026-12-20

Status: USER-SIDE READ-ONLY ACQUISITION REQUIRED BEFORE ANY FLASH DECISION

## Purpose

The six-sector candidate has completed software validation and its ZIP
artifact has been independently integrity-checked. Before any possible
hardware write, the current physical D flash must be checked against the
candidate's exact original sectors. This is a read-only operation; do not
write or erase anything.

Board: D only  
I2C bus: 5  
Flash range: six separate 4 KiB sectors  
Read mode: `--verify-chunks` (each 256-byte chunk is independently read twice,
with up to three paired attempts if a mismatch occurs)  
Whole-sector repeats: two independent passes

## Required sectors and expected original SHA-256

These are the exact `orig` sector hashes from the prepared artifact
`17350712159`:

| Flash sector | Expected original SHA-256 |
|---|---|
| `0x25000` | `201e3ce3a1a7e0458ac69008cd475fb6d8b9d8b0137cb690262fb07f751c6ac3` |
| `0x30000` | `75a0c23219affd3ffe6ca28668689b13c3583f2e5a20aff6523b1657de5f21a2` |
| `0x3E000` | `f9a39836017cfeaf6fbe1b07fb926eb80748438da3ea262b429cde089943d9b8` |
| `0x3F000` | `64850441aeb82f45edaac822088b3b4a10dfc03ea5dd5a7e5d4d777b1f979785` |
| `0x5F000` | `9fe3a094c60a8dde47d69f286358719505a02876aa79e4be8d0fc57af2116300` |
| `0x88000` | `f47a8ec3e9aff2318d896942282ad4fe37d6391c82914f54a5da8a37de1300c6` |

Both passes must match byte-for-byte for every sector. The expected hashes
must then match the table above. Any mismatch is a hard stop: do not flash.

## Copyable Ubuntu command

Run from the repository root (where `tools/rtd_isp_read.py` exists):

```bash
set -euo pipefail

OUT="/tmp/D_E030_preflash_$(date +%Y%m%d_%H%M%S)"
mkdir -p "$OUT"

for pass in 1 2; do
  for sector in 25000 30000 3E000 3F000 5F000 88000; do
    echo "===== PASS ${pass} / SECTOR 0x${sector} ====="
    sudo python3 tools/rtd_isp_read.py -b 5 --verify-chunks read \
      "0x${sector}" 0x1000 "$OUT/sector_${sector}_pass${pass}.bin"
  done
done

echo "===== INDEPENDENT WHOLE-SECTOR COMPARISON ====="
for sector in 25000 30000 3E000 3F000 5F000 88000; do
  cmp "$OUT/sector_${sector}_pass1.bin" "$OUT/sector_${sector}_pass2.bin"
  echo "PASS 0x${sector}"
done

echo
echo "===== SHA256 ====="
sha256sum "$OUT"/*.bin

echo
echo "READBACK_DIRECTORY=$OUT"
```

The command only reads flash. It does not invoke the write tool. The reader
resumes the scaler after each capture. Preserve the full terminal output.

## Upload destination

Upload all twelve `.bin` files to this branch:

`d-e030-native-a8ca-impl-v1`

Directory:

`readback_D_preflash_20261220/`

Also preserve the terminal output containing the `sha256sum` results. Do
not rename the sector files after capture.

## What happens after upload

The assistant will:
1. Compare both passes byte-for-byte.
2. Compare each sector hash against the exact candidate original hash above.
3. Verify all six sectors against the artifact's `orig` binaries.
4. Re-run the candidate preflight and confirm no sector is already partially
   patched or unexpectedly different.

Only after all six sectors pass will a separate explicit flash-authorization
question be raised. This request is not authorization to write.

## Candidate identity

- Artifact run: `50588313280`
- Artifact ID: `17350712159`
- ZIP SHA-256:
  `502b93a87bcca6ac588b4b3a52f36a070ba8d67af0201079cf239f90d0bc4685`
- Six patch sectors: `25000, 30000, 3E000, 3F000, 5F000, 88000`
- Status: `PREPARED_NOT_FLASHED_NOT_AUTHORIZED`
