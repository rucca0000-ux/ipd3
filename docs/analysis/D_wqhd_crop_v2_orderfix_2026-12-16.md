# D WQHD crop v2 — A8E6 input-width ordering audit (2026-12-16)

## Confirmed current D state

The GitHub main readback added in commit 925a1b7 contains the current D sectors. Byte comparison against the D v1 candidate confirms:

- current sector 0x5F000 has the exact 123-byte v1 helper at B5:FEF4;
- the rest of that sector after the old helper is erased (FF);
- current sector 0x00000 contains the v1 hook bytes at 0x04AA: `90 FE F4 02 02 28`;
- the readback SHA256 for sector 0x5F000 is `140a91313211f3a903c05548b0cb03790e450a4ba897c75ffbc53773c0dbb6e1`.

The hook and helper are already present on D. The new candidate therefore upgrades the helper in place and does not need to rewrite the hook sector.

## D input dimensions and call order

Static D decompilation shows:

- B3:EF AF calls B3:E030 before B3:FCEA.
- B3:E030 calls 13B4 to refresh input measurement state and performs the even-width normalization of DA15/16.
- B3:FCEA calls common stub 04A4 first, then tail-dispatches through 04AA.
- 04A4 dispatches the D vertical measurement path; B5:D64E can update DA21/22 from DCEF/DCF0.
- 04AA currently dispatches to B5:FEF4, the D v1 helper.
- B5:A8E6 calls B5:AA45 in both main branches.
- B5:AA45 calls B5:E94E with DA15/16.
- B5:E94E synchronizes DA15/16 into DCF5, DCF4, XDATA 0x0014, 0x0016 and 0x0017.
- B5:A8E6 also calls B5:EAD6 to update D88A/B and XDATA 0x0014/0x0015.

A8E6 is not a passive post-setup call: it begins by running AA45 -> E94E, which consumes DA15/16 and updates the packed width shadows before the rest of A8E6 proceeds. The v1 helper's ordering (A8E6 first, DA15/16 crop afterwards) therefore leaves that native setup pass operating with the un-cropped 2560-pixel width.

## Minimal order-fix

The EAD6 function body writes D88A/B from its arguments and synchronizes XDATA 0x0014/0x0015; it does not read DA15/16. In A8E6's negative branch, the EAD6 arguments are derived from DA7E/DA7F and the incoming parameters; the helper restores the incoming register context before calling A8E6. Thus moving the DA15/16 width update before A8E6 does not itself add a second 320-pixel HStart shift. The explicit +0x0140 after A8E6 remains a separate, single offset, matching the existing v1 horizontal-start strategy.

The v2 helper keeps the existing hook and helper address:

- Existing hook: common 0x04AA -> B5:FEF4.
- Existing helper address: B5:FEF4.
- Before A8E6: only when DA15/16=0x0A00 and DA21/22=0x05A0, set DA15/16=0x0780.
- Then call original A8E6. Its own AA45/E94E path now synchronizes the 1920-pixel packed width before the remaining A8E6 setup runs.
- After A8E6: add 0x0140 to D88A/B, then update the DCF5 low nibble and XDATA 0x0014/0x0015 to reflect the shifted horizontal start.
- Do not manually rewrite DCF4/0x0016/0x0017 after A8E6: the native E94E path has already produced them from the cropped DA15/16.
- Non-WQHD timings restore the original entry registers and call A8E6 unchanged.

The helper is 137 bytes and fits in the existing B5:FEF4 code cave. The candidate changes only sector 0x5F000; it leaves the current 04AA hook, EDID sector 0x25000, bank8 sectors, and all vertical fields untouched.

## Emulator evidence and limits

The included test runs both the flashed v1 helper and v2 against a deliberately limited A8E6 stub. The stub records DA15/16 at A8E6 entry and models the relevant AA45/E94E/EAD6 register writes.

- v1: A8E6 sees 0x0A00, then the helper changes DA15/16 to 0x0780.
- v2: the helper changes DA15/16 first, so A8E6 sees 0x0780.
- v2 test cases cover WQHD C, a 16-bit HStart carry case, native 1920x1440, 2560x1080, and 1280x720.
- Tests assert DCF5, DCF4, XDATA 0x0014–0x0017, D88A/B, DA21/22, DA33–DA36, stack balance, and return-register preservation.

This verifies instruction ordering and the helper's own register operations against the modeled calls. It does **not** emulate all of A8E6, the scaler's complete timing path, or the physical panel. The root cause of the v1 visual failure remains a strong static explanation, not a hardware-proven diagnosis. The v2 candidate remains unflashed.

## Next validation gate

Before any D write, review this candidate and explicitly authorize it. The ISP patch writer will accept only the exact ORIG sector 0x5F000 from the readback and verifies the write; rollback with `--revert` restores the v1 state. First hardware validation is only WQHD 2560x1440 -> centered 1920x1440 crop, with full vertical height preserved.
