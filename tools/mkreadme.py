"""Generate the progress README and its SVG charts.

Usage:
    python tools/mkreadme.py                 # writes OUT (README.md next to tools/)
    python tools/mkreadme.py --out FILE      # writes FILE instead

Inputs (relative to D, the folder that holds tools/):
    docs/README.tpl.md   template; each <!-- progress:NAME --> marker is replaced
    work/fndb.tsv        one row per function: size, status, region, name
    work/burn/daily.tsv  integrated game bytes per day (trend chart, date stamp)
    work/gx/winmac.tsv   Windows VA -> Mac class::method (per-class table)
Outputs: OUT, plus docs/img/progress_regions.svg and docs/img/progress_trend.svg.

Definitions match work/gx/gstat.py: "integrated" = status covered + match
(match means an exact dec file exists that has not been merged yet), and
"near or better" = integrated + near. Percentages are of function bytes.
The output depends only on the data files (the date stamp is the newest date in
daily.tsv), so reruns on unchanged data give byte-identical files.
"""
import argparse, collections, csv, datetime, math, os, re, sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import layout  # noqa: E402  (the class heuristic)

D = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT = os.path.join(D, 'README.md')
TPL = os.path.join(D, 'docs', 'README.tpl.md')
IMG = os.path.join(D, 'docs', 'img')
FNDB = os.path.join(D, 'work', 'fndb.tsv')
DAILY = os.path.join(D, 'work', 'burn', 'daily.tsv')
WINMAC = os.path.join(D, 'work', 'gx', 'winmac.tsv')

# status key, label, colour (mid-tones that read on GitHub's light and dark themes)
STATUS = [('covered', 'Integrated', '#2f9e44'), ('match', 'Matched, not integrated', '#8fce6b'),
          ('near', 'Near', '#3b8eea'), ('draft', 'Draft', '#8b7cf0'), ('rough', 'Rough', '#e8963a'),
          ('scaffold', 'Not started', '#8a8f98'), ('skip', 'Set aside', '#5d6470')]
LABEL = {k: l for k, l, _ in STATUS}
REGIONS = [('game', 'Game code', '0x407000-0x870000'), ('framework', 'Framework', '0x870000-0x9E0000'),
           ('library', 'Libraries and runtime', 'elsewhere')]
BUCKETS = [(0, 64, '< 64 B'), (64, 256, '64-255 B'), (256, 1024, '256-1023 B'),
           (1024, 4096, '1-4 KB'), (4096, 1 << 40, '> 4 KB')]
TEXT = '#8b949e'   # mid grey: legible on white and on GitHub dark (#0d1117)
GRID = '#8b949e'
FONT = "font-family='-apple-system,Segoe UI,Helvetica,Arial,sans-serif'"


def tsv(path):
    with open(path, encoding='utf-8', errors='replace', newline='') as f:
        return list(csv.DictReader(f, delimiter='\t'))


def kb(b): return '{:,.1f}'.format(b / 1024)
def pct(a, t): return '{:.2f}%'.format(100.0 * a / t) if t else '-'
def integ(c): return c['covered'] + c['match']


# ---- data ----------------------------------------------------------------

def load_fns():
    rows = []
    for r in tsv(FNDB):
        rows.append((r['va'].upper(), r['name'], int(r['size'] or 0), r['status'], r['region']))
    return rows


def load_daily():
    """[(date, bytes_cum)], plus the game total; the 'base' row goes the day before the first date."""
    pts, base, total = [], None, 0
    for r in tsv(DAILY):
        cum = int(r['bytes_cum']); total = cum + int(r['bytes_left'])
        if r['date'] == 'base': base = cum
        else: pts.append((datetime.date.fromisoformat(r['date']), cum))
    pts.sort()
    if base is not None and pts: pts.insert(0, (pts[0][0] - datetime.timedelta(days=1), base))
    return pts, total


def class_map(fns):
    """va -> class name: tools/layout.py's heuristic (Mac symbols first, else the class in the Windows
    mangled name when it looks like a real SC4/GZ class; most mangled classes are worker placeholders).
    Only those two tiers: the neighbour tier layout uses to group files is not used for reporting."""
    return layout.class_map({va: name for va, name, _, _, _ in fns}, stl=False)


# ---- svg -----------------------------------------------------------------

def svg(w, h, body, title):
    return ("<svg xmlns='http://www.w3.org/2000/svg' width='%d' height='%d' viewBox='0 0 %d %d' %s "
            "font-size='13' role='img' aria-label='%s'>\n<title>%s</title>\n%s\n</svg>\n"
            % (w, h, w, h, FONT, title, title, '\n'.join(body)))


