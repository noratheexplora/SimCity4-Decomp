"""Disassemble and diff functions against the reference image.

    python fdiff.py dis <VA> [<VA>...]          disassemble the chunk(s) at VA
    python fdiff.py diff <file.obj> <symbol> <VA>
        compare one function of an object file with the original at VA;
        relocated operands are shown as <reloc> and ignored when comparing.
"""
import bisect
import difflib
import os
import sys

import capstone

sys.path.insert(0, os.path.dirname(__file__))
from objmatch import RELOC_SIZES, load_obj, load_pe  # noqa: E402

HERE = os.path.dirname(os.path.abspath(__file__))
REF = os.path.join(HERE, '..', 'work', 'reference.exe')
FUNCS = os.path.join(HERE, '..', 'work', 'functions.tsv')

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)


def ref_image():
    data, base, secs = load_pe(REF)
    return data, base, secs


def chunk_bounds(va):
    starts = sorted(int(l.split('\t')[0], 16) for l in open(FUNCS))
    i = bisect.bisect_right(starts, va)
    return starts[i] if i < len(starts) else va + 0x100


def ref_bytes(va, size):
    data, base, secs = ref_image()
    for name, sva, vsize, raw, rsize, _ in secs:
        if base + sva <= va < base + sva + vsize:
            off = raw + va - base - sva
            return data[off:off + size]
    raise SystemExit('address not in image')


def lines(code, addr, masks=()):
    out = []
    for ins in md.disasm(code, addr):
        rel = any(ins.address <= m < ins.address + ins.size for m in masks)
        text = '%-7s %s' % (ins.mnemonic, ins.op_str)
        if rel:
            text = '%-7s <reloc>' % ins.mnemonic
        out.append((ins.address, ins.bytes.hex(), text))
    return out


def cmd_dis(vas):
    for va in vas:
        end = chunk_bounds(va)
        code = ref_bytes(va, end - va)
        print('; %08X-%08X' % (va, end))
        for a, b, t in lines(code, va):
            print('%08X  %-20s %s' % (a, b, t))


def cmd_diff(objpath, symbol, va):
    for sec in load_obj(objpath):
        if any(n == symbol for _, n in sec['syms']) and sec['chars'] & 0x20:
            break
    else:
        raise SystemExit('symbol %s not found in a code section' % symbol)
    code = sec['bytes']
    masks = set()
    for off, typ in sec['relocs']:
        for k in range(RELOC_SIZES.get(typ, 4)):
            masks.add(va + off + k)
    mine = lines(code, va, masks)
    ref = lines(ref_bytes(va, len(code) + 16), va, masks)[:len(mine) + 4]
    a = ['%s' % t for _, _, t in ref]
    b = ['%s' % t for _, _, t in mine]
    same = ref_bytes(va, len(code))
    exact = all(x == y or (va + i) in masks for i, (x, y) in enumerate(zip(same, code)))
    print('size %d, %s' % (len(code), 'MATCH' if exact else 'DIFFERENT'))
    for line in difflib.unified_diff(a, b, 'original', 'compiled', lineterm='', n=3):
        print(line)


if __name__ == '__main__':
    if sys.argv[1] == 'dis':
        cmd_dis([int(x, 16) for x in sys.argv[2:]])
    else:
        cmd_diff(sys.argv[2], sys.argv[3], int(sys.argv[4], 16))
