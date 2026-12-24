# DDE0/DDE1 marker audit — CDD9 all direct callers and inherited destination review update126

日付: 2026-12-23
対象: D基板 current full dump / B7:CDD9 / B0:1432 / D8D0:D8D1 destination descriptor
branch: `d-e030-lr-geometry-only-clean-20261222`
基準firmware: `readback_D_full_20261219/current_D_full_20261219.bin`
SHA256: `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`

## 1. CDD9 destination semantics

B7:CDD9 passes `D8D1,D8D0,D8CF` and the current offset `D8D3:D8D4` to B0:1432.

B0:1432:
- mode `D8CF == 1`: destination = `(D8D0 << 8 | D8D1) + (D8D3 << 8 | D8D4)`.
- mode `D8CF == 0` or `0xFE`: low-byte destination form uses `D8D1 + offset_low`; D8D0 high byte is not used as a 16-bit page base in these branches.

CDD9 stores its 16-bit loop bound from R2:R3 in D8CD:D8CE and advances D8D3:D8D4. Therefore a mode-1 call writes a range beginning at D8D0:D8D1, not just one address. A base that is not itself DDE0/DDE1 can still overlap a marker if the offset span crosses it.

## 2. All direct CDD9 thunk callsites

A full scan of all nine banks for raw `12 07 DA` found exactly 27 callsites:

| Bank | Callsite |
|---|---|
| B3 | 8EB5, B451, D99B, D9BA, E2B0, E88A, F187 |
| B5 | 87FE, 8B2E, 8B4A, 8B50, 8B6A, 8B76, 8B89, 8F97, 91CB, A11D, CD5F, DD4E, DD69, DE7F, DE9F, EA4F, EC55 |
| B8 | 4B4B, 5F83, 6221 |

No direct `LCALL 07DA` was found in B0/B1/B2/B4/B6/B7/B8 except the three B8 sites above. These are all raw byte-pattern matches in the pinned full dump. They do not rule out indirect dispatches or calls through other thunks.

## 3. Callsite classification from current-D decomp/raw

### B3
- `8EB5` (B3:8EB1): R2:R3=002A; caller B3:8D01 calls 7B34 first, which sets mode 0, D8D0=00, D8D1=2B. Low-byte destination; safe from DD page.
- `B451` (B3:B449): R2:R3=0002; B3:B343 uses F3F7 with DPTR=D8CF, setting D8D0=00 and D8D1=2B; mode comes from the current A/register input. Even if mode 1, base 002B plus two-byte span cannot reach DDE0/DDE1.
- `D99B` and `D9BA` (B3:D976): both R2:R3=0001; B3:6D1C sets D8CF=1. D976 does not set D8D0/D8D1, so the 16-bit destination base is inherited from prior global XDATA state. This is OPEN.
- `E2B0` (B3:E28A): B3:6D1C sets D8CF=1; the routine does not set D8D0/D8D1 and does not explicitly initialize R2:R3 at the callsite. The base and bound are inherited from caller/runtime state. This is OPEN.
- `E88A` (B3:E877): calls 7C85 (mode 0, D8D0=0) and sets the low descriptor byte to 2C; R2:R3=0004. Low-byte destination; safe from DD page.
- `F187` (B3:F179): calls 7C85 (mode 0, D8D0=0), then 7B43(2C) sets D8D1=2C; R2:R3=0E00. Mode 0 uses low-byte destination form; despite the larger count, it cannot address the D8xx/DDxx XDATA page through D8D0 high byte.

