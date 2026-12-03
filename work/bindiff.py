"""Physical differences between work/built.exe and work/reference.exe, section by section,
named from the linked map. Read-only. python work/bindiff.py"""
import bisect, re, struct
ref = open('work/reference.exe', 'rb').read()
new = open('work/built.exe', 'rb').read()


def secs(d):
    o = struct.unpack_from('<I', d, 0x3c)[0]
    n = struct.unpack_from('<H', d, o + 6)[0]
    t = o + 24 + struct.unpack_from('<H', d, o + 20)[0]
    r = {}
    for i in range(n):
        x = t + 40 * i
        vs, va, rs, raw = struct.unpack_from('<IIII', d, x + 8)
        r[d[x:x + 8].rstrip(b'\0').decode('latin-1')] = (vs, va, rs, raw)
    return r


sa, sb = secs(ref), secs(new)
M = 'buildroot/SC4000Projects/Ep1/out/ReleaseSRT/linked.map'
syms = []
con = []
for l in open(M, errors='replace'):
    m = re.match(r'\s*(000[0-9a]):([0-9a-f]{8})\s+([0-9a-f]{8})H\s+(\S+)\s+(CODE|DATA)', l)
    if m:
        con.append((int(m.group(1), 16), int(m.group(2), 16), int(m.group(3), 16), m.group(4)))
        continue
    m = re.match(r'\s*000[0-9a]:[0-9a-f]{8}\s+(\S+)\s+([0-9a-f]{8})\s+(.*)$', l)
    if m and int(m.group(2), 16) >= 0x400000:
        syms.append((int(m.group(2), 16), m.group(1), m.group(3).strip()))
syms.sort()
vas = [s[0] for s in syms]


def who(va):
    i = bisect.bisect_right(vas, va) - 1
    s = syms[i] if i >= 0 else (0, '?', '?')
    return '%s+%#x [%s]' % (s[1][:48], va - s[0], s[2][:26])


for name in ('.text', '.rdata', '.data', '.data1', '.rsrc'):
    x, y = sa[name], sb[name]
    n = min(x[2], y[2])
    a, b = ref[x[3]:x[3] + n], new[y[3]:y[3] + n]
    diffs = [i for i in range(n) if a[i] != b[i]] if a != b else []
    print('%s ref vsize %#x built %#x rsize %#x/%#x; differing bytes in common %d' % (name, x[0], y[0], x[2], y[2], len(diffs)))
    last = -100
    runs = 0
    for i in diffs:
        if i - last > 32:
            runs += 1
            if runs <= 14:
                va = x[1] + 0x400000 + i
                print('   %#x ref %s built %s | %s' % (va, a[i:i + 8].hex(), b[i:i + 8].hex(), who(va)))
        last = i
    print('   regions', runs)
    # the last named contributions of the section in the built image
    if name == '.data':
        print('   built tail:', [(hex(c[1]), hex(c[2]), c[3]) for c in con if c[0] == 4][-6:])
print('symbols in .data past original end:', [(hex(s[0]), s[1][:40], s[2][:24]) for s in syms if sa['.data'][1] + 0x400000 + sa['.data'][0] <= s[0] < sb['.data'][1] + 0x400000 + sb['.data'][0]][:10])
