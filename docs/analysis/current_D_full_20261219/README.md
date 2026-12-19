# Current D full-readback analysis (2026-12-19)

## Source of truth

- Physical board: **D**
- Source file: `readback_D_full_20261219/current_D_full_20261219.bin`
- Size: 1,048,576 bytes
- SHA256: `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`
- SPI JEDEC ID: `5e 60 14`

The `c/dev_b*.c` and `out/dev_b*` files in this directory are the analysis
artifacts for the current D full readback. The regression test pins a known
bank7 function at logical B7:87F4 against the raw full dump at flash offset
0x787F4, so the C output cannot silently be substituted with an older image.

## Important distinction from historical bank files

`docs/analysis/banks/dev_b*.bin` are historical analysis inputs. They do not
match the current D full readback and must not be used as the baseline for this
directory. For example, the historical B7:87F4 bytes differ from the current
D bytes pinned by `tests/test_D_full_readback_audit_20261219.py`.

For any future re-analysis, extract the nine 64 KiB code banks from the
2026-12-19 full readback into a separate temporary bank directory and pass
that directory explicitly through the `BANKS` environment variable to
`docs/analysis/run_all.sh`. Do not rely on the default
`docs/analysis/banks/*.bin` glob.

## Reproducing the Ghidra bank analysis

The current code banks are the first nine 64 KiB slices of the pinned full
readback. Extract them to a fresh directory (do not use the historical
`docs/analysis/banks` files):

```bash
python3 tools/extract_current_D_full_banks.py /tmp/current_D_full_20261219/banks

BANKS="/tmp/current_D_full_20261219/banks/dev_b*.bin" \
OUT="/tmp/current_D_full_20261219/ghidra-output" \
PROJ_DIR="/tmp/current_D_full_20261219/ghidra-project" \
GHIDRA="$HOME/tools/ghidra_12.x" \
bash docs/analysis/run_all.sh
```

The extracted directory intentionally contains no legacy `.entries` files.
`Seed.java` now tolerates missing seed files and uses the aggressive
instruction finder. `run_all.sh` passes the seed directory corresponding to
each imported bank and supports isolated output/project directories.

## Shared-code boundary

The current `dev` bank layout uses `commonEnd = 0x26E1`. Runtime shared code
below this boundary is taken from bank0; nonzero-bank low-address slices are
not treated as active banked code. Active bank-specific code begins at or
above 0x26E1. Tests that inventory instruction sites apply this boundary.

## Validation scope

These files support static firmware analysis and emulator tests only. They do
not establish hardware register semantics or prove actual panel output. No
candidate patch is flashed unless explicitly authorized.
