#!/usr/bin/env python3
"""Verified, read-only SPI-flash access to an RTD scaler over DDC ISP.

Unlike rtd_isp_read.py, this reader reprograms the flash address before EVERY
256-byte data-port read. This prevents one missed data-port advance from
shifting every subsequent chunk in the same sector. Each chunk must also be
returned identically by two consecutive independently-addressed reads.

No erase/program command is issued. The only ISP register writes are:
  6F=80 (enter ISP), 60/61 (JEDEC RDID), 64-66 + 6A=03 (flash read address),
  EE=02 (resume/reset).
"""
import argparse
import ctypes
import errno
import fcntl
import os
import sys
import time

I2C_RDWR = 0x0707
I2C_M_RD = 0x0001
ISP = 0x4A
CHUNK = 256


class Bus:
    def __init__(self, n):
        self.fd = os.open(f'/dev/i2c-{n}', os.O_RDWR)

    def xfer(self, addr, wr, rdlen=0):
        msgs = []
        wbuf = (ctypes.c_uint8 * len(wr))(*wr)
        msgs.append(i2c_msg(addr, 0, len(wr), wbuf))
        rbuf = None
        if rdlen:
            rbuf = (ctypes.c_uint8 * rdlen)()
            msgs.append(i2c_msg(addr, I2C_M_RD, rdlen, rbuf))
        arr = (i2c_msg * len(msgs))(*msgs)
        data = i2c_rdwr_data(arr, len(msgs))
        transferred = fcntl.ioctl(self.fd, I2C_RDWR, data)
        if transferred != len(msgs):
            raise OSError(errno.EIO,
                          f'I2C_RDWR transferred {transferred}/{len(msgs)} messages')
        return bytes(rbuf) if rbuf is not None else b''

    def w(self, sub, *vals, retries=5):
        for i in range(retries):
            try:
                return self.xfer(ISP, [sub, *vals])
            except OSError:
                if i == retries - 1:
                    raise
                time.sleep(0.01)

    def r(self, sub, n=1, retries=5):
        for i in range(retries):
            try:
                return self.xfer(ISP, [sub], n)
            except OSError:
                if i == retries - 1:
                    raise
                time.sleep(0.01)


class i2c_msg(ctypes.Structure):
    _fields_ = [('addr', ctypes.c_uint16), ('flags', ctypes.c_uint16),
                ('len', ctypes.c_uint16), ('buf', ctypes.POINTER(ctypes.c_uint8))]


class i2c_rdwr_data(ctypes.Structure):
    _fields_ = [('msgs', ctypes.POINTER(i2c_msg)), ('nmsgs', ctypes.c_uint32)]


def enter_isp(b):
    b.w(0x6F, 0x80, retries=100)
    for _ in range(50):
        if b.r(0x6F)[0] & 0x80:
            return
        time.sleep(0.002)
    raise RuntimeError('ISP mode not acknowledged (6F bit7 never set)')


def resume(b):
    try:
        b.w(0xEE, 0x02)
    finally:
        time.sleep(0.5)


def jedec(b):
    b.w(0x60, 0x46)
    b.w(0x61, 0x9F)
    b.w(0x60, 0x47)
    for _ in range(100):
        if not (b.r(0x60)[0] & 0x01):
            break
        time.sleep(0.001)
    else:
        raise RuntimeError('JEDEC ID command did not finish')
    return bytes(b.r(0x67 + i)[0] for i in range(3))


def read_chunk(b, addr, length):
    """Start a fresh flash-read transaction at exactly addr."""
    prev = (addr - 1) & 0xFFFFFF  # data port pre-increments
    b.w(0x64, (prev >> 16) & 0xFF)
    b.w(0x65, (prev >> 8) & 0xFF)
    b.w(0x66, prev & 0xFF)
    b.w(0x6A, 0x03)
    dummy = b.r(0x70, 1)         # prime the read pipeline
    if len(dummy) != 1:
        raise OSError(errno.EIO, 'short dummy read')
    data = b.r(0x70, length)
    if len(data) != length:
        raise OSError(errno.EIO, f'short flash read: {len(data)}/{length}')
    return data


def read_verified_chunk(b, addr, length, tries=5):
    """Require two consecutive identical reads, each with address reloaded."""
    previous = None
    for attempt in range(1, tries + 1):
        current = read_chunk(b, addr, length)
        if previous is not None and current == previous:
            return current
        previous = current
        print(f'\nretry chunk 0x{addr:06X}: identical read not yet confirmed '
              f'({attempt}/{tries})', file=sys.stderr, flush=True)
    raise RuntimeError(
        f'chunk 0x{addr:06X} did not produce two consecutive identical reads; '
        'output file was not created'
    )


def read_range(b, addr, length, outfile, tries=5):
    data = bytearray()
    while len(data) < length:
        cur = addr + len(data)
        bank_left = 0x10000 - (cur & 0xFFFF)
        n = min(CHUNK, bank_left, length - len(data))
        data.extend(read_verified_chunk(b, cur, n, tries=tries))
        print(f'\r{len(data)}/{length} bytes', end='', file=sys.stderr, flush=True)
    print(file=sys.stderr)
    with open(outfile, 'xb') as f:
        f.write(data)
    return data


def main():
    p = argparse.ArgumentParser()
    p.add_argument('-b', '--bus', type=int, default=2)
    p.add_argument('--tries', type=int, default=5,
                   help='maximum independently-addressed reads per chunk (default: 5)')
    p.add_argument('cmd', choices=['id', 'read'])
    p.add_argument('args', nargs='*')
    a = p.parse_args()
    if a.tries < 2:
        p.error('--tries must be at least 2')
    b = Bus(a.bus)
    enter_isp(b)
    try:
        jid = jedec(b)
        print('JEDEC ID:', jid.hex(' '))
        if a.cmd == 'read':
            if len(a.args) != 3:
                p.error('read requires ADDR LEN OUTFILE')
            addr, length, outfile = int(a.args[0], 0), int(a.args[1], 0), a.args[2]
            if addr < 0 or length <= 0 or addr + length > 0x1000000:
                p.error('invalid flash address/length')
            start = time.time()
            read_range(b, addr, length, outfile, tries=a.tries)
            print(f'verified read {length} bytes in {time.time() - start:.1f}s -> {outfile}')
    finally:
        resume(b)


if __name__ == '__main__':
    main()
