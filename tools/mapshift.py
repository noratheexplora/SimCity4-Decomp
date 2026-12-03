"""First function a failed build's linker map puts at another address than expected.

    python mapshift.py <linked.map> [n]

Expected addresses: scaffold chunk names (_sub_<VA>) and reconstruction/decompiled.txt."""
import re
import sys

exp = {}
for l in open('reconstruction/decompiled.txt'):
    m = re.match(r'([0-9A-F]{8}) +[0-9A-F]+ +text +# (\S+)', l)
    if m:
        exp.setdefault(m.group(2), int(m.group(1), 16))
rows = []
for l in open(sys.argv[1]):
    w = l.split()
    if len(w) >= 4 and re.fullmatch(r'[0-9a-f]{8}', w[2]) and w[3] == 'f':
        rows.append((int(w[2], 16), w[1], w[-1]))
rows.sort()
n = int(sys.argv[2]) if len(sys.argv) > 2 else 1
prev = None
for va, name, obj in rows:
    m = re.match(r'_sub_([0-9A-F]{8})$', name)
    e = int(m.group(1), 16) if m else exp.get(name)
    if e is not None and e != va and abs(e - va) < 0x1000:
        print('misplaced: %s at %08X, expected %08X (%s); previous: %s' % (name, va, e, obj, prev))
        n -= 1
        if not n:
            break
    prev = '%08X %s %s' % (va, name, obj)
