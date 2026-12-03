"""Compare a rebuilt executable with the reference image.

    python pecmp.py <reference.exe> <built.exe> [functions.tsv]

Reports header field differences, section table differences and, per section,
the differing byte ranges (with the containing function when a function list
is given). Exit status 0 means the files are byte-identical.
"""
import bisect
import struct
import sys

FIELDS = [  # (name, offset from optional header start, struct format)
    ('Magic', 0, 'H'), ('LinkerVersion', 2, 'H'), ('SizeOfCode', 4, 'I'),
    ('SizeOfInitializedData', 8, 'I'), ('SizeOfUninitializedData', 12, 'I'),
    ('AddressOfEntryPoint', 16, 'I'), ('BaseOfCode', 20, 'I'), ('BaseOfData', 24, 'I'),
    ('ImageBase', 28, 'I'), ('SectionAlignment', 32, 'I'), ('FileAlignment', 36, 'I'),
    ('OSVersion', 40, 'I'), ('ImageVersion', 44, 'I'), ('SubsystemVersion', 48, 'I'),
    ('Win32VersionValue', 52, 'I'), ('SizeOfImage', 56, 'I'), ('SizeOfHeaders', 60, 'I'),
    ('CheckSum', 64, 'I'), ('Subsystem', 68, 'H'), ('DllCharacteristics', 70, 'H'),
    ('SizeOfStackReserve', 72, 'I'), ('SizeOfStackCommit', 76, 'I'),
    ('SizeOfHeapReserve', 80, 'I'), ('SizeOfHeapCommit', 84, 'I'),
    ('LoaderFlags', 88, 'I'), ('NumberOfRvaAndSizes', 92, 'I'),
] + [('DataDirectory[%d]' % i, 96 + 8 * i, 'Q') for i in range(16)]


def parse(path):
    data = open(path, 'rb').read()
    pe = struct.unpack_from('<I', data, 0x3C)[0]
    nsec = struct.unpack_from('<H', data, pe + 6)[0]
    optsz = struct.unpack_from('<H', data, pe + 20)[0]
    opt = pe + 24
    secs = []
    for i in range(nsec):
        off = opt + optsz + 40 * i
        name = data[off:off + 8].rstrip(b'\0').decode('latin1')
        vsize, va, rsize, raw = struct.unpack_from('<IIII', data, off + 8)
        chars = struct.unpack_from('<I', data, off + 36)[0]
        secs.append(dict(name=name, vsize=vsize, va=va, rsize=rsize, raw=raw, chars=chars))
    hdr = {'e_lfanew': pe,
           'Machine': struct.unpack_from('<H', data, pe + 4)[0],
           'NumberOfSections': nsec,
           'TimeDateStamp': struct.unpack_from('<I', data, pe + 8)[0],
           'Characteristics': struct.unpack_from('<H', data, pe + 22)[0]}
    for name, off, fmt in FIELDS:
        hdr[name] = struct.unpack_from('<' + fmt, data, opt + off)[0]
    return data, hdr, secs


def ranges(a, b):
    out, start = [], None
    n = max(len(a), len(b))
    for i in range(n):
        same = i < len(a) and i < len(b) and a[i] == b[i]
        if not same and start is None:
            start = i
        elif same and start is not None:
            out.append((start, i))
            start = None
    if start is not None:
        out.append((start, n))
    return out


def main():
    ref, refh, refs = parse(sys.argv[1])
    new, newh, news = parse(sys.argv[2])
    funcs = []
    if len(sys.argv) > 3:
        for line in open(sys.argv[3]):
            va, name, _ = line.rstrip('\n').split('\t')
            funcs.append((int(va, 16), name))
        funcs.sort()
    fvas = [f[0] for f in funcs]
    base = refh['ImageBase']

    for k in refh:
        if refh[k] != newh.get(k):
            print('HEADER %-24s ref=0x%X new=0x%X' % (k, refh[k], newh.get(k, 0)))
    for i in range(max(len(refs), len(news))):
        r = refs[i] if i < len(refs) else None
        n = news[i] if i < len(news) else None
        if r != n:
            print('SECTION %d ref=%s\n          new=%s' % (i, r, n))
    if ref[:refh['SizeOfHeaders']] != new[:refh['SizeOfHeaders']]:
        print('HEADER BYTES differ: %s' % ranges(ref[:0x400], new[:0x400])[:8])

    total = 0
    for r in refs:
        n = next((s for s in news if s['name'] == r['name']), None)
        if not n:
            print('%-8s missing from build' % r['name'])
            continue
        size = min(r['vsize'], r['rsize'])
        a = ref[r['raw']:r['raw'] + size]
        b = new[n['raw']:n['raw'] + min(n['vsize'], n['rsize'])]
        diff = ranges(a, b)
        total += sum(e - s for s, e in diff)
        print('%-8s %8d bytes, %d differing ranges, %d bytes differ'
              % (r['name'], size, len(diff), sum(e - s for s, e in diff)))
        for s, e in diff[:20]:
            va = base + r['va'] + s
            fn = ''
            if fvas and r['chars'] & 0x20:
                j = bisect.bisect_right(fvas, va) - 1
                if j >= 0:
                    fn = ' in %s+0x%X' % (funcs[j][1], va - funcs[j][0])
            print('    0x%08X-0x%08X (%d)%s' % (va, base + r['va'] + e, e - s, fn))
    identical = ref == new
    print('IDENTICAL' if identical else 'DIFFERENT (file sizes %d / %d)' % (len(ref), len(new)))
    sys.exit(0 if identical else 1)


if __name__ == '__main__':
    main()
