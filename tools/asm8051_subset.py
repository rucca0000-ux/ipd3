#!/usr/bin/env python3
"""Small, deliberately limited 8051 assembler for the D aspect routines.

Only the instruction subset used by the checked-in .asm files is supported.
Relative branches are range-checked. Unknown instructions fail closed.
"""
from __future__ import annotations
import argparse
import hashlib
import re
from pathlib import Path

DIRECT = {"ACC": 0xE0, "B": 0xF0, "DPL": 0x82, "DPH": 0x83, "PSW": 0xD0}

def number(text: str) -> int:
    return int(text.strip().replace("#", ""), 0)

def parse(source: str):
    ops = []
    labels = {}
    for raw in source.splitlines():
        line = raw.split(";", 1)[0].strip()
        if not line:
            continue
        if line.endswith(":"):
            label = line[:-1].strip().upper()
            if label in labels:
                raise ValueError(f"duplicate label: {label}")
            ops.append(("LABEL", label, ""))
        else:
            p = line.split(None, 1)
            ops.append((p[0].upper(), p[1].strip() if len(p) > 1 else "", ""))
    return ops, labels

def size(op: str, arg: str) -> int:
    u = arg.upper()
    if op in ("PUSH", "POP"):
        return 2
    if op == "MOV":
        if re.fullmatch(r"A,@R[01]", u):
            return 1
        if re.fullmatch(r"A,R[0-7]|R[0-7],A", u):
            return 1
        if re.fullmatch(r"(?:ACC|B|DPL|DPH|PSW),A", u):
            return 2
        if re.fullmatch(r"A,(?:0X[0-9A-F]+|[0-9]+)", u):
            return 2
        if re.fullmatch(r"(?:0X[0-9A-F]+|[0-9]+),A", u):
            return 2
        if re.fullmatch(r"(?:0X[0-9A-F]+|[0-9]+),#(?:0X[0-9A-F]+|[0-9]+)", u):
            return 3
        if re.fullmatch(r"R[0-7],#(?:0X[0-9A-F]+|[0-9]+)", u):
            return 2
        if u.startswith("DPTR,#"):
            return 3
        if u.startswith("A,#"):
            return 2
    if op == "MOVX":
        return 1
    if op in ("ANL", "XRL", "ADD", "ADDC", "ORL"):
        return 2 if "#" in arg else 1
    if op == "CJNE":
        return 3
    if op in ("JC", "JNC", "JNZ", "JZ", "SJMP"):
        return 2
    if op == "INC" and (u == "DPTR" or re.fullmatch(r"R[0-7]", u)):
        return 1
    if op in ("CLR", "RET") or (op == "DEC" and u == "A"):
        return 1
    if op == "SETB" and u == "C":
        return 1
    if op == "MOVC" and u == "A,@A+DPTR":
        return 1
    if op == "XCH" and u == "A,B":
        return 2
    if op == "SWAP" and u == "A":
        return 1
    if op == "AJMP":
        return 2
    if op in ("LCALL", "LJMP"):
        return 3
    raise ValueError(f"unsupported instruction: {op} {arg}")

