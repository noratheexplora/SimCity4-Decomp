"""Classify .text differences as address differences: built dword - reference dword, and
which symbols the two addresses are. Read-only. python work/bindiff2.py"""
import bisect, collections, re, struct
ref = open('work/reference.exe', 'rb').read()
new = open('work/built.exe', 'rb').read()
T = 0x7000
BASE = 0x400000
SZ = 0x678a2d
a, b = ref[T:T + SZ], new[T:T + SZ]
M = 'buildroot/SC4000Projects/Ep1/out/ReleaseSRT/linked.map'
syms = []
for l in open(M, errors='replace'):
    m = re.match(r'\s*000[0-9a]:[0-9a-f]{8}\s+(\S+)\s+([0-9a-f]{8})\s+(.*)$', l)
    if m and int(m.group(2), 16) >= 0x400000:
        syms.append((int(m.group(2), 16), m.group(1), m.group(3).strip()))
syms.sort()
vas = [s[0] for s in syms]


def who(va):
    i = bisect.bisect_right(vas, va) - 1
    s = syms[i] if i >= 0 else (0, '?', '?')
    return s, va - s[0]


diffs = [i for i in range(SZ) if a[i] != b[i]]
# group into dwords: a difference inside a 4-byte address
seen = set()
items = []
for i in diffs:
    if any(j in seen for j in range(i - 3, i + 1)):
        continue
    # find the dword start: walk back while the top bytes look like an address in both
    best = None
    for s in range(i - 3, i + 1):
        ra = struct.unpack_from('<I', a, s)[0]
        rb = struct.unpack_from('<I', b, s)[0]
        if 0x400000 <= ra < 0xc00000 and 0x400000 <= rb < 0xc00000:
            best = s
            break
    if best is None:
        items.append((i, None, None))
        seen.add(i)
        continue
    seen.add(best)
    items.append((best, struct.unpack_from('<I', a, best)[0], struct.unpack_from('<I', b, best)[0]))
print('dwords', len(items))
cnt = collections.Counter()
ex = collections.defaultdict(list)
for off, ra, rb in items:
    va = off + T + BASE
    f, d = who(va)
    if ra is None:
        k = 'not an address'
    else:
        k = 'delta %+#x' % (rb - ra)
    cnt[k] += 1
    if len(ex[k]) < 4:
        ex[k].append('%#x %s %s -> %s' % (va, f[2][:24], hex(ra) if ra else '', hex(rb) if rb else ''))
for k, n in cnt.most_common(30):
    print(n, k, ex[k][:2])
print('---- other than +8')
# pair frequency for the rest
pair = collections.Counter()
for off, ra, rb in items:
    if ra is not None and rb - ra != 8:
        pair[(ra, rb)] += 1
for (ra, rb), n in pair.most_common(45):
    s, d = who(rb)
    s2, d2 = who(ra)
    print(n, hex(ra), '->', hex(rb), '| built name', s[1][:42], '+%#x' % d, '| [%s]' % s[2][:22], '| at ref addr', s2[1][:30])
print('distinct pairs', len(pair))
print('bytes ref at', [ref[0] for _ in ()])
