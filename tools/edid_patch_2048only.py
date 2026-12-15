#!/usr/bin/env python3
"""Create a 2048x1536-only EDID patch for both PCB800869 EDID copies.
Writes files only; never accesses hardware.
"""
import argparse
import hashlib
import os
import sys

COPIES = {"hdmi": 0x25959, "typec": 0x25859}
SECTOR = 0x25000
SECTOR_SIZE = 0x1000


def dtd_size(d):
    return (
        d[2] | ((d[4] & 0xF0) << 4),
        d[5] | ((d[7] & 0xF0) << 4),
    )


def patch_edid(src, label):
    e = bytearray(src)
    log = []

    if len(e) != 256:
        raise ValueError(f"{label}: EDID must be 256 bytes")
    if e[:8] != bytes.fromhex("00ffffffffffff00"):
        raise ValueError(f"{label}: invalid EDID header")
    if sum(e[:128]) & 255 or sum(e[128:]) & 255:
        raise ValueError(f"{label}: invalid input checksum")

    # Keep the preferred DTD only if it is exactly 2048x1536.
    preferred = e[54:72]
    if not (preferred[0] or preferred[1]):
        raise ValueError(f"{label}: preferred DTD is missing")
    if dtd_size(preferred) != (2048, 1536):
        raise ValueError(
            f"{label}: preferred DTD is {dtd_size(preferred)}, not 2048x1536"
        )

    # Remove all established timings.
    if any(e[35:38]):
        log.append("cleared all established timings")
    e[35:38] = bytes(3)

    # Remove all standard timings.
    if any(x != 1 for x in e[38:54:2]) or any(
        x != 1 for x in e[39:54:2]
    ):
        log.append("cleared all standard timings")
    e[38:54] = b"\x01\x01" * 8

    # Remove additional base-block DTDs, preserving non-timing descriptors.
    for off in range(72, 126, 18):
        d = e[off:off + 18]
        if d[0] or d[1]:
            w, h = dtd_size(d)
            log.append(f"removed base DTD {w}x{h} at 0x{off:02X}")
            e[off:off + 18] = bytes(18)

    # Rebuild CTA extension: remove all Video Data Blocks and all CTA DTDs.
    if e[126] > 0:
        if e[128] != 2:
            raise ValueError(f"{label}: unexpected extension tag {e[128]}")

        c = bytearray(e[128:256])
        old_offset = c[2]
        if old_offset < 4 or old_offset > 127:
            raise ValueError(f"{label}: invalid CTA DTD offset {old_offset}")

        blocks = []
        pos = 4
        while pos < old_offset:
            header = c[pos]
            tag = header >> 5
            length = header & 31
            end = pos + 1 + length
            if end > old_offset:
                raise ValueError(f"{label}: malformed CTA data block")

            if tag == 2:
                log.append(f"removed CTA Video Data Block ({length} bytes)")
            else:
                blocks.append(bytes(c[pos:end]))
            pos = end

        # No CTA detailed timings are retained.
        if old_offset < 127 and any(c[old_offset:127]):
            log.append("removed all CTA detailed timings")

        body = b"".join(blocks)
        new_offset = 4 + len(body)
        if new_offset > 127:
            raise ValueError(f"{label}: rebuilt CTA block overflow")

        rebuilt = bytearray(c[:4]) + body
        rebuilt += bytes(127 - len(rebuilt))
        rebuilt[2] = new_offset
        rebuilt.append((-sum(rebuilt)) & 255)
        e[128:256] = rebuilt

    # Recompute base checksum.
    e[127] = (-sum(e[:127])) & 255

    if sum(e[:128]) & 255 or sum(e[128:]) & 255:
        raise ValueError(f"{label}: generated checksum failure")

    # Verify no advertised modes remain except the preferred 2048x1536 DTD.
    if any(e[35:38]) or e[38:54] != b"\x01\x01" * 8:
        raise ValueError(f"{label}: timing entries remain in base block")
    for off in range(72, 126, 18):
        d = e[off:off + 18]
        if d[0] or d[1]:
            raise ValueError(f"{label}: extra base descriptor timing remains")

    if e[126] > 0:
        c = e[128:256]
        pos = 4
        while pos < c[2]:
            header = c[pos]
            tag = header >> 5
            length = header & 31
            if tag == 2:
                raise ValueError(f"{label}: CTA Video Data Block remains")
            pos += 1 + length
        if any(c[c[2]:127]):
            raise ValueError(f"{label}: CTA DTD remains")

    return bytes(e), log


def main():
    p = argparse.ArgumentParser()
    p.add_argument("--dump", required=True)
    p.add_argument("--out", default="test_D_edid_2048only")
    a = p.parse_args()

    with open(a.dump, "rb") as f:
        flash = f.read()

    if len(flash) != 0x100000:
        sys.exit("ERROR: input flash dump must be exactly 1 MiB")

    new = bytearray(flash)
    os.makedirs(a.out, exist_ok=True)

    for name, offset in COPIES.items():
        original = flash[offset:offset + 256]
        patched, log = patch_edid(original, name)
        new[offset:offset + 256] = patched

        with open(f"{a.out}/edid_{name}_orig.bin", "wb") as f:
            f.write(original)
        with open(f"{a.out}/edid_{name}_new.bin", "wb") as f:
            f.write(patched)

        print(f"\n===== {name.upper()} EDID =====")
        print("\n".join(log) if log else "No changes needed")
        print("HDMI VSDB retained:", any(
            (patched[128 + pos] >> 5) == 3
            for pos in range(4, patched[130])
        ) if patched[126] else False)
        print("Changed bytes:", sum(x != y for x, y in zip(original, patched)))

    changed = [i for i in range(len(flash)) if flash[i] != new[i]]
    allowed = [
        i for i in changed
        if any(o <= i < o + 256 for o in COPIES.values())
    ]

    if len(changed) != len(allowed):
        sys.exit("ERROR: unexpected changes outside the two EDIDs")
    if any(not (SECTOR <= i < SECTOR + SECTOR_SIZE) for i in changed):
        sys.exit("ERROR: changes escaped sector 0x25000")

    orig_sector = flash[SECTOR:SECTOR + SECTOR_SIZE]
    new_sector = new[SECTOR:SECTOR + SECTOR_SIZE]

    with open(f"{a.out}/sector_25000_orig.bin", "wb") as f:
        f.write(orig_sector)
    with open(f"{a.out}/sector_25000_new.bin", "wb") as f:
        f.write(new_sector)
    with open(f"{a.out}/flash_2048only_NOT_FLASHED.bin", "wb") as f:
        f.write(new)

    # This patchset restores to the known 4:3-only input image.
    patch_dir = "patchset_D_edid_2048only"
    os.makedirs(patch_dir, exist_ok=True)
    with open(f"{patch_dir}/sector_25000_orig.bin", "wb") as f:
        f.write(orig_sector)
    with open(f"{patch_dir}/sector_25000_new.bin", "wb") as f:
        f.write(new_sector)

    print("\n===== SUMMARY =====")
    print("Changed flash bytes:", len(changed))
    print("Changed sector: 0x25000 only")
    print("4:3 restore sector SHA256:",
          hashlib.sha256(orig_sector).hexdigest())
    print("2048-only sector SHA256:",
          hashlib.sha256(new_sector).hexdigest())
    print("Candidate SHA256:", hashlib.sha256(new).hexdigest())
    print("Patchset:", patch_dir)
    print("Files created. No hardware was accessed.")


if __name__ == "__main__":
    main()