def legend(x, y, items, w):
    """Swatch + label items laid out left to right, wrapping at width w. Returns (svg, height)."""
    out, cx, cy = [], x, y
    for label, col in items:
        iw = 22 + 7.2 * len(label) + 18
        if cx + iw > x + w: cx, cy = x, cy + 22
        out.append("<rect x='%d' y='%d' width='12' height='12' rx='3' fill='%s'/>" % (cx, cy, col))
        out.append("<text x='%d' y='%d' fill='%s'>%s</text>" % (cx + 18, cy + 11, TEXT, label))
        cx += iw
    return out, cy - y + 22


def chart_regions(reg):
    W, X0, BW = 820, 190, 540
    body, lh = legend(16, 12, [(l, c) for k, l, c in STATUS if any(reg[g][k] for g, _, _ in REGIONS)], W - 32)
    y = 12 + lh + 14
    for g, name, span in REGIONS:
        c = reg[g]; t = sum(c.values())
        body.append("<text x='16' y='%d' fill='%s' font-weight='600'>%s</text>" % (y + 13, TEXT, name))
        body.append("<text x='16' y='%d' fill='%s' font-size='11'>%s KB</text>" % (y + 29, TEXT, kb(t)))
        x = float(X0)
        for k, l, col in STATUS:
            if not c[k]: continue
            sw = BW * c[k] / t
            gap = 2 if sw > 4 else 0
            body.append("<rect x='%.2f' y='%d' width='%.2f' height='26' rx='%d' fill='%s'><title>%s: %s KB (%s)</title></rect>"
                        % (x, y + 4, max(sw - gap, 0.5), 3 if sw > 8 else 0, col, l, kb(c[k]), pct(c[k], t)))
            x += sw
        body.append("<text x='%d' y='%d' fill='%s' font-weight='600'>%s</text>" % (X0 + BW + 12, y + 16, TEXT, pct(integ(c), t)))
        body.append("<text x='%d' y='%d' fill='%s' font-size='11'>integrated</text>" % (X0 + BW + 12, y + 30, TEXT))
        y += 48
    return svg(W, y + 4, body, 'Function bytes by region and status')


MB = 1024 * 1024   # binary units, matching the KB (1024 B) used in the tables


def nice_step(top, n=5):
    raw = top / n; p = 10 ** math.floor(math.log10(raw))
    for m in (1, 2, 2.5, 5, 10):
        if m * p >= raw: return m * p
    return 10 * p


