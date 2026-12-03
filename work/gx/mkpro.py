"""Rough-to-draft lists: python work/gx/mkpro.py <first_n> <count> [per=30] [maxbytes=10000]
-> work/gx/gm_gm<N>.tsv: game functions graded rough, closest to the draft line first,
family members kept together, each function dealt once (work/gx/pro_dealt.txt).
Sizes 64-1024 B only; a list stops at per functions or maxbytes, since cost follows context."""
import collections, csv, glob, os, re, sys
first, count = int(sys.argv[1]), int(sys.argv[2])
DRY = '--dry' in sys.argv
args = [x for x in sys.argv[1:] if x != '--dry']
per = int(args[2]) if len(args) > 2 else 30
maxb = int(args[3]) if len(args) > 3 else 10000
DEALT = 'work/gx/pro_dealt.txt'
dealt = set(open(DEALT).read().split()) if os.path.exists(DEALT) else set()
for f in glob.glob('dec/*_m.cpp') + glob.glob('dec/*_m.c'):
    dealt |= set(v.upper() for v in re.findall(r'(?:\.text\$|@place )([0-9A-Fa-f]{8})', open(f, errors='replace').read()))
fin = set(l.split('\t')[0] for l in open('work/worker_ledger.tsv', errors='replace'))
# a finished promotion list gives back the functions it never logged
everlogged = set()
for f in glob.glob('work/gx/gm_gm*.tsv'):
    tag = os.path.basename(f)[3:-4]
    n = re.match(r'gm(\d+)$', tag)
    if n and int(n.group(1)) >= 285 and tag in fin and os.path.exists('work/%s_log.tsv' % tag):
        logged = set(l.split()[0].upper() for l in open('work/%s_log.tsv' % tag, errors='replace') if l.strip())   # (some logs use spaces)
        everlogged |= logged
        dealt -= set(l.split('\t')[0].upper() for l in open(f) if l.strip()) - logged
dealt |= everlogged          # another list may have logged what this one gave back
for f in glob.glob('work/gx/gm_gm*.tsv'):
    tag = os.path.basename(f)[3:-4]
    if tag not in fin:                 # list still in flight
        dealt |= set(l.split('\t')[0].upper() for l in open(f) if l.strip())
mmx = set(open('work/gx/mmx.txt').read().upper().split()) if os.path.exists('work/gx/mmx.txt') else set()
hold = set(open('work/gx/hold.txt').read().upper().split()) if os.path.exists('work/gx/hold.txt') else set()
fam = {}
for r in csv.DictReader(open('work/gx/families.tsv', encoding='utf-8', errors='replace'), delimiter='\t'):
    fam[(r.get('va') or '').upper().replace('0X', '').zfill(8)] = (r.get('family') or '', r.get('nearest_file') or '')
# families stay at 0.9: looser clustering chains into giant, mixed groups. Relatives come from
# work/sim/relatives.tsv (nc3+rr, see work/SIMILARITY.md): recall 79% against 52% for cluster.py at
# the same precision. Below 0.6 they are not worth showing. Rebuild: work/sim/refresh.sh
relscore = {}
if os.path.exists('work/sim/relatives.tsv'):
    for r in csv.DictReader(open('work/sim/relatives.tsv', errors='replace'), delimiter='\t'):
        v = r['va'].upper()
        if r['rank'] == '1' and float(r['score']) >= 0.6:
            relscore[v] = float(r['score'])
            fam[v] = (fam.get(v, ('', ''))[0], r['relative_src'].replace('reconstruction/', '', 1))
