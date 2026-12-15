#!/usr/bin/env python3
"""Create a 4:3-only EDID patch for both PCB800869 EDID copies.
Writes files only; never accesses hardware.
"""
import argparse
import hashlib
import os
import sys

COPIES = {"hdmi": 0x25959, "typec": 0x25859}
SECTOR = 0x25000

# CTA VICs representing 4:3 image modes.
KEEP_VICS = {1, 2, 6, 17, 21}


def dtd_size(d):
    return (
        d[2] | ((d[4] & 0xF0) << 4),
        d[5] | ((d[7] & 0xF0) << 4),
    )


def is_4_3_dtd(d):
    if len(d) != 18 or not (d[0] or d[1]):
        return False
    w, h = dtd_size(d)
    return h > 0 and w * 3 == h * 4


def patch_edid(src, label):
    e = bytearray(src)
    log = []

    if len(e) != 256:
        raise ValueError(f"{label}: EDID is not 256 bytes")
    if e[:8] != bytes.fromhex("00ffffffffffff00"):
        raise ValueError(f"{label}: invalid EDID header")
    if sum(e[:128]) & 255 or sum(e[128:]) & 255:
        raise ValueError(f"{label}: invalid input checksum")

    # Established timings: remove 1280x1024@75 (5:4).
    # It is bit 0 of byte 36, corresponding to EST index 15.
    if e[36] & 0x01:
        e[36] &= 0xFE
        log.append("removed established 1280x1024@75 (5:4)")

    # Standard timings: retain only 4:3 entries.
    for i in range(38, 54, 2):
        x, y = e[i], e[i + 1]
        if (x, y) == (1, 1):
            continue
        width = (x + 31) * 8
        ratio_code = y >> 6
        ratios = [(16, 10), (4, 3), (5, 4), (16, 9)]
        rw, rh = ratios[ratio_code]
        height = width * rh // rw
        if width * 3 != height * 4:
            log.append(f"removed standard timing {width}x{height}")
            e[i] = e[i + 1] = 1

    # Base block descriptors: retain the preferred first DTD.
    # Reject unexpected non-4:3 DTDs in the remaining descriptor slots.
    for off in range(54, 126, 18):
        d = e[off:off + 18]
        if d[0] or d[1]:
            if off == 54:
                if not is_4_3_dtd(d):
                    raise ValueError(f"{label}: preferred DTD is not 4:3")
            elif not is_4_3_dtd(d):
                raise ValueError(
                    f"{label}: unexpected non-4:3 base DTD at 0x{off:02X}"
                )

    # Rebuild CTA extension, filtering its video data block and DTDs.
    if e[126] and e[128] == 2:
        c = bytearray(e[128:256])
        old_dtd_offset = c[2]
        if old_dtd_offset < 4 or old_dtd_offset > 127:
            raise ValueError(f"{label}: invalid CTA DTD offset")

        blocks = []
        pos = 4
        while pos < old_dtd_offset:
            header = c[pos]
            tag = header >> 5
            length = header & 31
            end = pos + 1 + length
            if end > old_dtd_offset:
                raise ValueError(f"{label}: malformed CTA data block")

            payload = bytearray(c[pos + 1:end])

            if tag == 2:
                kept = []
                for value in payload:
                    vic = value & 0x7F
                    if vic in KEEP_VICS:
                        kept.append(value)
                    else:
                        log.append(f"removed CTA VIC {vic}")
                payload = bytearray(kept)
                if not payload:
                    pos = end
                    continue

            blocks.append(bytearray([(tag << 5) | len(payload)]) + payload)
            pos = end

        # Keep only exact 4:3 detailed timings in the CTA DTD area.
        dtds = []
        pos = old_dtd_offset
        while pos + 18 <= 127:
            d = c[pos:pos + 18]
            if not (d[0] or d[1]):
                break
            if is_4_3_dtd(d):
                dtds.append(d)
            else:
                w, h = dtd_size(d)
                log.append(f"removed CTA DTD {w}x{h}")
            pos += 18

        body = b"".join(blocks)
        new_offset = 4 + len(body)
        rebuilt = bytearray(c[:4]) + body + b"".join(dtds)

        if len(rebuilt) > 127:
            raise ValueError(f"{label}: rebuilt CTA block overflow")

        rebuilt += bytes(127 - len(rebuilt))
        rebuilt[2] = new_offset
        rebuilt.append((-sum(rebuilt)) & 255)
        e[128:256] = rebuilt

    # Recompute base checksum.
    e[127] = (-sum(e[:127])) & 255

    if sum(e[:128]) & 255 or sum(e[128:]) & 255:
        raise ValueError(f"{label}: generated checksum failure")

    return bytes(e), log


def main():
    p = argparse.ArgumentParser()
    p.add_argument("--dump", required=True)
    p.add_argument("--out", default="test_D_edid_4x3")
    a = p.parse_args()

    flash = open(a.dump, "rb").read()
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
        print("\n".join(log) if log else "No mode entries needed removal")
        print(f"Changed bytes: {sum(x != y for x, y in zip(original, patched))}")

    changed = [i for i in range(len(flash)) if flash[i] != new[i]]
    allowed = [
        i for i in changed
        if any(o <= i < o + 256 for o in COPIES.values())
    ]

    if len(changed) != len(allowed):
        sys.exit("ERROR: unexpected changes outside the two EDIDs")
    if any(not (SECTOR <= i < SECTOR + 0x1000) for i in changed):
        sys.exit("ERROR: changes escaped sector 0x25000")

    with open(f"{a.out}/sector_25000_orig.bin", "wb") as f:
        f.write(flash[SECTOR:SECTOR + 0x1000])
    with open(f"{a.out}/sector_25000_new.bin", "wb") as f:
        f.write(new[SECTOR:SECTOR + 0x1000])
    with open(f"{a.out}/flash_4x3_NOT_FLASHED.bin", "wb") as f:
        f.write(new)

    print("\n===== SUMMARY =====")
    print(f"Changed flash bytes: {len(changed)}")
    print("Changed sector: 0x25000 only")
    print("Original SHA256:", hashlib.sha256(flash).hexdigest())
    print("Patched  SHA256:", hashlib.sha256(new).hexdigest())
    print("Sector original:", hashlib.sha256(
        flash[SECTOR:SECTOR + 0x1000]).hexdigest())
    print("Sector patched: ", hashlib.sha256(
        new[SECTOR:SECTOR + 0x1000]).hexdigest())
    print("\nFiles created. No hardware was accessed.")


if __name__ == "__main__":
    main()
