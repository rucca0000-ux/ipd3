# D WQHD crop — v2 hardware result and v4.1 recovery audit

Date: 2026-12-16
Branch base: `d-aspect-horizontal-v4.1-input-refresh` at `0d9d8347fdd0ad65bb53814b232bcf2939c737d3`
Status: STATIC AUDIT / NO NEW FLASH AUTHORIZATION

## 1. User-confirmed target geometry (authoritative)

The target is not ordinary 16:9-to-4:3 scaling and must not be reframed as vertical cropping or letterboxing.

The iPad's actual content area is 4:3. When it emits a standard 16:9 external timing, it places unused black columns at the left and right so the 4:3 content fits inside that 16:9 raster.

For WQHD 2560x1440:

- The full vertical active range of 1440 lines is retained.
- The 4:3 content width derived from that vertical range is 1440 * 4 / 3 = 1920.
- The 2560-wide signal therefore contains 320 unused columns on each side of the desired 1920-wide central content.
- The required operation is to select horizontal input range [320, 2240), width 1920.
- The controller then uses the unchanged 1440-line vertical active range and maps the selected 4:3 input region to the 2048x1536 panel raster.
- No vertical input crop, vertical letterbox, vertical buffer, or frame reconstruction is part of the design.

The width 1920 and offset 320 were not arbitrary guesses: they follow directly from the vertical active height and the 4:3 panel geometry. Do not change this target geometry in response to the failed v2 test.

## 2. Physical result of D v2

The user physically tested D after the v2 helper was written to sector 0x5F000.

Confirmed:
- The source is recognized as 2560x1440.
- The displayed aspect ratio is still wrong.
- Black bands remain at the left and right.

The write itself had reported:
- only sector 0x5F000 targeted;
- VERIFY PASS;
- all one sector verified;
- original SPI protection restored (SR1 FC, SR2 18, WP 00).

This is a real hardware failure of the v2 display behavior. It supersedes earlier static-only claims that v2 was a plausible completed WQHD center-crop implementation.

## 3. What v2 actually changed — and what it did not

The 137-byte v2 helper at B5:FEF4:
1. Detects DA15/16=2560 and DA21/22=1440.
2. Changes DA15/16 to 1920 before A8E6.
3. Calls A8E6 once.
4. Adds 320 to D88A/B after A8E6.
5. Updates DCF5's low nibble and XDATA 0x0014/0x0015.

It does not:
- call the DA52 geometry dispatcher (common 0x0204 path);
- perform the full D geometry rebuild sequence used by the later v4 helper;
- include the v4 input-refresh/OSD-reapply two-entry state management;
- reapply the v3 output-window handler;
- run a complete model of DA52 or A8E6 in its emulator test.

Therefore v2 established that the 1920/320 arithmetic and helper call order can be expressed in firmware, but it did not establish that the scaler's complete geometry was rebuilt from the cropped dimensions. The user's black-band result is consistent with the horizontal active width being changed without the full D geometry path being reinitialized. This is the leading static explanation, not yet a uniquely proven hardware root cause.

## 4. Relevant D v4.1 implementation already present on the base branch

The existing v4.1 source is materially more complete than v2:

- It writes the selected cropped horizontal width to DA15/16 while preserving DA21/22.
- SET_GEOMETRY loads the new horizontal width and unchanged vertical height into R6/R7 and R4/R5, then calls DA52 through dispatcher 0x0204.
- It then calls A8E6 through dispatcher 0x0228 to rebuild the downstream geometry.
- It applies the horizontal offset to D88A/B only after that rebuild.
- SYNC_HSTART_SHADOW reconstructs both packed DCF5 nibbles from DA15 and D88A, mirrors the packed value to live VGIP 0x0014, and writes the low HStart byte to live VGIP 0x0015.
- It reapplies the output-window handler before returning.
- It leaves DA21/22 and vertical VGIP registers 0x0016/0x0017 unchanged; output height remains 1536.

For WQHD 16:9 C, the existing v4 source chooses:
- DA15/16 = 1920;
- HStart offset = 320;
- DA21/22 = 1440 unchanged.

This matches the user's target geometry. The v4 source should be treated as the next architecture to audit, not as an already proven solution.

## 5. Important weakness in the existing v4.1 emulator tests

The current `tests/test_D_aspect_input_helper_v4.py` test harness installs:
- a DA52 dispatcher stub at 0x0204 that immediately RETs;
- a simplified A8E6 stub that writes a synthetic HStart baseline and preserves the DCF5 width nibble.

The tests assert helper-side register values, marker behavior, HStart offsets, packed DCF5 values, and vertical invariants. However, the DA52 stub does not model or assert the actual geometry arguments/effects. The tests therefore do not prove that the real DA52 implementation receives or applies the expected width/height pair. The A8E6 stub is also intentionally limited.

Before preparing a hardware patch, improve the tests to at least:
1. Instrument the DA52 dispatch entry and assert R6/R7 = cropped width and R4/R5 = unchanged 1440 height for WQHD C.
2. Instrument the A8E6 dispatch and assert it runs after DA52, with the expected width still present.
3. Assert the sequence is width update -> DA52 -> A8E6 -> horizontal offset -> DCF5/live VGIP synchronization -> output-window reapply.
4. Keep the WQHD C expected crop at 1920/320 and verify no writes to DA21/22 or vertical input-window registers.
5. Add an explicit test that distinguishes helper logic from the real DA52/A8E6 firmware bodies; do not label stub tests as full scaler emulation.

