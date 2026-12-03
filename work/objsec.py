"""Sections and ehhandler symbols of an object. python work/objsec.py <obj> [...]"""
import struct, sys
for p in sys.argv[1:]:
    d = open(p, 'rb').read()
    n = struct.unpack_from('<H', d, 2)[0]
    ptr, ns = struct.unpack_from('<II', d, 8)
    st = ptr + ns * 18
    def nm(raw):
        if raw[:4] == b'\0\0\0\0':
            o = struct.unpack_from('<I', raw, 4)[0]
            return d[st + o:d.index(b'\0', st + o)].decode('latin-1')
        return raw.rstrip(b'\0').decode('latin-1')
    secs = []
    for k in range(n):
        x = 20 + 40 * k
        s = d[x:x + 8].rstrip(b'\0').decode('latin-1')
        if s.startswith('/'):
            o = int(s[1:])
            s = d[st + o:d.index(b'\0', st + o)].decode('latin-1')
        secs.append((s, struct.unpack_from('<I', d, x + 16)[0], struct.unpack_from('<I', d, x + 36)[0]))
    print(p.split('/')[-2], p.split('/')[-1], 'sections', n)
    for k, s in enumerate(secs):
        if '.text' in s[0]:
            print('  ', k + 1, s[0], hex(s[1]), 'comdat' if s[2] & 0x1000 else '')
    i = 0
    while i < ns:
        o = ptr + i * 18
        name = nm(d[o:o + 8])
        val, sec, typ, cls, aux = struct.unpack_from('<IhHBB', d, o + 8)
        if 'ehhandler' in name:
            print('   sym', name[:60], 'sec', sec, secs[sec - 1][0] if sec > 0 else '-', 'off', hex(val), 'cls', cls)
        i += 1 + aux
