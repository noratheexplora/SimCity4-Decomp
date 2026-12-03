"""Bytes moved out of rough, per list and per token: python work/gx/bytesout.py <first> <last>
Reads work/gm<N>_log.tsv and raw tokens from work/worker_ledger.tsv."""
import os, sys
a, b = int(sys.argv[1]), int(sys.argv[2])
tok = {}
for l in open('work/worker_ledger.tsv', errors='replace'):
    c = l.rstrip('\n').split('\t')
    if len(c) > 2 and c[2].isdigit():
        tok[c[0]] = (int(c[2]), c[1])
T = B = 0
for n in range(a, b + 1):
    p = 'work/gm%d_log.tsv' % n
    if not os.path.exists(p):
        continue
    tot = moved = cnt = 0
    grades = {}
    for l in open(p):
        c = l.rstrip('\n').split('\t')
        if len(c) > 3 and c[1].isdigit():
            tot += int(c[1])
            grades[c[3]] = grades.get(c[3], 0) + 1
            if c[3] != 'rough':
                moved += int(c[1])
    t, m = tok.get('gm%d' % n, (0, '?'))
    T += t
    B += moved
    print('gm%d %-6s %6d of %6d B moved  %s  %dk raw%s' % (n, m, moved, tot, grades, t // 1000, '  %d tokens/B' % (t // moved) if moved and t else ''))
if B:
    print('total %d B moved, %dk raw, %d tokens/B; about %.1fM raw tokens per 991 KB' % (B, T // 1000, T // B, T / B * 991000 / 1e6))
