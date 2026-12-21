"""Bank-safe D E030 OSD text lookup wrappers.

The native text reader's descriptor mode 0x01 selects XDATA (MOVX).  The
wrappers stage all 12 language slots in an audited XDATA buffer before
returning its descriptor to B2:8794.  They deliberately do not return a
bank8 code-memory pointer.
"""
from __future__ import annotations

LABELS = {
    "4:3": bytes.fromhex("0F 15 0E FF"),
    "16:9 C": bytes.fromhex("0C 11 15 14 01 1C FF"),
    "16:9 L": bytes.fromhex("0C 11 15 14 01 25 FF"),
    "16:9 R": bytes.fromhex("0C 11 15 14 01 2B FF"),
    "5:4": bytes.fromhex("10 15 0F FF"),
}
ORDER = ("4:3", "16:9 C", "16:9 L", "16:9 R", "5:4")
LOOKUP_FUNCTIONS = (0x8710, 0x871D, 0x872A, 0x8736, 0x8742)
TEXT_ID = (0x5B, 0x5C, 0x5D, 0x5E, 0x5F)
CODE_BASE = 0x7A00
CODE_LIMIT = 0x8000
XDATA_BASE = 0xE100
XDATA_SIZE = 84
DESCRIPTOR_MODE = 0x01


def build_wrapper_blob() -> tuple[bytes, list[dict[str, int | str]]]:
    """Build five self-contained wrappers, each staging its 12-slot table."""
    blob = bytearray()
    hooks: list[dict[str, int | str]] = []
    descriptor_tail = bytes.fromhex(
        "90 D8 C0 "  # MOV DPTR,#D8C0
        "74 01 F0 A3 "  # mode=01, next descriptor byte
        "74 E0 F0 A3 "  # descriptor high byte=E0
        "74 3E F0 "  # low byte=3E; B2:9C56 leaves DPL=C2, so 3E+C2 wraps to 00 with carry
  # XDATA low byte=00
        "90 87 94 02 01 F2"  # LJMP bank2 dispatcher for B2:8794
    )

    for name, function, text_id in zip(ORDER, LOOKUP_FUNCTIONS, TEXT_ID):
        wrapper_address = CODE_BASE + len(blob)
        repeated = LABELS[name] * 12
        if len(repeated) > XDATA_SIZE:
            raise ValueError(f"{name}: text table exceeds XDATA staging buffer")
        # MOV DPTR,#E100
        blob.extend((0x90, (XDATA_BASE >> 8) & 0xFF, XDATA_BASE & 0xFF))
        for index, value in enumerate(repeated):
            # MOV A,#imm ; MOVX @DPTR,A ; INC DPTR (except after final byte)
            blob.extend((0x74, value, 0xF0))
            if index + 1 != len(repeated):
                blob.append(0xA3)
        blob.extend(descriptor_tail)
        hooks.append({
            "text_id": text_id,
            "function": function,
            "wrapper": wrapper_address,
            "table_bytes": len(repeated),
        })

    if CODE_BASE + len(blob) > CODE_LIMIT:
        raise ValueError(
            f"text wrappers overflow bank8 code cave: "
            f"0x{CODE_BASE:04X}+{len(blob)} > 0x{CODE_LIMIT:04X}"
        )
    if len(blob) != 1497:
        raise ValueError(f"unexpected wrapper blob length: {len(blob)}")
    return bytes(blob), hooks


def lookup_stub(wrapper_address: int) -> bytes:
    """MOV DPTR,#wrapper ; LJMP bank8 dispatcher."""
    return bytes((
        0x90,
        (wrapper_address >> 8) & 0xFF,
        wrapper_address & 0xFF,
        0x02, 0x02, 0x5E,
    ))
