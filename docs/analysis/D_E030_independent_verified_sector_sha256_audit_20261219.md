# D E030 independent verified-sector SHA256 audit — 2026-12-19

## Result

The 22 sectors committed at `rucca0000-ux/ipd3` branch
`d-verified-sectors-20261219`, commit `7a7c043`, were compared by
SHA-256 against the 24-sector manifest in
`tools/current_d_full_readback.py` on branch
`d-e030-native-a8ca-impl-v1`.

**All 22/22 hashes match the pinned 2026-12-19 full-readback sector hashes.**
The comparison uses the independently produced `SHA256SUMS.txt` in
`readback_D_E030_verified_20261219/` and the literal
`EXPECTED_SECTOR_SHA256` map. This is a digest comparison; it does not
claim a byte stream was downloaded through the GitHub text connector.

The other two sectors in the candidate's 24-sector pin set were already
independently read and verified:
- 0x00000: `e185e74830ebcbd45c30fe323aa444bb7ff8e1b7142ad844304a9f1e2d4886d6`
- 0x5F000: `9fe3a094c60a8dde47d69f286358719505a02876aa79e4be8d0fc57af2116300`

Therefore all **24/24 sectors used by the E030 candidate builder now have
independent verified-read SHA256 evidence** matching the pinned full image.
This is the important provenance milestone: the E030 code and helper
sectors are no longer supported solely by the older sequential full-image
read or by the earlier partial captures.

## Direct byte-comparison result

The 21 new sector files other than 0x88000 were also decoded from GitHub's
base64 file responses and compared byte-for-byte against the corresponding
slices of `readback_D_full_20261219/current_D_full_20261219.bin`: **zero
differing bytes in all 21 sectors**. The previously verified 0x00000 and
0x5F000 files were independently compared the same way: zero differing
bytes in both. Thus 23 of the candidate's 24 sectors have direct bytewise
comparison evidence, all exact matches.

The GitHub connector's response for the all-0xFF 0x88000 binary is not
byte-faithful: invalid UTF-8 bytes are replaced during response handling,
and its decoded payload becomes 6144 bytes rather than the required 4096.
That malformed payload was excluded from bytewise comparison. Its local
`SHA256SUMS.txt` entry is
`f47a8ec3e9aff2318d896942282ad4fe37d6391c82914f54a5da8a37de1300c6`,
which exactly matches the pinned full-image sector digest; the pinned
full-image sector is all 0xFF. Therefore 0x88000 is accepted by the
independent SHA256 evidence, not by the connector's corrupted byte payload.
No raw-byte comparison claim is made for that sector.

## The 22 independently verified sectors

| Flash sector | SHA-256 |
|---|---|
| 0x01000 | 38dfe9335307e6c369a42365bcd434e74578b9cf23e7a5e9cb43037d84bdfbab |
| 0x20000 | 75a0c23219affd3ffe6ca28668689b13c3583f2e5a20aff6523b1657de5f21a2 |
| 0x21000 | 38dfe9335307e6c369a42365bcd434e74578b9cf23e7a5e9cb43037d84bdfbab |
| 0x2F000 | ed5a497b5b501f80910e87a509c5dc1ef35c2450d83d0d1c26b71d6d327b3f87 |
| 0x30000 | 75a0c23219affd3ffe6ca28668689b13c3583f2e5a20aff6523b1657de5f21a2 |
| 0x31000 | 38dfe9335307e6c369a42365bcd434e74578b9cf23e7a5e9cb43037d84bdfbab |
| 0x39000 | 7dbc79ebb902addd29cc288885163f0f461e3f6fd6e151d73925d0194d3e0c64 |
| 0x3A000 | 351df4cf34c96ba602b99dd0ed69f2963f1fced1cb045c6487959338ad80fb03 |
| 0x3D000 | cb42497126a41fc80823c79f24a864db217a4761738b16e8ffb10a33ad5c8f59 |
| 0x3E000 | f9a39836017cfeaf6fbe1b07fb926eb80748438da3ea262b429cde089943d9b8 |
| 0x3F000 | 64850441aeb82f45edaac822088b3b4a10dfc03ea5dd5a7e5d4d777b1f979785 |
| 0x4F000 | d9370b5d76ee1b1da7b5d37595dceb6a8374c72577ec5cf076396bc9e826edea |
| 0x50000 | 75a0c23219affd3ffe6ca28668689b13c3583f2e5a20aff6523b1657de5f21a2 |
| 0x51000 | 38dfe9335307e6c369a42365bcd434e74578b9cf23e7a5e9cb43037d84bdfbab |
| 0x5A000 | e0e6952e6bdc602831960162645a8f65e15907d2c22bc5e01c51eeb7b1717f2b |
| 0x5C000 | 8b910b3121759370d2a06f39ae0204413167682d088c43022e8067712bd3c711 |
| 0x5D000 | 209a12a50cd382f77406b5ed3b011afbea3c15740ba4f5c7afd0700537660b69 |
| 0x5E000 | 90dc78702e16a242d946bba3768fb9f24a1a756bc4fa8e49398935f1a14987d3 |
| 0x70000 | 75a0c23219affd3ffe6ca28668689b13c3583f2e5a20aff6523b1657de5f21a2 |
| 0x7F000 | 10ddb938d7f79e7bd67a11c8c75ea45e1636e10fa3a900978665490231d574e7 |
| 0x87000 | 6809126d6e456d31a4d7a051edfb9011371985e053ee113fa6a0d315bf8603b4 |
| 0x88000 | f47a8ec3e9aff2318d896942282ad4fe37d6391c82914f54a5da8a37de1300c6 |

## Consequences for the E030 work

1. The former missing current sectors 0x5C000, 0x5D000 and 0x7F000 are now
   independently verified. The B2:FE9E -> B5:D64E -> B7:F5E1 helper route
   has physical sector provenance for the code blocks used by the current
   F15F integration test.
2. Current B3 caller/dispatch sectors 0x30000, 0x31000, 0x3F000 and current
   F15F/E030 sectors 0x39000, 0x3D000, 0x3E000 are independently pinned.
3. Current B5 geometry/helper sectors 0x5A000, 0x5C000, 0x5D000 and
   0x5E000, plus the replacement sector 0x5F000, have verified provenance.
4. Sector 0x88000 is independently verified erased, so the proposed Stage-A
   insertion area is confirmed from a repeated-read capture.

## Remaining limits — do not overstate this result

- This validates the 24-sector input set used by
  `tools/build_D_E030_native_crop_candidate.py`; it does not prove every
  flash sector or every asynchronous firmware path.
- Sector 0x7D000 and its surrounding global/indirect-writer context are not
  among these 24 candidate sectors. The DDF8 audit therefore remains
  path-specific, not a global proof that DDF8 is unused or safe as scratch.
- The full F15F emulator still uses documented hardware/scaler leaf stubs and
  an A8E6 capture stub. The separate F9F2/EAD6 test executes the current
  arithmetic bodies, but neither test validates physical scaler behavior or
  panel output.
- Candidate status remains review-only: NOT FLASHED, NOT AUTHORIZED. No
  flash write is requested or implied.

## Sources

- Verified sector manifest: branch `d-verified-sectors-20261219`,
  commit `7a7c043`, file
  `readback_D_E030_verified_20261219/SHA256SUMS.txt`.
- Pinned full-image sector map: branch `d-e030-native-a8ca-impl-v1`,
  file `tools/current_d_full_readback.py`.
- Existing full-path audit: `docs/analysis/DDF8_E030_A8CA_path_audit_20261219.md`.
