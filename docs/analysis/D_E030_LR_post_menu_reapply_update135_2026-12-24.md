# D E030 L/R post-menu geometry reapply — update135

Date: 2026-12-24
Target: D board / RTD2556VD / LP097QX1
Branch: `d-e030-lr-geometry-only-clean-20261222`
Base commit: `26a0e7bf1163414cf699e1735b93671e64640abb`
Status: static call-path correction and narrowed design; no firmware source changed; no flashable image; no flash write.

## 1. Why this update exists

The prior update134 proposed installing output hooks at B8:741A and B8:75C3. Re-reading the current-D decompilation shows a narrower common point that should be evaluated first. The old recommendation to hook both B8 sites is therefore superseded as the preferred next design, pending instruction-level emulator validation.

## 2. Confirmed native ordering

Current-D `dev_b3.c` identifies:

- B3:F15F calls FCEA, then F8C0, then later F8F5.
- B3:F8C0 calls DBF3, then common 04B0, then DC56.
- B3:DBF3 initializes output geometry defaults, including DA29/DA2A and DA2B/DA2C, and vertical geometry DA33..DA3A.
- B2:FEA4 calls common 0DF8, then common 0DFE.
- Current common B0:0DFE bytes are `90 FE FB 02 02 4C`, dispatching through 024C to B7:FEFB.
- Current B7:FEFB is a RET stub.
- DC56 follows 04B0 in F8C0 and copies DA29/DA2B (plus other geometry fields) into the hardware-facing output setup.

Therefore, during the F15F refresh path, 0DFE is reached after DBF3 has initialized output geometry and before DC56 commits it. B2:FEA4 is also the post-menu path. This makes the 0DFE dispatch a common post-DBF3 / post-menu point for horizontal output-window values.

The direct B2 decompilation confirms FEA4's order: 0DF8 then 0DFE. The B3 decompilation confirms F8C0's order: DBF3 then 04B0 then DC56. These are source/decompilation facts, not physical runtime observations.

## 3. Narrower output-window approach

Evaluate replacing only the six-byte common 0DFE dispatch with a bank-8 dispatch to a horizontal-only helper. The helper would set:

- L: DA29/2A = 1364; DA2B/2C = 684, only for supported HDMI L state.
- 5:4: DA29/2A = 64; DA2B/2C = 1920.
- Full/C/R/unsupported: DA29/2A = 0; DA2B/2C = 2048.

It must not touch DA33..DA3A or any vertical geometry. Since DC56 follows 0DFE on the input-refresh path, the updated horizontal output values should be consumed by the native finalizer. On OSD-only menu changes, the same 0DFE helper should apply the newly selected output window.

This approach does not require hooks at B8:741A/B8:75C3 merely to override the final output-window values. Those sites may still be native menu callbacks, but they are no longer the first choice for the custom output update.

## 4. Separate input-crop state transition still required

An output-window update alone is insufficient for L/R. The input horizontal active width and HStart must also change when the user changes modes without reconnecting the source.

The existing Stage-A/Stage-B pair already performs the required horizontal changes during F15F input refresh. Stage-A sets DA15/16 before A8CA; Stage-B adjusts D88A/B, DCF5, and live VGIP 0014/0015 after A8E6. Both persist DDE0/DDE1 marker state for supported HDMI/USB-C timing/mode combinations.

A post-menu helper at 0DFE could potentially compare the prior persistent marker with the new D9D4 mode and apply only the horizontal delta:
- update DA15/16 to the new active width;
- call the already-used E94E width-shadow update;
- adjust D88A/B by the difference between old and new HStart correction;
- rebuild DCF5 and live VGIP 0014/0015;
- update or clear the persistent marker;
- then set the output window before DC56.

This is a design hypothesis, not implemented or proven. It must be tested for every transition (Full/C/L/R/5:4 in both directions), HDMI↔USB-C, and WQHD↔1080p. Unsupported inputs must pass through without applying L/R.

## 5. Why this is materially smaller than the prior proposal

The previous plan treated the post-DBF3 output hooks and the post-menu reapply as separate connections. The native sequence shows that 0DFE sits in the common path between DBF3 and DC56, and is also called after the OSD callback. One common dispatch is therefore a plausible shared integration point.

The remaining hard part is not the output-window arithmetic. It is safely updating the input active width/HStart on a menu-only transition without re-running the whole F15F event path or applying a correction twice. The persistent marker transition model is a candidate to test, not a reason to continue a global writer audit indefinitely.

## 6. Required emulator work before asking the user

1. Pin the exact B0:0DFE and B7:FEFB bytes and prove all direct call paths into 0DFE.
2. Build a bank-aware test that executes F8C0 through DBF3 → 04B0 → FEA4 → 0DF8/0DFE → DC56, with write traces for DA29/2A and DA2B/2C.
3. Execute B2:FEA4 as a menu-only path with a previously established input profile, then test mode transitions without an input reconnect.
4. Validate the input-width update and HStart delta against the existing Stage-A/Stage-B behavior; assert DCF5, VGIP 0014/0015, DA15/16, D88A/B.
5. Assert vertical geometry, OSD text, lookup, reader, label tables, and EDID sector 0x25000 remain unchanged.
6. Measure stack high-water from the real caller path and preserve bank/stack/register context.
7. Keep DDE0/DDE1 safety status OPEN until the minimum required marker-writer bounds are supported by passing runtime tests. The user-run update134 log was at old HEAD e90c8 and had 26 passed groups with one failing CDD9 module (three assertions); this does not validate the new L/R path.

## 7. Safety and physical state

- Current L/R v1 remains NOT READY and must not be flashed.
- D remains at the user-confirmed rollback/C-only baseline.
- No flash read/write, no flashable sector pairs, no physical write.
- No authorization for a new write.
- Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.
