"""Put the Mac name (work/gx/winmac.tsv) above each mapped function in the
gx draft files, as a comment line: /* mac: <name> (<method>) */.

    python work/gx/annotate.py
"""
import os as _os
_ROOT = _os.path.dirname(_os.path.dirname(_os.path.dirname(_os.path.abspath(__file__)))).replace(_os.sep, '/')  # repository root
_PROJ = _ROOT   # the project dir is the repository root (29 Nov layout)
import glob
import re

D = _PROJ
names = {}
for l in list(open(D + '/work/gx/winmac.tsv', encoding='utf-8'))[1:]:
    w, m, n, meth, v = l.rstrip('\n').split('\t')
    names[w] = '%s (mac %s, %s)' % (n, m, re.sub(r'\d+$', '', meth))
files = glob.glob(D + '/dec/gx*_nm.c') + glob.glob(D + '/dec/gs[1-4]_*.c')
hit = tot = 0
for f in files:
    t = open(f, encoding='utf-8', errors='replace').read()
    t = re.sub(r'\n/\* mac: [^\n]*\*/(?=\n#pragma code_seg)', '', t)

    def sub(m):
        global hit, tot
        tot += 1
        va = m.group(1).upper()
        if va in names:
            hit += 1
            return '\n/* mac: %s */\n#pragma code_seg(".text$%s")' % (names[va].replace('*/', '* /'), m.group(1))
        return m.group(0)
    t = re.sub(r'\n#pragma code_seg\("\.text\$([0-9A-Fa-f]{8})"\)', sub, t)
    open(f, 'w', encoding='utf-8', newline='\n').write(t)
print('functions in gx drafts', tot, 'annotated with a Mac name', hit)
