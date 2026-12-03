import os as _os
_ROOT = _os.path.dirname(_os.path.dirname(_os.path.dirname(_os.path.abspath(__file__)))).replace(_os.sep, '/')  # repository root
_PROJ = _ROOT   # the project dir is the repository root (29 Nov layout)
# For each rule pattern, list VAs whose worker edit ADDED a matching line, split by MATCH / not MATCH
# (input: work/cookbook/match_diffs.txt from mdiffs.py)
import re, os
os.chdir(_PROJ)
pats = {
    'struct-wrap-locals': r'^\+.*struct\s*(\w+\s*)?\{[^}]*\}\s*\w+;',
    'switch': r'^\+\s*switch\s*\(',
    'int-i-hoist': r'^\+\s*int i = 0;',
    'FW-struct': r'^\+.*struct FW',
    'compound+=': r'^\+.*[^=!<>]\+= ',
    'game-alloc': r'^\+.*FUN_0090cf5[34]',
    'extern-const-float': r'^\+.*extern (\"C\" )?const float DAT_',
    'virtual-base': r'^\+.*:\s*(public\s+)?virtual\s+\w+',
    'goto-tail': r'^\+.*goto ',
    'forceinline-ctor': r'^\+.*__forceinline \w+\(.*\)\s*:',
    'std-container': r'^\+.*std::(hash_map|hash_set|vector|list|map)<',
    'drop-volatile': r'^-.*volatile',
    'drop-pad_prm': r'^-.*_pad_prm',
}
cur = None
hits = {k: {} for k in pats}
for l in open('work/cookbook/match_diffs.txt', errors='replace'):
    m = re.match(r'^=== gm(\d+) ([0-9A-F]{8}) (\S+)', l)
    if m:
        cur = m.groups()
        continue
    if not cur:
        continue
    for k, p in pats.items():
        if re.search(p, l):
            hits[k].setdefault(cur[2] == 'MATCH', set()).add(cur[1])
for k in pats:
    ok = sorted(hits[k].get(True, ()))
    bad = sorted(hits[k].get(False, ()))
    print('%-20s MATCH %2d notmatch %2d | ok: %s | fail: %s' % (k, len(ok), len(bad), ' '.join(ok[:10]), ' '.join(bad[:8])))
