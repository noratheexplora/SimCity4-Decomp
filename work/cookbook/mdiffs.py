import os as _os
_ROOT = _os.path.dirname(_os.path.dirname(_os.path.dirname(_os.path.abspath(__file__)))).replace(_os.sep, '/')  # repository root
_PROJ = _ROOT   # the project dir is the repository root (29 Nov layout)
# Collect worker edits (orig backup vs edited dec file) for VAs graded MATCH in gm16*_rg.txt
import glob, re, difflib, os, sys
os.chdir(_PROJ)
out = []
stats = {'match':0,'with_orig':0}
for rg in sorted(glob.glob('work/bt/gm16*_rg.txt')):
    n = re.search(r'gm(\d+)_rg', rg).group(1)
    for line in open(rg, errors='replace'):
        m = re.match(r'^([0-9A-F]{8}) (MATCH|near|draft|rough)', line)
        if not m: continue
        va, st = m.groups()
        orig = 'work/bt/gm%s_%s_orig.cpp' % (n, va)
        cur = 'dec/gm%s_%s.cpp' % (n, va)
        if st == 'MATCH': stats['match'] += 1
        if not (os.path.exists(orig) and os.path.exists(cur)): continue
        if st == 'MATCH': stats['with_orig'] += 1
        a = open(orig, errors='replace').read().splitlines()
        b = open(cur, errors='replace').read().splitlines()
        d = [l for l in difflib.unified_diff(a, b, lineterm='', n=1)][2:]
        if len(d) > 60: d = d[:60] + ['... (%d more)' % (len(d)-60)]
        out.append('=== gm%s %s %s (%s)' % (n, va, st, line.strip()[9:60]))
        out += d
open('work/cookbook/match_diffs.txt','w').write('\n'.join(out))
print(stats, len(out))
