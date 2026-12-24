"""Minimal 8051 emulator for the opcodes the patches use; runs the real machine code."""


class CPU:
    def __init__(self, code, org, xdata):
        self.code, self.org, self.x = code, org, dict(xdata)
        self.iram = bytearray(256); self.sp = 0x60; self.cy = 0; self.steps = 0
        self.dptr = 0
        self.code_banks = None
        self.fixed_code_ranges = ()
        self.executed_pc_trace = []
        self.xdata_write_trace = []
        self.xdata_read_trace = []
        self.code_read_trace = []
        # Optional instruction-state snapshots for narrowly scoped firmware audits.
        # Empty ranges keep the normal emulator path and memory use unchanged.
        self.state_trace_ranges = ()
        self.state_trace_xdata_addresses = ()
        self.state_trace_stack_depth = 0
        self.state_trace = []
        self.current_pc = None
        self.current_opcode = None
        self.iram_write_watch = set()
        self.iram_write_watch_stats = {}

    def set_code_banks(self, banks, fixed_ranges=((0x1000, 0x2000),)):
        """Enable bank-aware code fetch with explicit fixed/common ranges.

        Each bank image is a 64 KiB byte array indexed by logical code address.
        Addresses in fixed_ranges are fetched from self.code; all other
        addresses are fetched from the image selected by direct SFR 0x4C.
        """
        normalized = {}
        for bank, image in banks.items():
            if len(image) != 0x10000:
                raise ValueError(f"bank {bank} image must be exactly 65536 bytes")
            normalized[int(bank) & 0x0F] = image
        self.code_banks = normalized
        self.fixed_code_ranges = tuple((int(a), int(b)) for a, b in fixed_ranges)

    def fetch_code(self, address):
        address &= 0xFFFF
        if self.code_banks is not None:
            if any(start <= address < end for start, end in self.fixed_code_ranges):
                return self.code[address - self.org]
            bank = self.iram[0x4C] & 0x0F
            image = self.code_banks.get(bank)
            if image is not None:
                return image[address]
        return self.code[address - self.org]

    def watch_iram_writes(self, addresses):
        """Aggregate writes to selected internal-RAM addresses by instruction."""
        self.iram_write_watch = {int(a) & 0xFF for a in addresses}
        self.iram_write_watch_stats = {}

    def _write_iram(self, address, value, source):
        address &= 0xFF
        value &= 0xFF
        if address in self.iram_write_watch:
            bank = self.iram[0x4C] & 0x0F
            key = (address, self.current_pc, self.current_opcode, bank, source)
            record = self.iram_write_watch_stats.setdefault(
                key, {"count": 0, "first": [], "last": []}
            )
            record["count"] += 1
            if len(record["first"]) < 32:
                record["first"].append(value)
            record["last"].append(value)
            if len(record["last"]) > 32:
                del record["last"][0]
        self.iram[address] = value

    # SFR/IRAM direct access
    def rd(self, a):
        if a == 0xE0: return self.iram[0xE0]
        if a == 0x81: return self.sp
        if a == 0x82: return self.dptr & 0xFF
        if a == 0x83: return self.dptr >> 8
        return self.iram[a]

    def wr(self, a, v):
        v &= 0xFF
        if a == 0x81: self.sp = v
        elif a == 0x82: self.dptr = (self.dptr & 0xFF00) | v
        elif a == 0x83: self.dptr = (self.dptr & 0xFF) | v << 8
        else: self._write_iram(a, v, "direct")

    @property
    def A(self): return self.iram[0xE0]
    @A.setter
    def A(self, v): self._write_iram(0xE0, v, "accumulator")

    def register_bank_base(self):
        """Return the IRAM base address selected by PSW.RS1:RS0."""
        psw = self.iram[0xD0]
        return ((psw >> 3) & 0x03) * 8

    def R(self, n):
        return self.iram[self.register_bank_base() + (n & 0x07)]

    def setR(self, n, v):
        self._write_iram(self.register_bank_base() + (n & 0x07), v, "register")

    def bit_location(self, bit):
        bit &= 0xFF
        addr = (0x20 + (bit >> 3)) if bit < 0x80 else (bit & 0xF8)
        return addr, 1 << (bit & 7)

    def read_bit(self, bit):
        addr, mask = self.bit_location(bit)
        return 1 if (self.rd(addr) & mask) else 0

    def write_bit(self, bit, value):
        addr, mask = self.bit_location(bit)
        current = self.rd(addr)
        self.wr(addr, (current | mask) if value else (current & ~mask))

    def push(self, v): self.sp += 1; self._write_iram(self.sp, v, "stack")
    def pop(self): v = self.iram[self.sp]; self.sp -= 1; return v

    def run(self, entry, max_steps=200000):
        pc = entry
        self.push(0xFF); self.push(0xFF)          # sentinel return 0xFFFF
        trace = []
        while pc != 0xFFFF:
            self.steps += 1
            self.current_pc = pc & 0xFFFF
            op = self.fetch_code(pc)
            self.current_opcode = op
            if self.state_trace_ranges and any(
                start <= (pc & 0xFFFF) < end
                for start, end in self.state_trace_ranges
            ):
                bank = self.iram[0x4C] & 0x0F
                self.state_trace.append((
                    -1 if any(
                        start <= (pc & 0xFFFF) < end
                        for start, end in self.fixed_code_ranges
                    ) else bank,
                    pc & 0xFFFF,
                    op,
                    self.A,
                    self.rd(0xD0),
                    self.cy,
                    self.dptr,
                    self.sp,
                    (
                        ((self.iram[self.sp] << 8) | self.iram[self.sp - 1])
                        if self.sp >= 2 else None
                    ),
                    tuple(
                        self.iram[a]
                        for a in range(
                            max(0, self.sp - max(0, self.state_trace_stack_depth) + 1),
                            self.sp + 1,
                        )
                    ) if self.state_trace_stack_depth else (),
                    tuple(self.R(i) for i in range(8)),
                    tuple(
                        (address, self.x.get(address, 0))
                        for address in self.state_trace_xdata_addresses
                    ),
                ))
            if self.code_banks is not None:
                is_fixed = any(
                    start <= (pc & 0xFFFF) < end
                    for start, end in self.fixed_code_ranges
                )
                self.executed_pc_trace.append(
                    (-1 if is_fixed else (self.iram[0x4C] & 0x0F), pc & 0xFFFF, op)
                )
            trace.append((pc, op, self.iram[0x4C] & 0x0F))
            if len(trace) > 24: trace.pop(0)
            if self.steps > max_steps:
                recent = " ".join(
                    f"{p:04X}/B{bank}:{code:02X}" for p, code, bank in trace
                )
                raise RuntimeError(
                    f"runaway at {pc:04X} op {op:02X} "
                    f"bank {self.iram[0x4C] & 0x0F}; recent {recent}"
                )
            b1 = self.fetch_code(pc + 1)
            b2 = self.fetch_code(pc + 2)
            rel = lambda b: b - 256 if b > 127 else b
            if op == 0x00: pc += 1
            elif op == 0x90: self.dptr = b1 << 8 | b2; pc += 3
            elif op == 0x85:  # MOV direct,direct (source byte, destination byte)
                self.wr(b2, self.rd(b1))
                pc += 3
            elif 0x88 <= op <= 0x8F: self.wr(b1, self.R(op - 0x88)); pc += 2
            elif op == 0xE5: self.A = self.rd(b1); pc += 2
            elif op == 0x93:  # MOVC A,@A+DPTR
                address = (self.dptr + self.A) & 0xFFFF
                value = self.fetch_code(address)
                self.code_read_trace.append((pc, address, value, self.iram[0x4C] & 0x0F))
                self.A = value
                pc += 1
            elif op == 0xE0:
                self.A = self.x.get(self.dptr, 0)
                self.xdata_read_trace.append((pc, self.dptr, self.A))
                pc += 1
            elif op in (0xE2, 0xE3):  # MOVX A,@R0 / @R1
                address = self.R(op - 0xE2)
                self.A = self.x.get(address, 0)
                self.xdata_read_trace.append((pc, address, self.A))
                pc += 1
            elif op in (0xE6, 0xE7):  # MOV A,@R0 / @R1
                address = self.R(op - 0xE6)
                self.A = self.iram[address]
                pc += 1
            elif op in (0xF6, 0xF7):  # MOV @R0 / @R1,A
                address = self.R(op - 0xF6)
                self._write_iram(address, self.A, "indirect-register")
                pc += 1
            elif op == 0xF0:
                self.xdata_write_trace.append((pc, self.dptr, self.A))
                self.x[self.dptr] = self.A
                pc += 1
            elif op == 0x04: self.A = (self.A + 1) & 0xFF; pc += 1
            elif op == 0x05: self.wr(b1, self.rd(b1) + 1); pc += 2  # INC direct
            elif op == 0xA3: self.dptr = (self.dptr + 1) & 0xFFFF; pc += 1
            elif op == 0xA4:  # MUL AB
                product = self.A * self.rd(0xF0)
                self.A = product & 0xFF
                self.wr(0xF0, (product >> 8) & 0xFF)
                self.wr(0xD0, (self.rd(0xD0) & ~0x84) | (0x04 if product > 0xFF else 0))
                self.cy = 0
                pc += 1
            elif op == 0x84:  # DIV AB
                divisor = self.rd(0xF0)
                if divisor == 0:
                    # 8051: A and B are unchanged; OV=1, CY=0.
                    self.wr(0xD0, (self.rd(0xD0) & ~0x80) | 0x04)
                else:
                    dividend = self.A
                    quotient, remainder = divmod(dividend, divisor)
                    self.A = quotient
                    self.wr(0xF0, remainder)
                    # DIV always clears CY and clears OV on a valid divisor.
                    self.wr(0xD0, self.rd(0xD0) & ~0x84)
                self.cy = 0
                pc += 1
            elif op == 0x54: self.A &= b1; pc += 2
            elif op == 0x53:  # ANL direct,#immediate
                self.wr(b1, self.rd(b1) & b2)
                pc += 3
            elif op == 0x64: self.A ^= b1; pc += 2
            elif op == 0x44: self.A |= b1; pc += 2
            elif op == 0x74: self.A = b1; pc += 2
            elif op == 0xE4: self.A = 0; pc += 1
            elif op == 0x23: self.A = ((self.A << 1) | (self.A >> 7)) & 0xFF; pc += 1  # RL A
            elif op == 0xF4: self.A ^= 0xFF; pc += 1  # CPL A
            elif op == 0xB3: self.cy ^= 1; pc += 1  # CPL C
            elif 0xC8 <= op <= 0xCF:  # XCH A,Rn
                register = op - 0xC8
                value = self.R(register)
                self.setR(register, self.A)
                self.A = value
                pc += 1
            elif op == 0xC4: self.A = ((self.A & 0x0F) << 4) | (self.A >> 4); pc += 1
            elif op == 0x14: self.A = (self.A - 1) & 0xFF; pc += 1
            elif op in (0x16, 0x17):  # DEC @R0 / DEC @R1
                address = self.R(op - 0x16); self._write_iram(address, self.iram[address] - 1, "dec-indirect"); pc += 1
            elif op == 0x25:  # ADD A,direct
                s = self.A + self.rd(b1); self.cy = s >> 8; self.A = s; pc += 2
            elif op == 0x24 or 0x28 <= op <= 0x2F:
                v = b1 if op == 0x24 else self.R(op - 0x28)
                s = self.A + v; self.cy = s >> 8; self.A = s; pc += 2 if op == 0x24 else 1
            elif op == 0x95:  # SUBB A,direct
                s = self.A - self.rd(b1) - self.cy
                self.cy = 1 if s < 0 else 0
                self.A = s & 0xFF
                pc += 2
            elif op == 0x35:  # ADDC A,direct
                s = self.A + self.rd(b1) + self.cy
                self.cy = 1 if s > 0xFF else 0
                self.A = s & 0xFF
                pc += 2
            elif op == 0x34 or 0x38 <= op <= 0x3F:
                v = b1 if op == 0x34 else self.R(op - 0x38)
                s = self.A + v + self.cy; self.cy = s >> 8; self.A = s; pc += 2 if op == 0x34 else 1
            elif op == 0x94 or 0x98 <= op <= 0x9F:
                v = b1 if op == 0x94 else self.R(op - 0x98)
                s = self.A - v - self.cy; self.cy = 1 if s < 0 else 0; self.A = s; pc += 2 if op == 0x94 else 1
            elif op == 0xC3: self.cy = 0; pc += 1
            elif op == 0xD3: self.cy = 1; pc += 1
            elif op == 0x33: n = self.A << 1 | self.cy; self.cy = n >> 8; self.A = n; pc += 1
            elif op == 0x13: n = self.A | self.cy << 8; self.cy = n & 1; self.A = n >> 1; pc += 1
            elif 0x68 <= op <= 0x6F: self.A = self.A ^ self.R(op - 0x68); pc += 1
            elif 0x48 <= op <= 0x4F: self.A = self.A | self.R(op - 0x48); pc += 1
            elif 0x58 <= op <= 0x5F:  # ANL direct,Rn
                self.wr(b1, self.rd(b1) & self.R(op - 0x58))
                pc += 2
            elif op == 0x42:  # ORL direct,A
                self.wr(b1, self.rd(b1) | self.A)
                pc += 2
            elif op in (0x45, 0x55, 0x65):
                v = self.rd(b1); self.A = (self.A | v) if op == 0x45 else (self.A & v) if op == 0x55 else (self.A ^ v); pc += 2
            elif op == 0x73: pc = (self.dptr + self.A) & 0xFFFF
            elif 0xE8 <= op <= 0xEF: self.A = self.R(op - 0xE8); pc += 1
            elif 0xF8 <= op <= 0xFF: self.setR(op - 0xF8, self.A); pc += 1
            elif 0x78 <= op <= 0x7F: self.setR(op - 0x78, b1); pc += 2
            elif 0xA8 <= op <= 0xAF: self.setR(op - 0xA8, self.rd(b1)); pc += 2
            elif 0x08 <= op <= 0x0F: self.setR(op - 0x08, self.R(op - 0x08) + 1); pc += 1
            elif op == 0x75: self.wr(b1, b2); pc += 3
            elif op == 0xF5: self.wr(b1, self.A); pc += 2
            elif op == 0xC5:  # XCH A,direct
                value = self.rd(b1); self.wr(b1, self.A); self.A = value; pc += 2
            elif op == 0x10:  # JBC bit,rel
                bit = b1
                take = self.read_bit(bit)
                if take: self.write_bit(bit, 0)
                pc += 3 + (rel(b2) if take else 0)
            elif op == 0x20:  # JB bit,rel
                pc += 3 + (rel(b2) if self.read_bit(b1) else 0)
            elif op == 0x30:  # JNB bit,rel
                pc += 3 + (rel(b2) if not self.read_bit(b1) else 0)
            elif op == 0x92:  # MOV bit,C
                self.write_bit(b1, self.cy); pc += 2
            elif op == 0xA2:  # MOV C,bit
                self.cy = self.read_bit(b1); pc += 2
            elif op == 0xB2:  # CPL bit
                self.write_bit(b1, 0 if self.read_bit(b1) else 1); pc += 2
            elif op == 0xC2:  # CLR bit
                self.write_bit(b1, 0); pc += 2
            elif op == 0xD2:  # SETB bit
                self.write_bit(b1, 1); pc += 2
            elif op == 0xC0: self.push(self.rd(b1)); pc += 2
            elif op == 0xD0: self.wr(b1, self.pop()); pc += 2
            elif op == 0x12: r = pc + 3; self.push(r & 0xFF); self.push(r >> 8); pc = b1 << 8 | b2
            elif op in (0x11, 0x31, 0x51, 0x71, 0x91, 0xB1, 0xD1, 0xF1):
                target = ((pc + 2) & 0xF800) | ((op & 0xE0) << 3) | b1
                r = pc + 2; self.push(r & 0xFF); self.push(r >> 8); pc = target
            elif op in (0x01, 0x21, 0x41, 0x61, 0x81, 0xA1, 0xC1, 0xE1):
                pc = ((pc + 2) & 0xF800) | ((op & 0xE0) << 3) | b1
            elif op == 0x02: pc = b1 << 8 | b2
            elif op == 0x22: hi = self.pop(); lo = self.pop(); pc = hi << 8 | lo
            elif op == 0x80: pc += 2 + rel(b1)
            elif op == 0x40: pc += 2 + (rel(b1) if self.cy else 0)
            elif op == 0x50: pc += 2 + (rel(b1) if not self.cy else 0)
            elif op == 0x60: pc += 2 + (rel(b1) if self.A == 0 else 0)
            elif op == 0x70: pc += 2 + (rel(b1) if self.A != 0 else 0)
            elif op == 0xB4 or 0xB8 <= op <= 0xBF:
                v = self.A if op == 0xB4 else self.R(op - 0xB8)
                self.cy = 1 if v < b1 else 0; pc += 3 + (rel(b2) if v != b1 else 0)
            elif op == 0xB5:  # CJNE A,direct,rel
                v = self.rd(b1)
                self.cy = 1 if self.A < v else 0
                pc += 3 + (rel(b2) if self.A != v else 0)
            elif op in (0xB6, 0xB7):  # CJNE @Ri,#data,rel
                v = self.iram[self.R(op - 0xB6)]
                self.cy = 1 if v < b1 else 0
                pc += 3 + (rel(b2) if v != b1 else 0)
            elif op == 0xC4: self.A = ((self.A << 4) | (self.A >> 4)) & 0xFF; pc += 1
            elif op == 0xD5:
                n = (self.rd(b1) - 1) & 0xFF
                self.wr(b1, n)
                pc += 3 + (rel(b2) if n else 0)
            elif 0xD8 <= op <= 0xDF:  # DJNZ Rn,rel
                n = (self.R(op - 0xD8) - 1) & 0xFF
                self.setR(op - 0xD8, n)
                pc += 2 + (rel(b1) if n else 0)
            else: raise RuntimeError('opcode %02X at %04X' % (op, pc))
        return self
