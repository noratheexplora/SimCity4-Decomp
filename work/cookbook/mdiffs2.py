import os as _os
_ROOT = _os.path.dirname(_os.path.dirname(_os.path.dirname(_os.path.abspath(__file__)))).replace(_os.sep, '/')  # repository root
_PROJ = _ROOT   # the project dir is the repository root (29 Nov layout)
# Fallback for lists without *_orig.cpp backups: use the //@@ <VA> block of work/bt/gmN_edit.txt as the pre-edit source
import glob, re, difflib, os
os.chdir(_PROJ)
out = []
for rg in sorted(glob.glob('work/bt/gm16*_rg.txt')):
    n = re.search(r'gm(\d+)_rg', rg).group(1)
    ed = 'work/bt/gm%s_edit.txt' % n
    if not os.path.exists(ed): continue
    blocks = {}
    for part in re.split(r'^//@@ ', open(ed, errors='replace').read(), flags=re.M)[1:]:
        blocks[part[:8]] = part.split('\n', 1)[1].splitlines()
    for line in open(rg, errors='replace'):
        m = re.match(r'^([0-9A-F]{8}) MATCH kept', line)
        if not m: continue
        va = m.group(1)
        if os.path.exists('work/bt/gm%s_%s_orig.cpp' % (n, va)) or va not in blocks: continue
        cur = 'dec/gm%s_%s.cpp' % (n, va)
        if not os.path.exists(cur): continue
        b = open(cur, errors='replace').read().splitlines()
        d = list(difflib.unified_diff(blocks[va], b, lineterm='', n=0))[2:]
        d = [l for l in d if not l.startswith('@@') and l.strip() not in ('+', '-')]
        if len(d) > 40: d = d[:40] + ['... (%d more)' % (len(d) - 40)]
        out.append('=== gm%s %s MATCH' % (n, va)); out += d
open('work/cookbook/match_diffs2.txt', 'w').write('\n'.join(out))
print(len(out))
