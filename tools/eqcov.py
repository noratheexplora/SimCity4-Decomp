"""Framework coverage counting proven functional equivalence.

    python tools/eqcov.py [--add] [--recheck]

Coverage = integrated (fndb covered) + exact matches not yet integrated +
functions proven functionally identical by tools/equiv.py. Proven functions
come from work/equiv_proven.tsv (va, size, file). With --add, the hand-ins
in work/equiv_ready.txt are re-checked with equiv.py (cached) and merged in. --recheck re-proves every listed function with the current
prover (after a prover fix) and drops the ones that no longer prove.
"""
import os
import re
import subprocess
import sys

D = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(D)
LO, HI, TOTAL, GOAL = 0x870000, 0x9E0000, 1486802, 0.75
PROVEN = 'work/equiv_proven.tsv'


def fndb():
    rows = {}
    for line in open('work/fndb.tsv', encoding='utf-8', errors='replace'):
        c = line.rstrip('\n').split('\t')
        if re.match(r'[0-9A-Fa-f]{8}$', c[0]) and LO <= int(c[0], 16) < HI:
            rows[c[0].upper()] = (c[4], int(c[2]))
    return rows


def load():
    p = {}
    if os.path.exists(PROVEN):
        for line in open(PROVEN):
            c = line.rstrip('\n').split('\t')
            if len(c) >= 3 and re.match(r'[0-9A-F]{8}$', c[0]):
                p[c[0]] = (int(c[1]), c[2])
    return p


def add(p, db):
    if os.path.exists('work/equiv_ready.txt'):
        for line in open('work/equiv_ready.txt'):
            w = line.split()
            if len(w) < 2 or not os.path.exists(w[0]):
                continue
            todo = [v.upper().zfill(8) for v in w[1:] if v.upper().zfill(8) not in p]
            if not todo:
                continue
            r = subprocess.run([sys.executable, 'tools/equiv.py', w[0]] + todo, capture_output=True, text=True)
            for m in re.finditer(r'^EQUIV\s+([0-9A-F]{8})', r.stdout, re.M):
                v = m.group(1)
                if v in db:
                    p[v] = (db[v][1], w[0])
    with open(PROVEN, 'w', newline='\n') as f:
        f.write('va\tsize\tfile\n')
        for v in sorted(p):
            f.write('%s\t%d\t%s\n' % (v, p[v][0], p[v][1]))


def recheck(p):
    by = {}
    for v, (size, f) in p.items():
        by.setdefault(f, []).append(v)
    keep = {}
    for f, vas in sorted(by.items()):
        r = subprocess.run([sys.executable, 'tools/equiv.py', f] + vas, capture_output=True, text=True)
        ok = set(m.group(1) for m in re.finditer(r'^EQUIV\s+([0-9A-F]{8})', r.stdout, re.M))
        for v in vas:
            if v in ok:
                keep[v] = p[v]
            else:
                print('dropped', v, f)
    return keep


def save(p):
    with open(PROVEN, 'w', newline='\n') as f:
        f.write('va\tsize\tfile\n')
        for v in sorted(p):
            f.write('%s\t%d\t%s\n' % (v, p[v][0], p[v][1]))


def main():
    db = fndb()
    p = load()
    if '--add' in sys.argv:
        add(p, db)
    if '--recheck' in sys.argv:
        p = recheck(p)
        save(p)
    cov = sum(b for s, b in db.values() if s in ('covered', 'match'))
    eq = sum(db[v][1] for v in p if v in db and db[v][0] not in ('covered', 'match'))
    by = {}
    for v in p:
        if v in db and db[v][0] not in ('covered', 'match'):
            by[db[v][0]] = by.get(db[v][0], 0) + db[v][1]
    tot = cov + eq
    print('byte-identical %d B (%.2f%%) + proven equivalent %d B %s = %d B (%.2f%%); goal %.0f%% = %d B, %d B to go'
          % (cov, 100.0 * cov / TOTAL, eq, by, tot, 100.0 * tot / TOTAL, 100 * GOAL, GOAL * TOTAL,
             max(0, GOAL * TOTAL - tot)))


if __name__ == '__main__':
    main()
