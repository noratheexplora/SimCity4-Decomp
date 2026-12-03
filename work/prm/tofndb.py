"""Copy improved permuter versions to dec/prmb_<VA>.<ext> so fndb grades them and workers
start from them. Only functions whose last state row says IMPROVED and that are not
integrated or matched. python work/prm/tofndb.py <state.tsv> [...]"""
import glob, os, re, shutil, sys
integ = set(m.group(1).upper() for m in (re.match(r'([0-9A-Fa-f]{8})', l) for l in open('reconstruction/decompiled.txt', errors='replace')) if m)
matched = set()
for f in glob.glob('dec/*_m.cpp') + glob.glob('dec/*_m.c') + glob.glob('dec/gxm_*'):
    matched |= set(v.upper() for v in re.findall(r'(?:\.text\$|@place )([0-9A-Fa-f]{8})', open(f, errors='replace').read()))
imp = set()
for st in sys.argv[1:]:
    for l in open(st):
        c = l.rstrip('\n').split('\t')
        # run.py writes the status as its own column; bt.py writes 'VA STATUS ...' in column 3
        if len(c) > 2 and (c[2] == 'IMPROVED' or c[2].split()[1:2] == ['IMPROVED']):
            imp.add(c[0].upper())
n = done = none = 0
for va in sorted(imp):
    if va in integ or va in matched:
        done += 1
        continue
    b = sorted(glob.glob('work/prm/best/%s.*' % va), key=os.path.getmtime, reverse=True)  # newest first (an old .c best shadowed a new .cpp, 20 Nov)
    if not b:
        none += 1
        continue
    dst = 'dec/prmb_%s%s' % (va, os.path.splitext(b[0])[1])
    # never lose the version being replaced (22 Nov: a safe-move run from equivalence snapshots overwrote
    # 21 better-scoring prmb files): keep it as its own attempt file so fndb still grades it
    if os.path.exists(dst) and open(dst, 'rb').read() != open(b[0], 'rb').read():
        import hashlib
        old = open(dst, 'rb').read()
        keep = 'dec/prmo_%s_%s%s' % (va, hashlib.sha1(old).hexdigest()[:8], os.path.splitext(dst)[1])
        if not os.path.exists(keep):
            shutil.copyfile(dst, keep)
    shutil.copy(b[0], dst)
    n += 1
print('improved', len(imp), 'copied', n, 'already done', done, 'no best file', none)
