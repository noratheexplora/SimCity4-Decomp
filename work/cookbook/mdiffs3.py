import os as _os
_ROOT = _os.path.dirname(_os.path.dirname(_os.path.dirname(_os.path.abspath(__file__)))).replace(_os.sep, '/')  # repository root
_PROJ = _ROOT   # the project dir is the repository root (29 Nov layout)
# For lists without *_orig.cpp backups: pre-edit function body from work/bt/gmN_packet.txt ("current source" section,
# #pragma code_seg(".text$VA") .. #pragma code_seg()) vs the same range of the edited dec file (MATCH VAs only)
import glob, re, difflib, os
os.chdir(_PROJ)
def body(lines, va):
    s = None
    for i, l in enumerate(lines):
        if s is None and l.startswith('#pragma code_seg(".text$%s' % va): s = i
        elif s is not None and l.startswith('#pragma code_seg()'): return lines[s:i + 1]
    return None
out = []
for rg in sorted(glob.glob('work/bt/gm16*_rg.txt')):
    n = re.search(r'gm(\d+)_rg', rg).group(1)
    pk = 'work/bt/gm%s_packet.txt' % n
    if not os.path.exists(pk): continue
    P = open(pk, errors='replace').read().splitlines()
    for line in open(rg, errors='replace'):
        m = re.match(r'^([0-9A-F]{8}) MATCH kept', line)
        if not m: continue
        va = m.group(1)
        if os.path.exists('work/bt/gm%s_%s_orig.cpp' % (n, va)): continue
        cur = 'dec/gm%s_%s.cpp' % (n, va)
        a = body(P, va)
        b = body(open(cur, errors='replace').read().splitlines(), va) if os.path.exists(cur) else None
        if not a or not b:
            out.append('=== gm%s %s MATCH (no body: packet %s dec %s)' % (n, va, bool(a), bool(b))); continue
        d = list(difflib.unified_diff(a, b, lineterm='', n=0))[2:]
        d = [l for l in d if not l.startswith('@@') and l.strip() not in ('+', '-')]
        if len(d) > 36: d = d[:36] + ['... (%d more)' % (len(d) - 36)]
        out.append('=== gm%s %s MATCH' % (n, va)); out += d
open('work/cookbook/match_diffs3.txt', 'w').write('\n'.join(out))
print(len(out))
