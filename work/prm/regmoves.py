"""Pilot D (22 Nov): which permuter moves end register/order-only residue? Reads every state file;
for the newest row per (state, VA): start residue kinds (col 7), status, move path (col 6)."""
import glob, re, collections
kind_runs = collections.Counter(); kind_match = collections.Counter()
mv_match = collections.Counter(); mv_all = collections.Counter()
REG = {'order', 'regcopy', 'reg', 'pushpop', 'stack'}
reg_runs = reg_match = 0
for st in glob.glob('work/prm/state_*.tsv'):
    last = {}
    for l in open(st, errors='replace'):
        c = l.rstrip('\n').split('\t')
        if len(c) >= 7 and c[2] in ('MATCH', 'IMPROVED', 'SAME', 'DIFF'):
            last[c[0]] = c
    for c in last.values():
        kinds = {k.split(':')[0] for k in c[6].split(',') if k}
        moves = [m for m in c[5].split(',') if m]
        regonly = bool(kinds) and kinds <= REG
        for k in kinds:
            kind_runs[k] += 1; kind_match[k] += c[2] == 'MATCH'
        if regonly:
            reg_runs += 1; reg_match += c[2] == 'MATCH'
            for m in set(moves):
                mv_all[m] += 1; mv_match[m] += c[2] == 'MATCH'
print('register/order-only starts: %d runs, %d MATCH (%.1f%%)' % (reg_runs, reg_match, 100 * reg_match / max(reg_runs, 1)))
print('match rate by residue kind present at start:')
for k, n in kind_runs.most_common(12):
    print('  %-10s %5d runs %4d match %5.1f%%' % (k, n, kind_match[k], 100 * kind_match[k] / n))
print('moves on register-only runs: in MATCH paths vs in any improved path (lift = match share / all share)')
tot_m = sum(1 for _ in range(reg_match)) or 1
rows = []
for m, n in mv_all.items():
    if n >= 8:
        rows.append((mv_match[m] / n, m, mv_match[m], n))
for r in sorted(rows, reverse=True)[:25]:
    print('  %-16s match %3d / %4d runs  (%.0f%%)' % (r[1], r[2], r[3], 100 * r[0]))
