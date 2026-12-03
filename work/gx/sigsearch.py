"""Sibling search over work/gx/regdump/<VA>.json (23 Nov). Finds near fns whose genuine [diff] regions show a pattern.
  python work/gx/sigsearch.py --orig REGEX [--ours REGEX] [--kind diff] [--show]
--orig matches original-only lines ('-'), --ours matches ours-only lines ('+'); both must hit in the same region."""
import argparse, glob, json, re, os
os.chdir(os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))))
ap = argparse.ArgumentParser(); ap.add_argument('--orig'); ap.add_argument('--ours'); ap.add_argument('--kind', default='diff'); ap.add_argument('--show', action='store_true')
a = ap.parse_args()
po = re.compile(a.orig) if a.orig else None; pu = re.compile(a.ours) if a.ours else None
n = tot = 0
for f in sorted(glob.glob('work/gx/regdump/*.json')):
    try: d = json.load(open(f))
    except Exception: continue
    for r in d.get('regions', []):
        if r.get('kind') != a.kind: continue
        lo = [l[1:] for l in r['diff'] if l.startswith('-')]; lu = [l[1:] for l in r['diff'] if l.startswith('+')]
        if po and not any(po.search(x) for x in lo): continue
        if pu and not any(pu.search(x) for x in lu): continue
        n += 1; tot += d['size']
        g = sum(1 for x in d['regions'] if x.get('kind') == 'diff')
        print('%s\t%d\tgenuine=%d\t%s' % (d['va'], d['size'], g, d['file']))
        if a.show: print('   ' + '\n   '.join(r['diff'][:12]))
        break
print('#', n, 'fns', tot, 'B')
