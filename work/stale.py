"""Are any built objects older than their source, or missing? Read-only. python work/stale.py"""
import glob, os
R = 'buildroot/SC4000Projects/Ep1/'
O = R + 'out/ReleaseSRT/obj/srcraw/'
n = old = miss = diff = 0
ex = []
for f in glob.glob('reconstruction/src/**/*.*', recursive=True):
    if not f.lower().endswith(('.c', '.cpp')):
        continue
    n += 1
    rel = os.path.relpath(f, 'reconstruction').replace('\\', '/')
    r = R + rel
    if not os.path.exists(r) or open(r, 'rb').read() != open(f, 'rb').read():
        diff += 1
        ex.append(('tree differs', rel))
    obj = O + os.path.splitext(os.path.basename(f))[0] + '.obj'
    if not os.path.exists(obj):
        miss += 1
        ex.append(('no object', rel))
    elif os.path.exists(r) and os.path.getmtime(obj) < os.path.getmtime(r) - 2:
        old += 1
        ex.append(('object older', rel))
extra = set(os.path.splitext(os.path.basename(p))[0].upper() for p in glob.glob(O + '*.obj')) - \
    set(os.path.splitext(os.path.basename(p))[0].upper() for p in glob.glob('reconstruction/src/**/*.*', recursive=True))
print('sources', n, 'root differs', diff, 'no object', miss, 'object older than source', old, 'objects with no source', len(extra))
print(ex[:12])
print(sorted(extra)[:10])