### B5
- `87FE` (B5:87A9): AAF0 sets mode 0, D8D0=00, D8D1=2B before the call; R2:R3=0108.
- `8B2E` and `8B4A` (B5:8B26): first call inherits mode-0 base 002B from the 87A9 path; second call explicitly sets mode 0, base 002E; counts 0003 and 0001.
- `8B50` (B5:8B4E), `8B6A` (8B62), `8B76` (8B6E), `8B89` (8B81): helper calls within the B5:87A9 drawing path; no mode-1 descriptor is set by these leaf helpers. They inherit the path's low-page mode/base. Their exact R2:R3 values are not fully characterized, but mode 0 keeps them out of D8xx/DDxx page.
- `8F97` (B5:8F3E): mode 1, base D8B1, R2:R3=0117; maximum destination D9C7.
- `91CB` (B5:91C3): called twice by 8F3E with mode 1 and bases D8AF/D8B0; bounds 0011/0016 respectively. Ranges D8AF..D8BF and D8B0..D8C5.
- `A11D` (B5:A104): mode 0, base 003A, bound 0001.
- `CD5F` (B5:CD39): mode 0, base 002B, bound 0002.
- `DD4E` and `DD69` (B5:DD35): mode 0, bases 002B and 002E, bound 0003 each.
- `DE7F` and `DE9F` (B5:DE4D/DE9D): mode 0, D8D0=0; D8D1 is supplied by C616/C617. Bounds include 0030 and 0300 forms. The low-byte destination mode excludes DD-page addressing.
- `EA4F` (B5:EA16): mode 1, base D87F, bound 0001.
- `EC55` (B5:EC30): mode 0, base 002B, bound 0001.

### B8
- `4B4B` (B8:4B1A): mode 0, base 002B, bound 0002.
- `5F83` (B8:5F48): mode 1, base D8AA, bound 0002; range D8AA..D8AB.
- `6221` (B8:61F2): mode 1, base D885, bound 0001.

The above local classifications leave B3:D976 and B3:E28A as the two unresolved mode-1/inherited-base call paths. For B3:B449 the mode is inherited, but its base is fixed to 002B and its bound is 2, so it cannot reach DDE0/DDE1. Other low-page mode-0 paths do not use D8D0 as the high byte.

## 4. D976 inherited-base negative control

B3:D976:
- Calls B0:1B0E (unrelated fill/setup helper; not a D8D0/D8D1 initializer).
- Calls B3:6D1C, which sets D8CF=1.
- Does not write D8D0 or D8D1.
- Makes two real 07DA->CDD9 calls, each with R2:R3=0001.

The existing `make_d976_cpu` test harness stubs 1B0E and therefore cannot infer the production last-writer. It now accepts an explicit synthetic base and adds a negative control: seeding D8D0:D8D1 to DDE0 or DDE1 causes both real D976 CDD9 calls to write that marker. This proves D976 consumes the inherited destination descriptor; it does not identify the production value.

## 5. Span-overlap negative control

Added an isolated emulator control with base DDD0 and R2:R3=0020. The CDD9 trace writes DDD0..DDEF, including DDE0 and DDE1, despite the base itself not being a marker. This confirms that a base-only check is insufficient for multi-byte CDD9 calls.

## 6. Regression tests added/changed

- `test_all_direct_07da_callsite_inventory`: asserts the exact 27 raw callsites across all nine banks.
- `test_cdd9_offset_span_can_overlap_markers_even_if_base_does_not`: DDD0 + 0x20 control includes DDE0/DDE1.
- `test_full_d976_negative_controls_consume_seeded_marker_base`: D976's two calls hit DDE0/DDE1 when seeded there.
- Existing D976 production-path harness still uses a zero base and a stubbed 1B0E; it is a call/bound regression only, not proof of production destination.

Commits:
- CDD9 callsite inventory + span control: `64662fe4fa332cecf20835409797fbaeb0ea056a`
- byte-literal correction: `89a08bf9434dfb1aad93bea094daced0418f82d8`
- D976 inherited-base negative controls: `1125dd27915ff322636e2faf50437261f578f053`
- duplicate setupClass fix: `fd932467b0ebe6c944c33eabff97f6313d4f963e`

These tests have NOT yet been user-run.

## 7. Remaining critical work

1. Validate the new CDD9 callsite/span tests and the corrected B1/B202 descriptor capture with the consolidated runner.
2. Determine the production last-writer/value for D8D0:D8D1 at B3:D976 and B3:E28A entry.
3. Trace the full caller contexts of E68B, D0F7 and 72F5, including any B202 descriptor output that can persist into these mode-1 calls.
4. Determine actual R2:R3 bounds for E28A and any other inherited-register calls.
5. Prove every mode-1 destination interval against DDE0/DDE1, not just its base.

DDE0/DDE1 global marker safety remains **OPEN**. No flash read/write, no patch/flashable image generation, no physical write. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.
