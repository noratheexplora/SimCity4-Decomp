"""Game rough share of bytes, the current goal (below 50%): python work/gx/roughshare.py [list.tsv]"""
import csv, sys
fn = {r['va'].upper().replace('0X', '').zfill(8): r for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8'), delimiter='\t')}
tot = sum(int(r['size'] or 0) for r in fn.values() if r['region'] == 'game')
ro = sum(int(r['size'] or 0) for r in fn.values() if r['region'] == 'game' and r['status'] == 'rough')
print('game rough %d of %d B, %.2f%%; %d B to go' % (ro, tot, 100 * ro / tot, ro - tot // 2))
if len(sys.argv) > 1:
    c, b = {}, {}
    for l in open(sys.argv[1]):
        v = l.split('\t')[0]
        if v in fn:
            s = fn[v]['status']
            c[s] = c.get(s, 0) + 1
            b[s] = b.get(s, 0) + int(fn[v]['size'] or 0)
    print('this list now', c, b)