Static source analysis of the real DA52 body and its caller contract is still required. The existing v4 tests are useful but not sufficient to authorize flashing.

## 6. Current hardware baseline and patch-preparation implications

D v2 is now the current flashed state, not v1.

- The v2 helper NEW sector SHA256 at 0x5F000 is `9fe3a094c60a8dde47d69f286358719505a02876aa79e4be8d0fc57af2116300`.
- The existing 0x04AA hook remains `90 FE F4 02 02 28`.
- The v4.1 preparation script currently expects the old v1 0x5F000 sector as its stage1 current-state input. That assumption is now stale and must be updated before it can prepare any valid patchset.
- Stage1 rollback must restore the actual current v2 state, not v1 and not factory firmware.
- The four other readback sectors previously collected (0x00000, 0x28000, 0x87000, 0x88000) predate the v2 write. v2 only changed 0x5F000, but all five sectors must be freshly read and exact-hash checked before patchset preparation.
- EDID sector 0x25000 remains out of scope and must not be touched.

## 7. Safe next development sequence

1. Audit the real D DA52 implementation and its R4–R7 argument semantics from the actual D dump/decompilation.
2. Improve v4.1 emulator instrumentation so it verifies the DA52/A8E6 order and register arguments, while clearly retaining the limitation that this is not full hardware emulation.
3. Review the v4 input-refresh and OSD reapply hooks against the now-flashed v2 hook state.
4. Adapt preview/patch preparation so stage1's ORIG is the current v2 state and rollback returns exactly to v2. Do not assume v1.
5. Run the complete offline test suite and inspect all generated sector diffs.
6. Only then request fresh D readback of the five affected sectors and build fail-closed patch pairs.
7. No further D write until the candidate, exact sector scope, and rollback path have been reviewed and explicitly authorized.

## 8. Safety

No firmware write is performed by this audit. The D v2 firmware remains installed. The v4.1 candidate remains preview-only and is not approved for flashing. EDID and all vertical dimensions remain unchanged.


## 9. Follow-up static work — banked DA52 call and v2 rollback baseline (2026-12-16)

A subsequent source audit identified the real B3:DA52 routine and refined the interpretation of common dispatcher 0x0204. See `D_WQHD_DA52_banked_call_audit_2026-12-16.md` for the full evidence.

- B0:0204 sets bank selector 3; B3:DA52 is the actual geometry routine reached in the normal B3:E030 -> B3:A8CA -> B3:DA52 path.
- The original common 04AA sequence `MOV DPTR,#A8E6; LJMP 0228` establishes the DPTR-plus-bank-selector convention. Thus v4.1's `MOV DPTR,#DA52; LJMP 0204` follows the same dispatch pattern.
- B3:DA52's decompiled argument stores match the helper's R4/R5=DA21/22 (vertical height), R6/R7=DA15/16 (horizontal width) arrangement.
- A new dispatch-contract test records target DPTR, selector 3, R4-R7, DA52's D8B4..D8B7 argument stores, and DA52-before-A8E6 order. The stubs remain simplified and do not emulate the scaler.
- GitHub Actions run 247 passed all 38 tests.

The v4 preview and preparation path was also corrected to use the actually flashed v2 sector as stage1's current-state/rollback baseline:

- Current sector 0x5F000 SHA256: `9fe3a094c60a8dde47d69f286358719505a02876aa79e4be8d0fc57af2116300`.
- The 137-byte v2 helper at B5:FEF4 is hash-checked as `68821056f61c662da4e18a1680848ea6a296d7b3f6bf96ede8cb8b07bc4b4e0b`.
- Sector 0x00000 retains the existing 04AA hook and is not assumed to have been changed by the v2 write.
- The preparation test fixture now supplies the v2 0x5F000 sector, not the obsolete v1 sector.
- The preview builder is run inside the test suite and verifies the v2 baseline before generating PREVIEW-ONLY stage1/stage2 sectors.
- Stage1 rollback therefore returns to the current v2 state, not v1 or factory firmware.

This remains a preview and test improvement only. The preparation tool still requires exact fresh readbacks of 0x00000, 0x5F000, 0x28000, 0x87000, and 0x88000 before it can create sector pairs. No D firmware write has occurred after v2, and no new write is authorized.


### Caller-context preservation revision

The v4 helper was further revised after auditing B5:A8E6's use of incoming parameters and BANK0_R4/R5. It now saves the original caller context in XDATA DDE2..DDEE (verified unreferenced by raw xrefs in D banks 0..8), restores it before DA52 argument setup, restores it again before A8E6, and restores it on final return. The DA52 stub intentionally clobbers the working registers/ACC/B/PSW to test that A8E6 still receives the original context. The helper is now 987 bytes, SHA256 `9544cdc09adbd6779871198e265c222c3a33d8587368df76ad87a8c02d26bb26`. GitHub Actions run 247 passed all 38 tests. This is still static/emulator evidence only.
