# D E030 current-full-dump emulator provenance and 13B4 integration — 2026-12-19

Status: software/emulator validation only. Board: D. No flash operation or authorization.

## Baseline

The emulator sources current firmware bytes from
`readback_D_full_20261219/current_D_full_20261219.bin`, whose complete 1 MiB
SHA256 is:

`99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`

This is a hash-pinned full-dump baseline. It does not mean every sector has
been independently double-read with the newer verified reader. The separately
verified sectors 00000, 25000, 5F000 and BB000 remain documented in
`D_verified_readback_comparison_20261219.md`; the four raw captures and
SHA256SUMS remain on branch `d-verified-sectors-20261219`. In particular, BB000 has a
known discrepancy against the sequential full dump and must be treated as a
separate, unclassified bank-11 data region. It is not part of the B0–B8
instruction path exercised here.

## Emulator source provenance correction

The full bank-aware F15F test previously loaded seven executed pages from the
historical `D_before_WQHD_1.bin` reference image while the coverage map
counted those pages as current. That mismatch has been corrected.

The following pages now come from slices of the hash-checked 2026-12-19 full
D image, not from the historical image:

- B3: 36000, 37000, 3C000
- B4: 45000, 47000, 48000, 4E000

The test no longer has a historical-image fallback for these pages. The
executed-PC coverage audit still checks the entire path and both geometry
cases now report zero unpinned instruction bytes. The other code pages are
loaded through the 24-sector hash-pinned accessor.

Important qualification: these pages are sourced from the pinned full dump;
they have not all been independently double-read sector-by-sector with the
new reader. This corrects source provenance, not the physical-readback
confidence level.

## Real B0:13B4 dispatch integrated

The full F15F harness now leaves the physical E030 call to B0:13B4 intact.
Only the following E030 call to A8CA is redirected to the candidate FFDD
pre-wrapper.

The harness seeds a modeled 23-byte upstream timing descriptor at XDATA
DA77..DA8D. The current B3:99EE producer (called from BF06/BFC8) routes its
computed two-byte fields through B3:B852 into DA7C/DA7D and DA88/DA89.
B0:13B4 then copies DA77..DA8D to DA10..DA26, mapping those pairs to
DA15/DA16 and DA21/DA22 respectively. The real current B0:13B4 dispatcher
executes in the full F15F test. The test asserts:

- the actual write sequence covers exactly DA10 through DA26;
- the writes execute at current code address 1397;
- the WQHD descriptor carries width 0A00 and height 05A0 into DA15/16 and
  DA21/22;
- Stage A changes only DA15/16 from 0A00 to 0780, leaving DA21/22 at 05A0;
- the full path still records DDF8 writes exactly [0, 1, 0].

This removes the previous synthetic timing-loader code stub from the full
F15F path and executes the real 13B4 copy routine.

## Remaining simulation boundaries

The timing descriptor at DA77..DA8D is seeded as a modeled result. The
B3:99EE/BF06 producer is statically identified as the source of the two
dimension pairs, but its hardware measurement operations and the real
B3:921E caller frame are not executed by this direct-root F15F harness.
This test therefore proves the behavior after a supplied timing descriptor
has been produced; it does not prove how every physical input mode is
measured or classified.

The native A8E6 body remains a capture stub in the full integration harness.
A8CA's hardware-facing scaler leaves remain stubbed, and live VGIP 0016/0017
are seeded because those registers are not modeled by the leaves. No scaler
hardware behavior, panel timing, crop position, or actual pixels are
validated by CI.

The candidate reuses B5:FEF4, replacing its 137-byte legacy helper. The
current B3:04AA entry is the active direct-call path identified by the
nine-bank callgraph; B0:04AA is a separate duplicate that still selects
B5:FEF4 but has no direct callers in the exported callgraph. The candidate
leaves B0:04AA bytes unchanged. This is not a proof against every indirect
or unanalysed-bank entry, so the replacement remains limited to the audited
synchronous B3 path.

DDF8 remains provisionally clear only for the audited synchronous E030/A8CA/
A8E6 path. The full-image direct-reference scan and the current 181D call-path
audits do not globally exclude every computed/indirect writer or asynchronous
path. The candidate remains review-only.

## Verification

- Branch: `d-e030-current-full-emu-provenance-20261219`
- Emulator provenance correction: `f75b334d4f23f4b37fa0f999ca364e986277ec8e`
- Real 13B4 integration: `e4c68ca18a62d356e0d39f81f53a90529e2cb8ac`
- Copy-content assertions and clean CI: `3ad3ec8756b542c6e2d49fb8d6462f28c552fc34`
- GitHub Actions run #781: 132 tests passed after the real 13B4 integration.
- Follow-up run #790: 132 tests passed after the 24-sector test-name cleanup; commit `49d047b98d1f6ca29b8cd7222c5647313bdf5c34`.

No generated sector pairs were flashed. No flash write is authorized.
