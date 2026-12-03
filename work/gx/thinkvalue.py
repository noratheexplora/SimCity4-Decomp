"""Did more reasoning help? Single-function Opus workers: thinking per instruction against the result.
Thinking is measured from output tokens minus the source and other text they wrote.
python work/gx/thinkvalue.py <first> <last>"""
import glob, json, os, re, statistics as st, sys
sys.path.insert(0, 'work/gx')
import compactdis as cd
a, b = int(sys.argv[1]), int(sys.argv[2])
base = os.path.expanduser('~/.claude/projects/E--SC4Decomp')
use = {}
for l in open('work/worker_usage.tsv', errors='replace'):
    c = l.rstrip('\n').split('\t')
    if c[0].startswith('gm') and len(c) > 9:
        use[int(c[0][2:])] = (c[1], int(c[2]), int(c[6]), int(c[9]))
written = {}
for f in sorted(glob.glob(base + '/*/subagents/agent-*.jsonl'), key=os.path.getmtime)[-500:]:
    h = open(f, encoding='utf-8', errors='replace').read(3000)
    m = re.search(r'prefix is gm(\d+)', h)
    if not m:
        continue
    n, seen, chars, first = int(m.group(1)), set(), 0, None
    for l in open(f, encoding='utf-8', errors='replace'):
        try:
            mm = json.loads(l).get('message') or {}
        except ValueError:
            continue
        if mm.get('role') == 'assistant' and isinstance(mm.get('content'), list):
            for x in mm['content']:
                k = x.get('id') or json.dumps(x)[:200]
                if k in seen or x.get('type') == 'thinking':
                    continue
                seen.add(k)
                chars += len(json.dumps(x))
    written[n] = chars / 3.5
rows = []
for n in range(a, b + 1):
    t, lg = 'work/gx/gm_gm%d.tsv' % n, 'work/gm%d_log.tsv' % n
    if n not in use or n not in written or 'opus' not in use[n][0] or not (os.path.exists(t) and os.path.exists(lg)):
        continue
    ls = [l.split('\t') for l in open(t) if l.strip()]
    if len(ls) != 1:
        continue
    va, size, sh0 = int(ls[0][0], 16), int(ls[0][1]), float(ls[0][3] or 1)
    ins = sum(1 for x in cd.compact(va, va + size)[0] if not x.endswith(':'))
    g = open(lg).readline().split('\t')
    sf = 'work/bt/gm%d_shape.tsv' % n
    sh1 = float(open(sf).read().split()[1]) if os.path.exists(sf) and open(sf).read().split() else 1
    think = max(0, use[n][2] - written[n])
    rows.append(dict(n=n, ins=ins, think=think, per=think / ins, grade=g[3], sh0=sh0, sh1=sh1, att=int(g[4]), wt=use[n][3], turns=use[n][1], out=use[n][2]))
rows.sort(key=lambda r: r['per'])
print(len(rows), 'workers; thinking share of output, median %.0f%%' % (100 * st.median(r['think'] / max(1, r['out']) for r in rows)))
q = len(rows) // 4
for lab, g in (('least reasoning', rows[:q]), ('second quarter', rows[q:2 * q]), ('third quarter', rows[2 * q:3 * q]), ('most reasoning', rows[3 * q:])):
    print('%-16s %3d: think/instr %5.1f  moved %3.0f%%  near-or-better %3.0f%%  median final shape %.3f  turns %.1f  attempts %.1f  weighted/instr %4.0f  mean instr %d' % (
        lab, len(g), st.mean(r['per'] for r in g), 100 * sum(r['grade'] != 'rough' for r in g) / len(g), 100 * sum(r['grade'] in ('near', 'match') for r in g) / len(g),
        st.median(r['sh1'] for r in g), st.mean(r['turns'] for r in g), st.mean(r['att'] for r in g), sum(r['wt'] for r in g) / sum(r['ins'] for r in g), st.mean(r['ins'] for r in g)))
# first-round reasoning is what effort sets; workers with many attempts also think more because they are stuck
one = [r for r in rows if r['att'] <= 2]
one.sort(key=lambda r: r['per'])
h = len(one) // 2
for lab, g in (('1-2 attempts, less', one[:h]), ('1-2 attempts, more', one[h:])):
    print('%-20s %3d: think/instr %5.1f  moved %3.0f%%  near-or-better %3.0f%%  median final shape %.3f' % (lab, len(g), st.mean(r['per'] for r in g), 100 * sum(r['grade'] != 'rough' for r in g) / len(g), 100 * sum(r['grade'] in ('near', 'match') for r in g) / len(g), st.median(r['sh1'] for r in g)))
