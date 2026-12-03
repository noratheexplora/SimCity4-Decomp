"""Where does the linked .text drift from the original? Read-only.
Each map contribution .text$<VA> says where it belongs; delta = linked address - VA.
python work/shifts.py -> every point the delta changes, with the object responsible."""
import re
R = 'buildroot/SC4000Projects/Ep1/out/ReleaseSRT/linked.map'
txt = open(R, errors='replace').read().splitlines()
start = None
contrib = []
for l in txt:
    m = re.match(r'\s*0002:([0-9a-f]{8})\s+([0-9a-f]{8})H\s+\.text\$([0-9A-Fa-f]{8})\s', l)
    if m:
        contrib.append((int(m.group(1), 16), int(m.group(2), 16), int(m.group(3), 16)))
print('contributions', len(contrib))
syms = []
for l in txt:
    m = re.match(r'\s*0002:([0-9a-f]{8})\s+(\S+)\s+([0-9a-f]{8})\s+(.*)$', l)
    if m:
        syms.append((int(m.group(3), 16), m.group(2), m.group(4).strip()))
syms.sort()
import bisect
vas = [s[0] for s in syms]
contrib.sort()
base = None
if contrib:
    base = contrib[0][2] - contrib[0][0]
last = 0
n = 0
prev = None
for off, size, va in contrib:
    d = off + base - va
    if d != last:
        n += 1
        addr = off + base
        i = bisect.bisect_left(vas, addr)
        before = syms[max(0, i - 1)]
        here = syms[i] if i < len(syms) else None
        print('delta %+d -> %+d at VA %08X | previous .text$%08X size %#x | before: %s %s | here: %s' % (
            last, d, va, prev[2] if prev else 0, prev[1] if prev else 0, before[1][:44], before[2][:34], (here[2][:34] if here else '')))
        last = d
    prev = (off, size, va)
print('changes', n, 'final delta', last)
