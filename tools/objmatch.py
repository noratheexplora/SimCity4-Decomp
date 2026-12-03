"""Find the functions of MSVC COFF .obj files inside a PE image, byte-for-byte.

Relocated bytes are masked, so a function matches when everything except
addresses filled in by the linker is identical. Usage:
    python objmatch.py <image.exe> <file.obj> [...]
Prints one line per code section: MATCH <va> / MULTI / NONE, plus a summary.
"""
import re
import struct
import sys

IMAGE_SCN_CNT_CODE = 0x20
IMAGE_SCN_LNK_COMDAT = 0x1000
# i386 relocation types and the number of bytes they patch
RELOC_SIZES = {0x06: 4, 0x07: 4, 0x0A: 2, 0x0B: 4, 0x14: 4}


def load_pe(path):
    data = open(path, 'rb').read()
    pe = struct.unpack_from('<I', data, 0x3C)[0]
    nsec = struct.unpack_from('<H', data, pe + 6)[0]
    optsz = struct.unpack_from('<H', data, pe + 20)[0]
    base = struct.unpack_from('<I', data, pe + 24 + 28)[0]
    secs = []
    for i in range(nsec):
        off = pe + 24 + optsz + 40 * i
        name = data[off:off + 8].rstrip(b'\0').decode('latin1')
        vsize, va, rsize, raw = struct.unpack_from('<IIII', data, off + 8)
        chars = struct.unpack_from('<I', data, off + 36)[0]
        secs.append((name, va, vsize, raw, rsize, chars))
    return data, base, secs


def load_obj(path):
    data = open(path, 'rb').read()
    machine, nsec, _ts, symptr, nsym, optsz, _ch = struct.unpack_from('<HHIIIHH', data, 0)
    strtab = symptr + 18 * nsym
    secs = []
    for i in range(nsec):
        off = 20 + optsz + 40 * i
        name = data[off:off + 8].rstrip(b'\0').decode('latin1')
        _vs, _va, size, raw, relptr, _ln, nrel, _nln, chars = struct.unpack_from('<IIIIIIHHI', data, off + 8)
        relocs = []
        for r in range(nrel):
            va, _sym, typ = struct.unpack_from('<IIH', data, relptr + 10 * r)
            relocs.append((va, typ))
        secs.append({'name': name, 'bytes': data[raw:raw + size] if raw else b'',
                     'relocs': relocs, 'chars': chars, 'syms': []})
    i = 0
    while i < nsym:
        off = symptr + 18 * i
        raw_name = data[off:off + 8]
        if raw_name[:4] == b'\0\0\0\0':
            p = strtab + struct.unpack_from('<I', raw_name, 4)[0]
            name = data[p:data.index(b'\0', p)].decode('latin1')
        else:
            name = raw_name.rstrip(b'\0').decode('latin1')
        value, secnum, typ, cls, naux = struct.unpack_from('<IhHBB', data, off + 8)
        if secnum > 0 and cls in (2, 3, 6) and not name.startswith('$') and naux == 0:
            secs[secnum - 1]['syms'].append((value, name))
        i += 1 + naux
    return secs


def pattern(code, relocs):
    mask = bytearray(len(code))
    for va, typ in relocs:
        n = RELOC_SIZES.get(typ, 4)
        for k in range(va, min(va + n, len(code))):
            mask[k] = 1
    parts = []
    run = bytearray()
    for b, m in zip(code, mask):
        if m:
            if run:
                parts.append(re.escape(bytes(run)))
                run = bytearray()
            parts.append(b'.')
        else:
            run.append(b)
    if run:
        parts.append(re.escape(bytes(run)))
    return re.compile(b''.join(parts), re.DOTALL)


def main():
    image, base, psecs = load_pe(sys.argv[1])
    text = [s for s in psecs if s[5] & IMAGE_SCN_CNT_CODE and s[0] != '.bind']
    total = matched = 0
    for objpath in sys.argv[2:]:
        for sec in load_obj(objpath):
            if not sec['chars'] & IMAGE_SCN_CNT_CODE or not sec['bytes']:
                continue
            total += 1
            label = ','.join(n for _, n in sorted(sec['syms'])) or sec['name']
            rx = pattern(sec['bytes'], sec['relocs'])
            hits = []
            for name, va, vsize, raw, rsize, _ in text:
                for m in rx.finditer(image, raw, raw + min(vsize, rsize)):
                    hits.append(base + va + m.start() - raw)
                    if len(hits) > 4:
                        break
            if len(hits) == 1:
                matched += 1
                print('MATCH 0x%08X %5d %s' % (hits[0], len(sec['bytes']), label))
            elif hits:
                matched += 1
                print('MULTI %-10s %5d %s %s' % ('', len(sec['bytes']), label, ' '.join('0x%X' % h for h in hits)))
            else:
                print('NONE             %5d %s' % (len(sec['bytes']), label))
    print('== %d/%d code sections found in image' % (matched, total))


if __name__ == '__main__':
    main()
