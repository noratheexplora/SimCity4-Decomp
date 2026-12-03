"""Flag functions whose original code uses MMX registers: python work/gx/mmxscan.py <pool.tsv (va, size, ...)> -> prints va TAB mmx|ok"""
import sys, re
sys.path.insert(0, 'work/gx')
import compactdis as cd
for l in open(sys.argv[1]):
    c = l.split('\t'); va = int(c[0], 16); n = int(c[1])
    try:
        a, b = cd.compact(va, va + n); txt = '\n'.join(a)
    except Exception:
        txt = ''
    print('%s\t%s' % (c[0], 'mmx' if re.search(r'\bmm[0-7]\b', txt) else 'ok'))
