"""Give functions a worker only stubbed back to the pool: drop their log rows and stub sources.
python work/_giveback.py <N> <VA> ..."""
import os, sys
n, vas = sys.argv[1], set(sys.argv[2:])
p = 'work/gm%s_log.tsv' % n
rows = open(p).read().splitlines()
keep = [l for l in rows if l.split('\t')[0] not in vas]
open(p, 'w', newline='\n').write('\n'.join(keep) + '\n')
gone = 0
for v in vas:
    f = 'dec/gm%s_%s.cpp' % (n, v)
    if os.path.exists(f):
        os.remove(f)
        gone += 1
print('log rows', len(rows), '->', len(keep), '; sources removed', gone)
