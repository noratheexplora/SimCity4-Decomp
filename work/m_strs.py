import sys, os, re, struct
sys.path.insert(0, 'tools')
from gen_scaffold import load_pe
secs = load_pe('work/reference.exe')
tv, ts, t = secs['.text']
rv, rs, r = secs['.rdata']
dv, ds, d = secs['.data']
lo, hi = int(sys.argv[1], 16), int(sys.argv[2], 16)
seen = {}
for off in range(lo - tv, hi - tv - 4):
    v = struct.unpack_from('<I', t, off)[0]
    for base, size, buf in ((rv, rs, r), (dv, ds, d)):
        if base <= v < base + size:
            s = buf[v - base:v - base + 60].split(b'\0')[0]
            if len(s) >= 5 and re.fullmatch(rb'[\x20-\x7e]+', s):
                seen.setdefault(s, tv + off)
for s, a in sorted(seen.items(), key=lambda x: x[1])[: int(sys.argv[3]) if len(sys.argv) > 3 else 40]:
    print('%08X %s' % (a, s.decode()))
