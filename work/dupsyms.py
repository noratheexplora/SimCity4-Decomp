"""Strong external definitions present in more than one placed source object: what the
linker rejects with LNK2005. Read-only. python work/dupsyms.py"""
import collections, glob, os, struct
R = 'buildroot/SC4000Projects/Ep1/out/ReleaseSRT/obj/src/'
defs = collections.defaultdict(list)
for p in glob.glob(R + '*.obj'):
    d = open(p, 'rb').read()
    if len(d) < 20 or d[:2] != b'\x4c\x01':
        continue
    nsec = struct.unpack_from('<H', d, 2)[0]
    ptr, n = struct.unpack_from('<II', d, 8)
    strs = ptr + n * 18
    flags = [struct.unpack_from('<I', d, 20 + 40 * i + 36)[0] for i in range(nsec)]
    i = 0
    while i < n:
        o = ptr + i * 18
        raw = d[o:o + 8]
        val, sec, typ, cls, aux = struct.unpack_from('<IhHBB', d, o + 8)
        if cls == 2 and 0 < sec <= nsec and not flags[sec - 1] & 0x1000:
            if raw[:4] == b'\0\0\0\0':
                off = struct.unpack_from('<I', raw, 4)[0]
                name = d[strs + off:d.index(b'\0', strs + off)].decode('latin-1')
            else:
                name = raw.rstrip(b'\0').decode('latin-1')
            defs[name].append(os.path.basename(p)[:-4])
        i += 1 + aux
dups = {k: v for k, v in defs.items() if len(set(v)) > 1}
files = set(f for v in dups.values() for f in v)
print('duplicate names', len(dups), 'files involved', len(files))
pre = collections.Counter(f.split('_')[0] for f in files)
print(sorted(pre.items()))
times = sorted((os.path.getmtime('buildroot/SC4000Projects/Ep1/out/ReleaseSRT/obj/srcraw/%s.obj' % f), f) for f in files
               if os.path.exists('buildroot/SC4000Projects/Ep1/out/ReleaseSRT/obj/srcraw/%s.obj' % f))
import time
for t, f in times[:3] + times[-6:]:
    print(time.strftime('%m-%d %H:%M', time.localtime(t)), f)
for k, v in sorted(dups.items())[:8]:
    print(k[:50], v[:4])
with open('work/dupsyms.txt', 'w') as w:
    for k, v in sorted(dups.items()):
        w.write('%s\t%s\n' % (k, ' '.join(sorted(set(v)))))
