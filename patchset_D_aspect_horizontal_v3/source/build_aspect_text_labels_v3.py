#!/usr/bin/env python3
"""Generate the five language-neutral D aspect labels (12 copies each)."""
from pathlib import Path
import hashlib

LABELS = {
    "4:3": bytes.fromhex("0F 15 0E FF"),
    "16:9 C": bytes.fromhex("0C 11 15 14 01 1C FF"),
    "16:9 L": bytes.fromhex("0C 11 15 14 01 25 FF"),
    "16:9 R": bytes.fromhex("0C 11 15 14 01 2B FF"),
    "5:4": bytes.fromhex("10 15 0F FF"),
}
ORDER = ("4:3", "16:9 C", "16:9 L", "16:9 R", "5:4")
data = b"".join(LABELS[name] * 12 for name in ORDER)
assert len(data) == 348
assert data[:48] == LABELS["4:3"] * 12
assert data[48:132] == LABELS["16:9 C"] * 12
assert data[132:216] == LABELS["16:9 L"] * 12
assert data[216:300] == LABELS["16:9 R"] * 12
assert data[300:] == LABELS["5:4"] * 12
out = Path(__file__).with_name("aspect_text_labels_v3.bin")
out.write_bytes(data)
print(f"{out}: {len(data)} bytes SHA256={hashlib.sha256(data).hexdigest()}")