rows = []
for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t'):
    va = r['va'].upper().replace('0X', '').zfill(8)
    if r['region'] != 'game' or r['status'] != 'rough' or va in dealt or va in mmx or va in hold:
        continue
    if 'usercall' in r['triage'] or not r['best_file']:
        continue
    size = int(r['size'] or 0)
    has_rel = bool(fam.get(va, ('', ''))[1])
    # regalloc-tagged: no source tweak reaches them, but copying a relative's structure might
    if 'regalloc' in r['triage'] and not has_rel:
        continue
    if not 16 <= size <= 1024:
        continue
    # not on a 16-byte boundary: a mid-function piece, not a function (gm372; none has ever been covered)
    if int(va, 16) % 16:
        continue
    # on the draft line already: nothing for a worker to do (gm318: 6 of 20)
    if float(r['shape'] or 1) <= 0.105:
        continue
    # raster, blend and fill code: register allocation stays off whatever the source or relative
    # (gm240, gm241, gm288, gm289, gm311, gm352). 0x823000-0x830000 does promote (gm310).
    if 0x830000 <= int(va, 16) < 0x870000:
        continue
    # renderer families with no integrated relative promote poorly (gm240, gm241, gm289)
    if 0x823000 <= int(va, 16) < 0x870000 and not fam.get(va, ('', ''))[1]:
        continue
    # raster and blend fillers (20+ stack arguments, F0001/F0011): register allocation stays off
    # whatever the source (gm288, gm289, gm311), though other renderer code does promote (gm310)
    if 0x823000 <= int(va, 16) < 0x870000 and os.path.exists(r['best_file']):
        src = open(r['best_file'], errors='replace').read()
        i = src.find('.text$' + va)
        if i >= 0:
            j = src.find('#pragma code_seg', i + 20)
            if src[i:j if j > 0 else len(src)].count('in_stack_') >= 8 or \
                    re.search(r'\((?:[^,()]*,){12,}', src[i:i + 900]):
                continue
    rows.append((va, size, r['best_file'], float(r['shape'] or 1), float(r['rel'] or 1), r['triage']) + fam.get(va, ('', '')))
by = collections.defaultdict(list)
for x in rows:
    by[x[6] or x[7] or x[0]].append(x)     # no family: functions sharing a relative batch together
# anything with an integrated relative first (gm298: 18/18, gm299: 16/17): families and batches
# sharing a relative before lone functions, largest then closest; then families with no
# relative; lone functions with no relative last
# (the target counts functions, so lone functions with no relative go smallest first)
# with a relative, closeness predicts success (gm315, shape 0.11-0.22: 15/16; gm317, 0.22-0.40: 4/16)
groups = sorted(by.values(), key=lambda g: (not any(x[7] for x in g),
                                            # relatives at 0.7+ first: promotion 68-89% against 66% at 0.6-0.7
                                            max(relscore.get(x[0], 0) for x in g) < 0.7,
                                            round(min(x[3] for x in g) / 0.05) if any(x[7] for x in g) else 0,
                                            len(g) < 2, -len(g) if len(g) > 1 else g[0][1], min(x[3] for x in g)))
fams = sum(1 for g in groups if len(g) > 1)
print(len(rows), 'candidates;', fams, 'families holding', sum(len(g) for g in groups if len(g) > 1), 'functions;',
      sum(1 for g in groups if len(g) < 2), 'without a family')
out = []
cur = []
curb = 0
for g in groups:
    g = sorted(g, key=lambda y: y[3])
    b = sum(x[1] for x in g)
    # a family stays together: start a new list rather than split it (very large ones may fill one alone)
    if cur and (len(cur) + len(g) > per or curb + b > maxb):
        out.append(cur)
        cur, curb = [], 0
    if len(out) >= count:
        break
    for x in g[:max(per, 40)]:
        cur.append(x)
        curb += x[1]
if cur and len(out) < count:
    out.append(cur)
out = out[:count]
if DRY:
    for k, c in enumerate(out):
        f = collections.Counter(x[6] or '-' for x in c)
        print('gm%d: %d functions, %d B, shape %.2f-%.2f, %d with relative, families %s' % (
            first + k, len(c), sum(x[1] for x in c), min(x[3] for x in c), max(x[3] for x in c),
            sum(1 for x in c if x[7]), f.most_common(4)))
    sys.exit()
with open(DEALT, 'a') as d:
    for k, c in enumerate(out):
        name = 'work/gx/gm_gm%d.tsv' % (first + k)
        with open(name, 'w', newline='\n') as w:
            for x in c:
                w.write('\t'.join(str(v) for v in (x[0], x[1], x[2], '%.3f' % x[3], '%.3f' % x[4], x[5], x[6], x[7])) + '\n')
                d.write(x[0] + '\n')
        print('gm%d: %d functions, %d B, shape %.2f-%.2f, sonnet' % (first + k, len(c), sum(x[1] for x in c), c[0][3], max(x[3] for x in c)))
