"""How much of the game code still to be matched is duplicated? python work/gx/dupmeasure.py
1. whole functions: identical normalized original code (template instances, copies)
2. fragments: 16-instruction windows of the original that recur in many functions (inlined idioms)
3. types: share of workers' rewrite files that is declarations rather than function bodies"""
import collections, csv, glob, hashlib, re, sys
sys.path.insert(0, 'tools')
import var

rows = []
for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t'):
    if r['region'] != 'game' or r['kind'] != 'code':
        continue
    rows.append((r['va'].upper().replace('0X', '').zfill(8), r['status'], int(r['size'] or 0)))
todo = {'draft', 'near', 'rough', 'match'}
lines = {}
for va, st, sz in rows:
    if sz < 8:
        continue
    try:
        ls = var.ref_lines(int(va, 16), sz)
    except Exception:
        continue
    lines[va] = [re.sub(r'0x[0-9a-f]+|\b\d+\b', 'N', l) if l.startswith(('push', 'mov', 'cmp', 'add', 'sub', 'and', 'or')) else l for l in ls]
stat = {va: st for va, st, _ in rows}
size = {va: sz for va, st, sz in rows}

# 1. whole functions
grp = collections.defaultdict(list)
for va, ls in lines.items():
    grp[hashlib.md5('\n'.join(ls).encode()).hexdigest()].append(va)
dup_fn = dup_b = seedable_fn = seedable_b = 0
for g in grp.values():
    if len(g) < 2:
        continue
    open_ = [v for v in g if stat[v] in todo]
    if not open_:
        continue
    has_done = any(stat[v] == 'covered' for v in g)
    # every open member beyond the first is duplicate work; with an integrated member, all of them are
    extra = open_ if has_done else open_[1:]
    dup_fn += len(extra)
    dup_b += sum(size[v] for v in extra)
    if has_done:
        seedable_fn += len(open_)
        seedable_b += sum(size[v] for v in open_)
open_b = sum(size[v] for v in lines if stat[v] in todo)
print('open game code: %d functions, %d B' % (sum(1 for v in lines if stat[v] in todo), open_b))
print('1. identical-code duplicates among open functions: %d functions, %d B (%.1f%%); of these, with an integrated twin to copy: %d functions, %d B' % (
    dup_fn, dup_b, 100.0 * dup_b / open_b, seedable_fn, seedable_b))

# 2. fragments
K = 16
win = collections.defaultdict(set)
for va, ls in lines.items():
    for i in range(0, max(0, len(ls) - K + 1)):
        win[hashlib.md5('\n'.join(ls[i:i + K]).encode()).digest()[:8]].add(va)
for thr in (5, 20, 100):
    cov_b = 0
    for va, ls in lines.items():
        if stat[va] not in todo or len(ls) < K:
            continue
        hit = [False] * len(ls)
        for i in range(len(ls) - K + 1):
            if len(win[hashlib.md5('\n'.join(ls[i:i + K]).encode()).digest()[:8]]) >= thr:
                for j in range(i, i + K):
                    hit[j] = True
        cov_b += size[va] * sum(hit) / len(ls)
    print('2. open code inside a 16-instruction window shared by >= %d functions: %.0f B (%.1f%%)' % (thr, cov_b, 100 * cov_b / open_b))
top = sorted(((len(s), h) for h, s in win.items()), reverse=True)[:12]
print('   most shared windows (functions containing them):', [n for n, _ in top])

# 3. types in workers' rewrites
decl = body = 0
for f in glob.glob('work/bt/gm8[5-9]?_r1.txt') + glob.glob('work/bt/gm9??_r1.txt'):
    t = open(f, encoding='latin-1', errors='replace').read()
    for blk in re.split(r'^//@@ [0-9A-Fa-f]{8}.*$', t, flags=re.M):
        m = re.search(r'#pragma code_seg\("\.text\$', blk)
        if m:
            decl += m.start()
            body += len(blk) - m.start()
print('3. workers\' rewrite files (gm850-gm999): declarations %d chars, function sections %d chars: %.0f%% declarations' % (
    decl, body, 100.0 * decl / max(1, decl + body)))
