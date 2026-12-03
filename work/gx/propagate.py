"""Match propagation (14 Nov): unmatched game functions whose original code equals (tier regs) or has the
same mnemonic sequence as (tier mnem) a function we already match, either integrated (reconstruction/decompiled.txt)
or matched and waiting in an integration queue (work/gx/q_d*.txt). The template source is the cheapest
starting point for the sibling (gm1186 -> G310 siblings, the gm1209 double-lea family).
    python work/gx/propagate.py [queue.txt ...]  -> work/gx/prop.tsv (target, size, status, tier, template, file)
Default queues: every work/gx/q_d*.txt."""
import collections, csv, glob, re, sys
sys.path.insert(0, 'tools')
import var

fn = {r['va'].upper(): r for r in csv.DictReader(open('work/fndb.tsv', encoding='latin-1'), delimiter='\t')}
DONE = ('match', 'covered')
tpl = {}
for l in open('reconstruction/decompiled.txt', encoding='latin-1'):
    m = re.match(r'([0-9A-F]{8})\b.*?(src/\S+)', l)
    if m:
        tpl[m.group(1)] = m.group(2)
qs = sys.argv[1:] or sorted(glob.glob('work/gx/q_d*.txt'))
for q in qs:
    for l in open(q, encoding='latin-1'):
        src = l.strip().partition(':')[0]
        if not src:
            continue
        try:
            t = open(src, encoding='latin-1').read()
        except OSError:
            continue
        for va in re.findall(r'#pragma\s+code_seg\("\.text\$([0-9A-Fa-f]{8})"\)', t):
            tpl.setdefault(va.upper(), src)


def lines(va):
    r = fn.get(va)
    try:
        n = int(r['size']) if r and r['size'] else 0
    except ValueError:
        n = 0
    if not 6 <= n <= 6000:
        return None
    ls = [x for x in var.ref_lines(int(va, 16), n) if not x.startswith(('int3', 'nop'))]
    while ls and ls[-1].startswith(('lea    esp', 'lea    ecx, [ecx]', 'mov    edi, edi')):
        ls.pop()
    return tuple(ls) if len(ls) >= 4 else None


def mnem(ls):
    return tuple(x.split()[0] for x in ls)


regs, mn = {}, {}
for va, src in tpl.items():
    if fn.get(va, {}).get('region') != 'game':
        continue
    ls = lines(va)
    if ls:
        regs.setdefault(ls, (va, src))
        mn.setdefault(mnem(ls), (va, src))
out = []
for va, r in fn.items():
    if r.get('region') != 'game' or r.get('kind') != 'code' or r.get('status') in DONE or va in tpl:
        continue
    ls = lines(va)
    if not ls:
        continue
    if ls in regs:
        out.append((va, int(r['size']), r['status'], 'regs') + regs[ls])
    elif mnem(ls) in mn:
        out.append((va, int(r['size']), r['status'], 'mnem') + mn[mnem(ls)])

# FUZZY=0.85: also siblings whose mnemonic sequence is at least that alike (MinHash over 4-grams, then
# difflib), tier fz<ratio>; the best template per target.
FZ = float(__import__('os').environ.get('FUZZY', 0))
if FZ:
    import difflib, hashlib
    SEEDS = [hashlib.md5(str(i).encode()).digest()[:4] for i in range(12)]
    def mh(m):
        g = {' '.join(m[i:i + 4]) for i in range(max(1, len(m) - 3))}
        return [min(hashlib.md5(s + x.encode()).digest()[:6] for x in g) for s in SEEDS]
    have = {o[0] for o in out}
    T = {}
    for va, src in tpl.items():
        if fn.get(va, {}).get('region') == 'game':
            ls = lines(va)
            if ls and len(ls) >= 8:
                T[va] = (mnem(ls), src)
    bk = collections.defaultdict(list)
    for va, (m, _) in T.items():
        s = mh(m)
        for b in range(4):
            bk[(b, b''.join(s[b * 3:b * 3 + 3]))].append(va)
    for va, r in fn.items():
        if va in have or r.get('region') != 'game' or r.get('kind') != 'code' or r.get('status') in DONE or va in tpl:
            continue
        ls = lines(va)
        if not ls or len(ls) < 8:
            continue
        m = mnem(ls)
        s = mh(m)
        cand = set()
        for b in range(4):
            cand.update(bk.get((b, b''.join(s[b * 3:b * 3 + 3])), [])[:80])
        best = None
        for t in cand:
            tm = T[t][0]
            if min(len(m), len(tm)) < FZ * max(len(m), len(tm)):
                continue
            sm = difflib.SequenceMatcher(None, m, tm, autojunk=False)
            if sm.quick_ratio() < FZ:
                continue
            q = sm.ratio()
            if q >= FZ and (best is None or q > best[0]):
                best = (q, t)
        if best:
            out.append((va, int(r['size']), r['status'], 'fz%.2f' % best[0], best[1], T[best[1]][1]))
out.sort(key=lambda x: (x[3] != 'regs', x[3] != 'mnem', -x[1]))
with open('work/gx/prop.tsv', 'w', newline='\n') as f:
    f.write('target\tsize\tstatus\ttier\ttemplate\tfile\n')
    for o in out:
        f.write('%s\t%d\t%s\t%s\t%s\t%s\n' % o)
c = collections.Counter((o[3], o[2]) for o in out)
b = collections.Counter()
for o in out:
    b[o[3]] += o[1]
print(len(tpl), 'templates;', len(out), 'siblings;', dict(c))
print('bytes by tier:', dict(b))