def assemble(source: str, base: int) -> tuple[bytes, dict[str, int]]:
    ops, labels = parse(source)
    pc = base
    for op, arg, _ in ops:
        if op == "LABEL":
            labels[arg] = pc
        else:
            pc += size(op, arg)

    def rel(after: int, target: int) -> int:
        d = target - after
        if not -128 <= d <= 127:
            raise ValueError(f"relative branch out of range: {after:04X} -> {target:04X} ({d})")
        return d & 0xFF

    code = bytearray()
    pc = base
    for op, arg, _ in ops:
        if op == "LABEL":
            continue
        u = arg.upper()
        if op == "PUSH":
            code.extend((0xC0, DIRECT[u]))
        elif op == "POP":
            code.extend((0xD0, DIRECT[u]))
        elif op == "MOV" and re.fullmatch(r"(?:ACC|B|DPL|DPH|PSW),A", u):
            code.extend((0xF5, DIRECT[u.split(",", 1)[0]]))
        elif op == "MOV" and re.fullmatch(r"A,@R[01]", u):
            code.append(0xE6 + int(u[-1]))
        elif op == "MOV" and re.fullmatch(r"A,(?:0X[0-9A-F]+|[0-9]+)", u):
            code.extend((0xE5, number(arg.split(",", 1)[1])))
        elif op == "MOV" and re.fullmatch(r"(?:0X[0-9A-F]+|[0-9]+),A", u):
            code.extend((0xF5, number(arg.split(",", 1)[0])))
        elif op == "MOV" and re.fullmatch(r"(?:0X[0-9A-F]+|[0-9]+),#(?:0X[0-9A-F]+|[0-9]+)", u):
            direct, immediate = arg.split(",", 1)
            code.extend((0x75, number(direct), number(immediate.split("#", 1)[1])))
        elif op == "MOV" and re.fullmatch(r"A,R[0-7]", u):
            code.append(0xE8 + int(u[-1]))
        elif op == "MOV" and re.fullmatch(r"R[0-7],A", u):
            code.append(0xF8 + int(u[1]))
        elif op == "MOV" and re.fullmatch(r"R[0-7],#(?:0X[0-9A-F]+|[0-9]+)", u):
            code.extend((0x78 + int(u[1]), number(arg.split("#", 1)[1])))
        elif op == "MOV" and u.startswith("DPTR,#"):
            v = number(arg.split("#", 1)[1])
            code.extend((0x90, (v >> 8) & 0xFF, v & 0xFF))
        elif op == "MOV" and u.startswith("A,#"):
            code.extend((0x74, number(arg.split("#", 1)[1])))
        elif op == "MOVX" and u == "A,@DPTR":
            code.append(0xE0)
        elif op == "MOVX" and re.fullmatch(r"A,@R[01]", u):
            code.append(0xE2 + int(u[-1]))
        elif op == "MOVX" and u == "@DPTR,A":
            code.append(0xF0)
        elif op == "ANL" and u.startswith("A,#"):
            code.extend((0x54, number(arg.split("#", 1)[1])))
        elif op == "XRL" and re.fullmatch(r"A,R[0-7]", u):
            code.append(0x68 + int(u[-1]))
        elif op == "ADD" and re.fullmatch(r"A,R[0-7]", u):
            code.append(0x28 + int(u[-1]))
        elif op == "ADD" and u.startswith("A,#"):
            code.extend((0x24, number(arg.split("#", 1)[1])))
        elif op == "ADDC" and re.fullmatch(r"A,R[0-7]", u):
            code.append(0x38 + int(u[-1]))
        elif op == "ADDC" and u.startswith("A,#"):
            code.extend((0x34, number(arg.split("#", 1)[1])))
        elif op == "ORL" and re.fullmatch(r"A,R[0-7]", u):
            code.append(0x48 + int(u[-1]))
        elif op == "CJNE":
            m = re.fullmatch(r"(A|R[0-7]),#(0X[0-9A-F]+|[0-9]+),([A-Z0-9_]+)", u)
            if not m:
                raise ValueError(f"bad CJNE syntax: {arg}")
            reg, imm, label = m.groups()
            opcode = 0xB4 if reg == "A" else 0xB8 + int(reg[1])
            code.extend((opcode, number("#" + imm), rel(pc + 3, labels[label])))
        elif op in ("JC", "JNC", "JNZ", "JZ", "SJMP"):
            opcode = {"JC": 0x40, "JNC": 0x50, "JZ": 0x60, "JNZ": 0x70, "SJMP": 0x80}[op]
            code.extend((opcode, rel(pc + 2, labels[u])))
        elif op == "INC" and u == "DPTR":
            code.append(0xA3)
        elif op == "INC" and re.fullmatch(r"R[0-7]", u):
            code.append(0x08 + int(u[1]))
        elif op == "DEC" and u == "A":
            code.append(0x14)
        elif op == "MOVC" and u == "A,@A+DPTR":
            code.append(0x93)
        elif op == "XCH" and u == "A,B":
            code.extend((0xC5, 0xF0))
        elif op == "CLR" and u == "A":
            code.append(0xE4)
        elif op == "SETB" and u == "C":
            code.append(0xD3)
        elif op == "SWAP" and u == "A":
            code.append(0xC4)
        elif op == "AJMP":
            target = labels[u] if u in labels else number(arg)
            if ((pc + 2) & 0xF800) != (target & 0xF800):
                raise ValueError(
                    f"AJMP target outside 2 KiB page: {pc:04X} -> {target:04X}"
                )
            code.extend((0x01 | ((target >> 3) & 0xE0), target & 0xFF))
        elif op in ("LCALL", "LJMP"):
            target = labels[u] if u in labels else number(arg)
            code.extend((0x12 if op == "LCALL" else 0x02, (target >> 8) & 0xFF, target & 0xFF))
        elif op == "RET":
            code.append(0x22)
        else:
            raise ValueError(f"unsupported instruction: {op} {arg}")
        pc += size(op, arg)
    return bytes(code), labels

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("source", type=Path)
    ap.add_argument("--base", type=lambda x: int(x, 0), required=True)
    ap.add_argument("--output", type=Path, required=True)
    args = ap.parse_args()
    code, labels = assemble(args.source.read_text(encoding="utf-8"), args.base)
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_bytes(code)
    print(f"{args.source}: {len(code)} bytes at 0x{args.base:04X}")
    print("SHA256:", hashlib.sha256(code).hexdigest())
    for name, address in labels.items():
        print(f"{name} = 0x{address:04X}")

if __name__ == "__main__":
    main()
