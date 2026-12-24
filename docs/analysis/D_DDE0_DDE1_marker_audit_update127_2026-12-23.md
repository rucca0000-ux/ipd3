# DDE0/DDE1 marker audit — update127: D976/E28A bound correction and B202 writer scope

Date: 2026-12-23
Target: D board, pinned full dump `readback_D_full_20261219/current_D_full_20261219.bin`
Dump SHA256: `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`
Branch: `d-e030-lr-geometry-only-clean-20261222`
Current HEAD: `27e96d98f4169e236cc3b3f7ef67924cb8643fab`

## 1. User-uploaded update126 run reviewed

Source: repository-root file `ubuntu ubuntu D CDD9 marker.txt` on `main`.

Observed:
- Consolidated runner returned RC=1.
- CDD9 suite: 7/9 passed; two failures were both subcases of the synthetic D976 marker-base negative control.
- B202 runtime suite: 3/3 passed. Across the four E030 scenarios, all B202 gate observations were `R6=0,R7=1`; the B202 writer branch was not entered and no D8CF..D8D2 descriptor write group was observed.
- B1 B202 suite: 0/1 passed. Failure was the assertion that the first four D8CB..D8CE writes must be the inline literal. The trace shows earlier setup writes from PC CE20/CE25/CE28; the inline literal writes are the four events from PC 184D. The same log shows no DDE0/DDE1 marker writes in this B1 scenario.

The failed D976 negative control seeded D8D0/D8D1 at D976 entry, but the instrumented 1432 writes were D8A8 and D8A9, not the seeded marker. This harness did not establish why the descriptor/register values diverged. Therefore the result is neither proof that D976 targets D8A8 in production nor proof that the marker base is consumed. The negative control was invalid for production provenance and has been removed rather than repaired with another artificial seed.

## 2. Corrected CDD9 caller length: D976 and E28A are both one byte

Raw bytes from the pinned dump establish the following.

B3:6C24 at physical offset `0x36C24`:
```
7B 01 7A 00 7F C3 7E 02 22
```
This sets `R3=0x01`, `R2=0x00`, `R7=0xC3`, `R6=0x02`, then returns. CDD9 stores R2:R3 as its loop bound, so the count is exactly one byte.

- B3:D976 first CDD9 call: mode is set by 6D1C, then 6C24 sets the one-byte bound before 07DA.
- B3:D976 second CDD9 call: explicitly reloads R2:R3=0001 and calls 6C24 before 07DA.
- B3:E28A: sets mode=1 via 6D1C, sets its local DCA1/DCA2 fields, then calls 6C24 and 07DA. Its bound is not inherited; it is also one byte.

This corrects update126's statement that E28A inherited its R2:R3 bound. A regression test now asserts the raw helper bytes and E28A call sequence.

Consequently, for these two unresolved mode-1 paths, the CDD9 write span is one byte. The relevant safety question is whether the inherited D8D0:D8D1 base itself can equal DDE0 or DDE1; a multi-byte range crossing is not applicable to these two calls.

## 3. Destination-base provenance remains open

Both paths set mode=1 but do not establish D8D0:D8D1 locally:
- D976's 1B0E setup is directed at D8C8/D8C9; its local writes also cover D8C7/D8C8 and mode D8CF, not D8D0/D8D1.
- E28A writes DCA1/DCA2 and mode D8CF, then invokes 6C24; it does not set D8D0/D8D1.
- 6C24 sets registers and does not write the descriptor base.

Therefore both calls consume the descriptor base that exists at the CDD9 call boundary. Its production last-writer/value is still unknown.

## 4. B202 writer coverage correction

B202 writes a four-byte descriptor at D8CF..D8D2 through the common 181D writer when its body reaches the B273 path. The output bytes at D8D0:D8D1 are then consumed by mode-1 CDD9 as the destination base.

Important distinctions:
- R5:R6 sampled at B202 entry are ordinary live register snapshots, not automatically a pointer.
- When the B202 writer branch is reached, the computed R4:R7 values written to D8CF..D8D2 do become the output descriptor fields. The resulting D8D0:D8D1 must be analyzed as output, not inferred from entry R5:R6 alone.
- The update126 E030 runtime tests did not exercise this writer branch: all four B202 gate observations were R6=0,R7=1, so the body exited before B262/B273.
- The B1:584F/812E test likewise observed no B202 writer-branch execution. Its CDD9 destination descriptor was D8:AA, and no marker writes occurred, but this does not bound other B202 callers.

The direct B202 thunk inventory remains 16 callsites. Relevant unresolved upstream candidates include:
- B5:A1FA, reached through the B5 A8E6/FCEA path; its callsite prepares D8CB..D8CE from DA31/DA32 before B202.
- B3:93C4, reached from B3:D5A6/CCEA; it loads D88E..D891 and passes the live R4:R7 context to B202.
- B0:208A copies D889 into D88F. D889 has numerous producers across banks; only a subset is reachable on the specific pre-CCEA path. This requires path-specific producer tracing rather than a global list of assignments.

The current B202 tests are useful for their covered E030 scenarios but are not evidence that all B202 output descriptors are bounded below DDE0.

## 5. Test corrections committed

- `922c8f59b50487e4f4e5fbd8cd46f2a158a0f2fb`: B1 test filters inline literal writes by helper PC 0x184D instead of assuming the first four writes are literal writes.
- `58a9b942b36c107e0d73935cf91449108b6f744c`: removed the invalid D976 negative control that seeded the base at function entry and misrepresented it as the production inherited-base test. The D976 harness now tests only the two-call/one-byte execution behavior and does not interpret the stub's output address as production provenance.
- `27e96d98f4169e236cc3b3f7ef67924cb8643fab`: added raw-byte regression coverage proving D976 and E28A both use the fixed one-byte 6C24 setup.

The corrected tests have not yet been rerun after these commits. The user-uploaded log predates these corrections.

## 6. Next analysis steps (assistant-side)

1. Trace B202 writer-branch inputs/outputs for actual caller paths, prioritizing B5:A1FA and B3:93C4 rather than rerunning the already-covered E030 early-exit cases.
2. For the CCEA -> D5A6 -> 93C4 path, trace the specific pre-path writers of D88F/D890 and D889 through EFaf/FCEA/F8C0/ECB7. Exclude unrelated global D889 producers unless reachable in this path.
3. Determine the final D8D0:D8D1 value that D976 and E28A inherit at their actual call boundaries, and check it against DDE0/DDE1.
4. Keep all CDD9 mode-1 interval checks; the known D976/E28A bounds are now one byte, while other mode-1 callers retain their independently established bounds.

## 7. Safety state

DDE0/DDE1 global marker safety remains **OPEN**. No flash read/write, no patch or flashable image generation, and no physical write. D remains at the user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.
