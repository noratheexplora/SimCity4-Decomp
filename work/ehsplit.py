"""Sources whose .text$x (exception handlers) holds handlers the original does not keep
adjacent, so the one section cannot be placed. Read-only. python work/ehsplit.py
Handler's original address = the dword in `push <handler>` of the owning function."""
import glob, os, re, struct, sys
sys.path.insert(0, 'tools')
O = 'buildroot/SC4000Projects/Ep1/out/ReleaseSRT/obj/srcraw/'
ref = open('work/reference.exe', 'rb').read()
BASE = 0x400000
T = 0x7000


def at(va, n):
    return ref[va - BASE:va - BASE + n]     # .text raw offset equals its RVA


bad = []
total = 0
for p in glob.glob(O + '*.obj'):
    d = open(p, 'rb').read()
    if d[:2] != b'\x4c\x01':
        continue
    n = struct.unpack_from('<H', d, 2)[0]
    ptr, ns = struct.unpack_from('<II', d, 8)
    st = ptr + ns * 18
    secs = []
    for k in range(n):
        x = 20 + 40 * k
        s = d[x:x + 8].rstrip(b'\0').decode('latin-1')
        if s.startswith('/'):
            o = int(s[1:])
            s = d[st + o:d.index(b'\0', st + o)].decode('latin-1')
        secs.append((s, struct.unpack_from('<I', d, x + 16)[0]))
    xs = [i for i, s in enumerate(secs) if s[0] == '.text$x']
    if not xs:
        continue
    # symbols: name -> section
    i = 0
    hand = []
    while i < ns:
        o = ptr + i * 18
        raw = d[o:o + 8]
        if raw[:4] == b'\0\0\0\0':
            q = struct.unpack_from('<I', raw, 4)[0]
            nm = d[st + q:d.index(b'\0', st + q)].decode('latin-1')
        else:
            nm = raw.rstrip(b'\0').decode('latin-1')
        val, sec, typ, cls, aux = struct.unpack_from('<IhHBB', d, o + 8)
        if nm.startswith('__ehhandler$') and sec > 0 and secs[sec - 1][0] == '.text$x':
            hand.append((val, nm))
        i += 1 + aux
    if len(hand) < 2:
        continue
    total += 1
    # each function's VA from its code_seg: find the handler it pushes in the original
    stem = os.path.basename(p)[:-4]
    mp = 'reconstruction/place/src/%s.map' % stem
    placed = {}
    if os.path.exists(mp):
        for l in open(mp, errors='replace'):
            m = re.match(r'S (__ehhandler\$\S+) \.text\$([0-9A-Fa-f]{8})', l)
            if m:
                placed[m.group(1)] = int(m.group(2), 16)
    hand.sort()
    missing = [h[1] for h in hand if h[1] not in placed]
    vals = [placed.get(h[1]) for h in hand]
    adj = all(a is not None and b is not None and b - a == hand[k + 1][0] - hand[k][0]
              for k, (a, b) in enumerate(zip(vals, vals[1:])))
    if missing or not adj:
        bad.append((stem, len(hand), len(missing), [hex(v) if v else None for v in vals][:6]))
print('objects with several handlers in .text$x:', total, 'not placeable as one:', len(bad))
for b in sorted(bad):
    print(b)
