"""fndb entries whose byte range holds more than one function: a return or jump, int3 padding to a
16-byte boundary, then more code. The grader compares only the first function, so a worker cannot
get these past rough until the entry is split.
python work/gx/multichunk.py [--hold]    writes work/gx/multichunk.tsv; --hold adds the rough ones
to work/gx/hold.txt so that mkpro does not deal them."""
import csv, re, struct, sys
b = open('work/reference.exe', 'rb').read()
pe = struct.unpack_from('<I', b, 0x3c)[0]
ns = struct.unpack_from('<H', b, pe + 6)[0]
oh = struct.unpack_from('<H', b, pe + 20)[0]
base = struct.unpack_from('<I', b, pe + 52)[0]
secs = []
for i in range(ns):
    vs, va, rs, rp = struct.unpack_from('<IIII', b, pe + 24 + oh + 40 * i + 8)
    secs.append((base + va, rp, rs))


def off(v):
    for a, rp, rs in secs:
        if a <= v < a + rs:
            return v - a + rp


pat = re.compile(rb'(?:\xc3|\xc2[\x00-\xff]\x00|\xe9[\x00-\xff]{4})\xcc+')
out = []
for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8'), delimiter='\t'):
    if r['region'] != 'game' or r['kind'] != 'code':
        continue
    va, sz = int(r['va'], 16), int(r['size'] or 0)
    o = off(va)
    if sz < 16 or o is None:
        continue
    d = b[o:o + sz]
    for m in pat.finditer(d):
        if (va + m.end()) % 16 == 0 and m.end() < sz - 1 and d[m.end()] != 0xcc:
            out.append((r['va'].upper().replace('0X', '').zfill(8), sz, m.end(), r['status']))
            break
with open('work/gx/multichunk.tsv', 'w', newline='\n') as w:
    w.write('va\tsize\tfirst_function_ends_at\tstatus\n')
    for x in out:
        w.write('%s\t%d\t%d\t%s\n' % x)
rough = [x for x in out if x[3] == 'rough']
print(len(out), 'entries,', len(rough), 'rough,', sum(x[1] for x in rough), 'B')
if '--hold' in sys.argv:
    with open('work/gx/hold.txt', 'a', newline='\n') as w:
        for x in rough:
            w.write(x[0] + '\n')
