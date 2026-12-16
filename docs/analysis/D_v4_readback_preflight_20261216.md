# D v4 preflight readback audit

Date: 2026-12-16  
Branch: `d-v4-readback-20261216`  
Status: READBACK VERIFIED / PREPARATION SCRIPT UPDATED / NO FLASH AUTHORIZATION

## 1. Uploaded hardware readback

The user read five 4 KiB sectors from D board after the v2 hardware test and uploaded the actual binaries plus SHA256SUMS. All five files are present in `readback_D_v4_preflight_20261216/`.

| Sector | SHA256 | Result |
|---|---|---|
| `0x00000` | `e185e74830ebcbd45c30fe323aa444bb7ff8e1b7142ad844304a9f1e2d4886d6` | Matches the archived v1-hook sector byte-for-byte |
| `0x5F000` | `9fe3a094c60a8dde47d69f286358719505a02876aa79e4be8d0fc57af2116300` | Matches the known flashed v2 sector byte-for-byte |
| `0x28000` | `e85a021a6fc601bddb9b03fb91677c000c683ebd7b50adc3436dd249273cbc90` | Fresh current sector; all five OSD lookup hook preconditions match |
| `0x87000` | `6809126d6e456d31a4d7a051edfb9011371985e053ee113fa6a0d315bf8603b4` | Fresh current sector; output hook preconditions match and the v4 code cave is erased |
| `0x88000` | `f47a8ec3e9aff2318d896942282ad4fe37d6391c82914f54a5da8a37de1300c6` | Entire 4 KiB sector is erased (`FF`) |

The 0x00000 readback was compared byte-for-byte with `patchset_D_aspect_horizontal_v3/reference/sector_00000_new.b64`. The 0x5F000 readback was compared byte-for-byte with `patchset_D_aspect_horizontal_v4/reference/sector_5f000_v2_current.b64`. The 0x5F000 digest is the known v2 helper sector digest.

## 2. Critical preconditions checked in the uploaded bytes

- `0x00000 + 0x04AA`: current v2 hook `90 FE F4 02 02 28`.
- `0x00000 + 0x0DFE`: original inactive OSD path `90 FE FB 02 02 4C`.
- `0x5F000 + 0x0EF4`: current v2 helper is present at B5:FEF4.
- `0x28000`: all five original six-byte OSD lookup call sites match the preview patch preconditions at offsets `0x710, 0x71D, 0x72A, 0x736, 0x742`.
- `0x87000 + 0x041A`: inactive output hook `40 1A D0`.
- `0x87000 + 0x05C3`: inactive output hook `02 71 2C`.
- `0x87000 + 0x0700..0x09F5`: erased code/data area for the output handler, text wrappers/labels, and entry wrappers.
- `0x88000`: erased bank8 helper sector.

Sector 0x25000 was not read or changed by this preflight and remains outside the patch scope.

## 3. Important preparation correction

The previous preparation script compared every readback sector to a whole-sector hash derived from the archived D base dump, then copied archived preview target sectors wholesale. That is unnecessarily destructive if a current sector contains unrelated, pre-existing differences outside the bytes the patch intends to change.

The updated `tools/prepare_aspect_v4_patchsets.py` now:

1. Requires exact SHA256 matches for all five uploaded readback sectors, pinning preparation to this audited hardware state.
2. Loads the archived preview's expected-current and target sectors.
3. Applies only byte positions where the preview changes a byte.
4. Requires every touched current byte to match the preview's expected precondition.
5. Preserves all other bytes exactly as they appeared in the fresh hardware readback.
6. Generates stage1 ORIG files from the exact readback and stage2 ORIG files from the exact merged stage1 targets.
7. Validates the final activation hook bytes before creating any output directory.

The updated unit tests use the uploaded readback binaries, test exact v2 rollback, test stage2 rollback, verify preservation of unrelated differences, and verify fail-closed behavior on any changed readback byte.

GitHub Actions run 260 passed all 39 tests.

## 4. Intended two-stage transition

- **Stage 1 (5 sectors):** disable the v2 04AA hook and restore the original B5:FEF4 region; install the v4 helper and inactive output/text assets; patch the OSD text lookup tables. No v4 activation hooks are enabled.
- **Stage 2 (2 sectors):** activate 04AA input-refresh and 0DFE OSD-reapply entry wrappers, plus the bank8 output-window hooks.
- **Stage 1 rollback:** restores the exact five-sector uploaded readback, including the currently flashed v2 state.
- **Stage 2 rollback:** restores the exact stage1 target.
- **EDID sector 0x25000:** excluded from both stages.

The script only prepares binary pairs. It never invokes the ISP writer. This audit and passing CI do not constitute hardware validation of v4 and do not authorize flashing.
