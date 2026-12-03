"""Status page generator (23 Nov rewrite). python work/gx/gen_status.py -> work/status_page.html (uses work/page_data.json)"""
import json, html, os
os.chdir(os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))))
d = json.load(open('work/page_data.json'))
STAMP = os.environ.get('STAMP', '23 Nov 2026, 19:30')
TIERS = [('covered', 'Integrated'), ('match', 'Exact match, not yet integrated'), ('near', 'Near'), ('draft', 'Draft'),
         ('rough', 'Rough'), ('scaffold', 'No attempt'), ('skip', 'Set aside')]
REG = [('game', 'Game code', '0x407000–0x870000, cl 7.1 /O2'), ('framework', 'Framework', 'Gonzo/Rizzo, GZCOM, STLport'),
       ('library', 'Libraries and runtime', 'CRT, Miles, T2K, DirectX helpers')]
# reported tokens per integrated byte, from measured lanes (see the table on the page)
RATE = {'match': 0, 'near': 74, 'draft': 140, 'rough': 175, 'scaffold': 200}
def kb(b): return '{:,.1f}'.format(b / 1024)
def pct(a, t): return '{:.2f}%'.format(100 * a / t) if t else '–'
def mt(x): return '{:,.0f}M'.format(x / 1e6) if x >= 1e6 else '{:,.1f}M'.format(x / 1e6)
parts = []
g = d['regions']['game']; gt = sum(v[0] for v in g.values())
gi = g['covered'][0] + g['match'][0]; gn = gi + g['near'][0]
need = int(0.5 * gt) - gi
tok = d['tokens']; ttot = sum(tok.values())
bars = []
for key, name, sub in REG:
    r = d['regions'][key]; t = sum(v[0] for v in r.values())
    seg = ''.join('<i class="t-%s" style="width:%.3f%%" title="%s: %s KB (%s)"></i>' % (k, 100 * r[k][0] / t, lab, kb(r[k][0]), pct(r[k][0], t))
                  for k, lab in TIERS if r.get(k, [0])[0])
    rows = ''.join('<tr><td><span class="sw t-%s"></span>%s</td><td class="n">%s</td><td class="n">%s</td><td class="n">%s</td></tr>'
                   % (k, lab, '{:,}'.format(r[k][1]), kb(r[k][0]), pct(r[k][0], t)) for k, lab in TIERS if r.get(k, [0, 0])[1])
    integ = r['covered'][0] + r['match'][0]
    bars.append('''<article class="region">
  <div class="rh"><h3>%s</h3><span class="mono muted">%s</span></div>
  <div class="rh2"><b class="big">%s</b><span>integrated or exact &middot; %s of %s KB</span></div>
  <div class="bar" role="img" aria-label="%s tiers">%s</div>
  <div class="tw"><table><thead><tr><th>Tier</th><th class="n">Functions</th><th class="n">KB</th><th class="n">Share</th></tr></thead><tbody>%s</tbody></table></div>
</article>''' % (name, sub, pct(integ, t), kb(integ), kb(t), name, seg, rows))
# what is left, by size
BK = ['0-100', '100-300', '300-1000', '1000-3000', '3000-']
BL = ['under 100 B', '100–300 B', '300 B–1 KB', '1–3 KB', 'over 3 KB']
left = []
for key, name, _ in REG:
    rows = []
    for st in ('near', 'draft', 'rough', 'scaffold'):
        v = d['left'].get('%s|%s' % (key, st))
        if not v: continue
        cells = ''.join('<td class="n">%s<small>%s</small></td>' % (kb(v[b][0]) if b in v else '–', ('%d fns' % v[b][1]) if b in v else '') for b in BK)
        tb = sum(x[0] for x in v.values()); tn = sum(x[1] for x in v.values())
        rows.append('<tr><td><span class="sw t-%s"></span>%s</td>%s<td class="n"><b>%s</b><small>%d fns</small></td></tr>' % (st, dict(TIERS)[st], cells, kb(tb), tn))
    left.append('<h3>%s</h3><div class="tw"><table class="left"><thead><tr><th>Tier</th>%s<th class="n">Total KB</th></tr></thead><tbody>%s</tbody></table></div>'
                % (name, ''.join('<th class="n">%s</th>' % x for x in BL), ''.join(rows)))
# token estimate per category
est = []; tsum = 0
for key, name, _ in REG:
    r = d['regions'][key]; tot = 0; cells = []
    for st in ('match', 'near', 'draft', 'rough', 'scaffold'):
        b = r.get(st, [0])[0]; x = b * RATE[st]; tot += x
        cells.append('<td class="n">%s</td>' % (mt(x) if b else '–'))
    tsum += tot
    est.append('<tr><td>%s</td>%s<td class="n"><b>%s</b></td></tr>' % (name, ''.join(cells), mt(tot)))
to50 = need * RATE['near']
eq = d['equiv']
P = dict(STAMP=STAMP, GI=pct(gi, gt), GIKB=kb(gi), GTKB=kb(gt), GN=pct(gn, gt), NEED=kb(need), TTOT=mt(ttot),
         OP=mt(tok.get('opus', 0)), SO=mt(tok.get('sonnet', 0)), HA=mt(tok.get('haiku', 0)), FA='{:,.2f}M'.format(tok.get('fable', 0) / 1e6),
         WT='{:,.2f}B'.format(sum(d['weighted'].values()) / 1e9), BARS='\n'.join(bars), LEFT='\n'.join(left), EST='\n'.join(est), TSUM=mt(tsum),
         TO50=mt(to50), EQB=kb(eq['EQUIV'][0]), EQN='{:,}'.format(eq['EQUIV'][1]), BRB=kb(eq['BROKEN'][0]), BRN=eq['BROKEN'][1],
         NPB=kb(eq['NOPROOF'][0]), NPN='{:,}'.format(eq['NOPROOF'][1]), DNB=kb(eq['DONE'][0]), DNN=eq['DONE'][1], STB=kb(eq['STALE'][0]), STN=eq['STALE'][1],
         MATCHKB=kb(g['match'][0]), MATCHN=g['match'][1])
T = open('work/gx/status_tpl.html', encoding='utf-8').read()
for k, v in P.items(): T = T.replace('{{%s}}' % k, str(v))
open('work/status_page.html', 'w', encoding='utf-8', newline='\n').write(T)
print('ok', len(T))
