"""Mine subagent transcripts for where time and tokens go (13 Nov).
python work/gx/txstats.py <first_gm> <last_gm>  -> per-agent table + aggregate by category"""
import collections, glob, json, os, re, sys
from datetime import datetime

D = os.path.expanduser('~/.claude/projects/E--SC4Decomp/f230a023-6ac7-4552-91e0-3587824a77d6/subagents')
lo, hi = int(sys.argv[1]), int(sys.argv[2])


def cat_bash(cmd):
    c = cmd
    for k, pat in [('bt.regrade', r'bt\.py\s+regrade'), ('bt.splice', r'bt\.py\s+splice'), ('bt.apply', r'bt\.py\s+apply'),
                   ('var.diff', r'var\.py\s+diff'), ('var.other', r'var\.py'), ('fdiff', r'fdiff\.py'),
                   ('compactdis', r'compactdis'), ('keep', r'keep\.py'), ('dec.sh', r'dec\.sh'),
                   ('py-inline', r'python(\.exe)?\s+(-c|-\s|<<|-$)'), ('grep', r'\bgrep\b|\brg\b'),
                   ('sed/head/tail', r'\bsed\b|\bhead\b|\btail\b'), ('cat', r'\bcat\b'), ('ls/find', r'\bls\b|\bfind\b'),
                   ('kill/ps', r'\bkill\b|\bps\b|taskkill')]:
        if re.search(pat, c):
            return k
    return 'bash-other'


def ts(m):
    t = m.get('timestamp')
    return datetime.fromisoformat(t.replace('Z', '+00:00')) if t else None


rows = []
agg_calls = collections.Counter()
agg_res = collections.Counter()
agg_time = collections.Counter()
agg_err = collections.Counter()
for f in glob.glob(os.path.join(D, 'agent-*.jsonl')):
    try:
        lines = [json.loads(l) for l in open(f, encoding='utf-8', errors='replace') if l.strip()]
    except Exception:
        continue
    first = next((m for m in lines if m.get('type') == 'user'), None)
    if not first:
        continue
    txt = json.dumps(first.get('message', {}).get('content', ''))
    mm = re.search(r'prefix is gm(\d+)', txt)
    if not mm or not lo <= int(mm.group(1)) <= hi:
        continue
    gm = int(mm.group(1))
    model = ''
    out_tok = in_tok = cache_rd = cache_wr = 0
    calls = collections.Counter()
    res = collections.Counter()
    tim = collections.Counter()
    errs = collections.Counter()
    pending = {}
    turns = 0
    t0 = t1 = None
    for m in lines:
        t = ts(m)
        if t:
            t0 = t0 or t
            t1 = t
        msg = m.get('message') or {}
        if m.get('type') == 'assistant':
            turns += 1
            model = msg.get('model', model)
            u = msg.get('usage') or {}
            out_tok += u.get('output_tokens', 0)
            in_tok += u.get('input_tokens', 0)
            cache_rd += u.get('cache_read_input_tokens', 0)
            cache_wr += u.get('cache_creation_input_tokens', 0)
            for c in msg.get('content') or []:
                if isinstance(c, dict) and c.get('type') == 'tool_use':
                    name = c['name']
                    inp = c.get('input', {})
                    k = cat_bash(inp.get('command', '')) if name == 'Bash' else name
                    calls[k] += 1
                    pending[c['id']] = (k, t)
        elif m.get('type') == 'user':
            for c in msg.get('content') or [] if isinstance(msg.get('content'), list) else []:
                if isinstance(c, dict) and c.get('type') == 'tool_result':
                    k, tstart = pending.get(c.get('tool_use_id'), ('?', None))
                    body = c.get('content')
                    n = len(json.dumps(body)) if body is not None else 0
                    res[k] += n
                    if tstart and t:
                        tim[k] += (t - tstart).total_seconds()
                    if c.get('is_error'):
                        errs[k] += 1
    rows.append((gm, model.replace('claude-', '')[:10], turns, out_tok, in_tok + cache_rd + cache_wr, cache_wr,
                 (t1 - t0).total_seconds() / 60 if t0 and t1 else 0, sum(calls.values()), dict(calls), dict(res), dict(tim), dict(errs)))
    agg_calls.update(calls)
    agg_res.update(res)
    agg_time.update(tim)
    agg_err.update(errs)

rows.sort()
print('gm     model      turns  out_tok  ctx_tok(sum) cache_wr  min  calls')
for r in rows:
    print('%-6d %-10s %5d %8d %12d %8d %5.1f %5d' % r[:8])
n = max(1, len(rows))
print('\n%d agents. Per category: calls, result chars (context added), seconds, errors' % len(rows))
for k, v in agg_calls.most_common():
    print('  %-14s calls %4d (%.1f/agent)  result %8d chars (%6d/agent)  time %6.0fs (%5.0fs/agent)  err %d' % (
        k, v, v / n, agg_res[k], agg_res[k] / n, agg_time[k], agg_time[k] / n, agg_err[k]))
json.dump([dict(gm=r[0], model=r[1], turns=r[2], out=r[3], ctx=r[4], cw=r[5], minutes=r[6], calls=r[8], res=r[9], time=r[10], err=r[11]) for r in rows],
          open('work/gx/txstats.json', 'w'), indent=0)
