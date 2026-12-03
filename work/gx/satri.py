"""Triage of permuter-saturated near misses (14 Nov): near functions the permuter has run at least twice
without a match, rel 0.04-0.15, 80-600 B, not dealt to a gm1228+ list. For each: the order-free semantic
residue (multiset difference of register-masked lines, semtri) and the dominant KIND of residue line:
  call     call targets / argument pushes differ        offset   memory displacements differ
  const    immediates differ                             float    x87 lines differ
  branch   conditional jumps / compares differ           stack    esp/ebp frame lines differ
  order    no residue: pure order/register (permuter-type, skipped by default)
python work/gx/satri.py <out.tsv>"""
import collections, csv, glob, os, re, sys
sys.path.insert(0, 'tools'); sys.path.insert(0, 'work/gx')
import var, neartri, semdiff

sat = collections.Counter()
for f in glob.glob('work/prm/state_*.tsv'):
    for l in open(f):
        w = l.rstrip('\n').split('\t')
        if len(w) > 2 and w[2] in ('SAME', 'IMPROVED'):
            sat[w[0]] += 1
dealt = set()
for f in glob.glob('work/gx/gm_gm1[2-9][0-9][0-9].tsv'):
    dealt |= {l.split('\t')[0] for l in open(f)}
for q in glob.glob('work/gx/q_d*.txt'):
    for l in open(q, encoding='latin-1'):
        dealt |= set(v.upper() for v in re.findall(r'_([0-9A-Fa-f]{8})_m', l))


def kind(line):
    if line.startswith('call') or line.startswith('push'):
        return 'call'
    if line.startswith('f'):
        return 'float'
    if line.startswith('j') or line.startswith(('cmp', 'test')):
        return 'branch'
    if 'esp' in line or 'ebp' in line:
        return 'stack'
    if re.search(r'\+ 0x[0-9a-f]+\]', line):
        return 'offset'
    if re.search(r', (0x[0-9a-f]+|\d+)$', line):
        return 'const'
    return 'other'


out = open(sys.argv[1], 'w', newline='\n')
out.write('va\tsize\trel\tmsd\tkind\tkinds\tfile\n')
n = 0
for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t'):
    va = r['va'].upper()
    if r['region'] != 'game' or r['status'] != 'near' or sat[va] < 2 or va in dealt or not r['best_file'].endswith('.cpp'):
        continue
    size = int(r['size'] or 0); rel = float(r['rel'] or 1)
    if not (80 <= size <= 600 and 0.04 <= rel <= 0.15):
        continue
    best = r['best_file']
    sym = neartri.sym_of(best, va)
    obj = 'work/%s.obj' % os.path.splitext(os.path.basename(best))[0]
    if not sym or not os.path.exists(obj):
        continue
    m = var.obj_fn_lines(obj, re.escape(sym) + '$', int(va, 16))
    if not m:
        continue
    b, _ = m
    ref = var.ref_lines(int(va, 16), size)
    A = collections.Counter(semdiff.noreg(x) for x in ref)
    B = collections.Counter(semdiff.noreg(x) for x in b)
    res = list(((A - B) + (B - A)).elements())
    if not res:
        k, ks = 'order', ''
    else:
        c = collections.Counter(kind(x) for x in res)
        k = c.most_common(1)[0][0]
        ks = ' '.join('%s:%d' % x for x in c.most_common())
    out.write('%s\t%d\t%.3f\t%d\t%s\t%s\t%s\n' % (va, size, rel, len(res), k, ks, best))
    n += 1
out.close()
print('wrote', n)