def chart_trend(pts, total):
    W, H, L, R, T, B = 820, 320, 70, 24, 20, 46
    goal = total // 2
    top = max(goal, pts[-1][1]) * 1.08
    step = nice_step(top / MB) * MB; top = step * math.ceil(top / step)
    d0, d1 = pts[0][0], pts[-1][0]; span = max((d1 - d0).days, 1)
    px = lambda d: L + (W - L - R) * (d - d0).days / span
    py = lambda v: T + (H - T - B) * (1 - v / top)
    body = []
    v = 0
    while v <= top + 1:
        body.append("<line x1='%d' x2='%d' y1='%.1f' y2='%.1f' stroke='%s' stroke-opacity='0.3' stroke-width='1'/>" % (L, W - R, py(v), py(v), GRID))
        body.append("<text x='%d' y='%.1f' fill='%s' text-anchor='end' font-size='11'>%s</text>" % (L - 8, py(v) + 4, TEXT, '%.1f MB' % (v / MB) if v else '0'))
        v += step
    d = d0
    while d <= d1:   # x ticks on the 1st and the 15th of each month
        if d.day in (1, 15):
            body.append("<line x1='%.1f' x2='%.1f' y1='%d' y2='%d' stroke='%s' stroke-width='1'/>" % (px(d), px(d), H - B, H - B + 5, GRID))
            body.append("<text x='%.1f' y='%d' fill='%s' text-anchor='middle' font-size='11'>%s</text>" % (px(d), H - B + 19, TEXT, d.strftime('%b ') + str(d.day)))
        d += datetime.timedelta(days=1)
    body.append("<text x='%d' y='%d' fill='%s' text-anchor='middle' font-size='11'>date (integrations counted by source-file modification day)</text>" % ((L + W - R) // 2, H - 6, TEXT))
    body.append("<text x='14' y='%d' fill='%s' font-size='11' transform='rotate(-90 14 %d)' text-anchor='middle'>integrated game bytes</text>" % ((T + H - B) // 2, TEXT, (T + H - B) // 2))
    body.append("<line x1='%d' x2='%d' y1='%.1f' y2='%.1f' stroke='%s' stroke-width='1.5' stroke-dasharray='5 4'/>" % (L, W - R, py(goal), py(goal), TEXT))
    body.append("<text x='%d' y='%.1f' fill='%s' font-size='11'>50%% of game code (%.2f MB)</text>" % (L + 6, py(goal) - 6, TEXT, goal / MB))
    line = ' '.join('%.1f,%.1f' % (px(d), py(v)) for d, v in pts)
    col = STATUS[0][2]
    body.append("<polygon points='%.1f,%.1f %s %.1f,%.1f' fill='%s' fill-opacity='0.25'/>" % (px(d0), py(0), line, px(d1), py(0), col))
    body.append("<polyline points='%s' fill='none' stroke='%s' stroke-width='2' stroke-linejoin='round'/>" % (line, col))
    for d, v in pts:
        body.append("<circle cx='%.1f' cy='%.1f' r='6' fill='%s' fill-opacity='0'><title>%s: %s KB (%s)</title></circle>"
                    % (px(d), py(v), col, d.isoformat(), kb(v), pct(v, total)))
    ld, lv = pts[-1]
    body.append("<circle cx='%.1f' cy='%.1f' r='4' fill='%s'/>" % (px(ld), py(lv), col))
    body.append("<text x='%.1f' y='%.1f' fill='%s' text-anchor='end' font-weight='600'>%.2f MB (%s)</text>" % (px(ld) - 8, py(lv) - 10, TEXT, lv / MB, pct(lv, total)))
    return svg(W, H, body, 'Integrated game code bytes over time')


# ---- markdown sections ---------------------------------------------------

def table(head, rows, right_from=1):
    al = ['---'] * right_from + ['---:'] * (len(head) - right_from)
    return '\n'.join('| ' + ' | '.join(map(str, r)) + ' |' for r in [head, al] + rows)


def sec_summary(reg, regn):
    g, gn = reg['game'], regn['game']
    gt = sum(g.values()); gi = integ(g)
    a, an = collections.Counter(), collections.Counter()
    for c in reg.values(): a.update(c)
    for c in regn.values(): an.update(c)
    at = sum(a.values())
    return table(['', 'Bytes', 'Share', 'Functions'], [
        ['**Game code integrated**', '%s KB of %s KB' % (kb(gi), kb(gt)), '**%s**' % pct(gi, gt),
         '{:,} of {:,}'.format(integ(gn), sum(gn.values()))],
        ['Game code near or better', '%s KB' % kb(gi + g['near']), pct(gi + g['near'], gt), '{:,}'.format(integ(gn) + gn['near'])],
        ['Whole executable integrated', '%s KB of %s KB' % (kb(integ(a)), kb(at)), pct(integ(a), at),
         '{:,} of {:,}'.format(integ(an), sum(an.values()))],
    ]) + ('\n\n"Integrated" counts functions merged into the source tree plus %s KB of exact matches waiting to be merged. '
          '"Near" means the rebuilt bytes differ only slightly from the original.' % kb(a['match']))


def sec_regions(reg, regn, img):
    rows = []
    for k, name, span in REGIONS:
        c, n = reg[k], regn[k]; t = sum(c.values())
        rows.append(['%s (%s)' % (name, span), '{:,}'.format(sum(n.values())), kb(t), pct(integ(c), t), pct(integ(c) + c['near'], t)]
                    + [kb(c[s]) for s, _, _ in STATUS[1:]])
    return ('![Function bytes by region and status](%s/progress_regions.svg)\n\n' % img
            + table(['Region', 'Functions', 'KB', 'Integrated', 'Near or better'] + ['%s KB' % l for _, l, _ in STATUS[1:]], rows))


def sec_trend(pts, total, img):
    return ('![Integrated game code bytes over time](%s/progress_trend.svg)\n\n'
            'Cumulative game-code bytes integrated, by the day each source file last changed (`work/burn/daily.tsv`; '
            'the first point is code with no dated source file). Latest: %s KB (%s); this file is rebuilt by `work/burn/mk.py` '
            'and can trail the headline numbers above.' % (img, kb(pts[-1][1]), pct(pts[-1][1], total)))


def sec_todo(fns):
    c, n, big = collections.Counter(), collections.Counter(), collections.Counter()
    for va, name, s, st, r in fns:
        if r == 'game' and st not in ('covered',):
            c[st] += s; n[st] += 1
            if s >= 1024: big[st] += 1
    left = sum(c.values())
    hint = {'match': 'exact match found; only needs merging', 'near': 'a few bytes off; usually the cheapest wins',
            'draft': 'compiles, larger differences', 'rough': 'first pass, structure only',
            'scaffold': 'no attempt yet', 'skip': 'set aside (hard or blocked)'}
    rows = [[LABEL[s], hint[s], '{:,}'.format(n[s]), '{:,}'.format(big[s]), kb(c[s]), pct(c[s], left)]
            for s, _, _ in STATUS[1:] if n[s]]
    return ('Game code that is not integrated yet, by status (%s KB in all):\n\n' % kb(left)
            + table(['Status', 'Meaning', 'Functions', 'of them >= 1 KB', 'KB', 'Share of remaining'], rows, right_from=2))


def bucket(s):
    for i, (a, b, _) in enumerate(BUCKETS):
        if a <= s < b: return i


def sec_sizes(fns):
    c = collections.defaultdict(collections.Counter); n = collections.defaultdict(collections.Counter)
    for va, name, s, st, r in fns:
        if r == 'game': c[bucket(s)][st] += s; n[bucket(s)][st] += 1
    used = [(k, l) for k, l, _ in STATUS if any(n[i][k] for i in n)]
    rows = []
    for i, (_, _, lab) in enumerate(BUCKETS):
        t = sum(c[i].values())
        rows.append([lab, '{:,}'.format(sum(n[i].values())), kb(t), pct(integ(c[i]), t)]
                    + ['{:,} / {}'.format(n[i][k], kb(c[i][k])) if n[i][k] else '' for k, _ in used])
    return ('Cells are functions / KB.\n\n'
            + table(['Size', 'Functions', 'KB', 'Integrated %'] + [l for _, l in used], rows))


def sec_classes(fns, cls, N=25):
    c = collections.defaultdict(collections.Counter); n = collections.Counter()
    att = 0
    for va, name, s, st, r in fns:
        k = cls.get(va)
        if k: c[k][st] += s; n[k] += 1; att += s
    tot = sum(s for _, _, s, _, _ in fns)
    rem = lambda k: sum(c[k].values()) - integ(c[k])
    top = sorted((k for k in c if rem(k)), key=lambda k: (-rem(k), k))[:N]
    rows = [['`%s`' % k, '{:,}'.format(n[k]), kb(sum(c[k].values())), pct(integ(c[k]), sum(c[k].values())), kb(rem(k)),
             kb(c[k]['near']), kb(c[k]['draft']), kb(c[k]['rough'] + c[k]['scaffold'] + c[k]['skip'])] for k in top]
    return ('Class names come from the Mac build symbols (`work/gx/winmac.tsv`) or from real class names in the '
            'Windows symbols; they cover %s of all function bytes, so this is a partial view.\n\n' % pct(att, tot)
            + table(['Class', 'Functions', 'KB', 'Integrated', 'Remaining KB', 'Near KB', 'Draft KB', 'Rough or not started KB'], rows))


# ---- main ----------------------------------------------------------------

def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--out', default=OUT)
    out = os.path.abspath(ap.parse_args().out)
    fns = load_fns(); pts, total = load_daily()
    reg = collections.defaultdict(collections.Counter); regn = collections.defaultdict(collections.Counter)
    for va, name, s, st, r in fns: reg[r][st] += s; regn[r][st] += 1
    os.makedirs(IMG, exist_ok=True)
    for fn, text in (('progress_regions.svg', chart_regions(reg)), ('progress_trend.svg', chart_trend(pts, total))):
        with open(os.path.join(IMG, fn), 'w', encoding='utf-8', newline='\n') as f: f.write(text)
    img = os.path.relpath(IMG, os.path.dirname(out)).replace(os.sep, '/')
    parts = {'summary': sec_summary(reg, regn), 'regions': sec_regions(reg, regn, img), 'trend': sec_trend(pts, total, img),
             'todo': sec_todo(fns), 'sizes': sec_sizes(fns), 'classes': sec_classes(fns, class_map(fns)),
             'updated': '<sub>Last updated %s (newest date in the progress data).</sub>' % pts[-1][0].isoformat()}
    with open(TPL, encoding='utf-8') as f: md = f.read()
    for k, v in parts.items(): md = md.replace('<!-- progress:%s -->' % k, v)
    with open(out, 'w', encoding='utf-8', newline='\n') as f: f.write(md)
    g = reg['game']; gt = sum(g.values())
    print('wrote', out, '| game integrated %d %s, near-or-better %s' % (integ(g), pct(integ(g), gt), pct(integ(g) + g['near'], gt)))


if __name__ == '__main__':
    main()
