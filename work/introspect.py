"""Where worker turns, tokens and wall time go: python work/introspect.py gm176 gm177 ...

Per turn (one assistant API call): weighted cost = input + 1.25*cache_w +
0.1*cache_r + 5*output (Sonnet), attributed to the tool category that turn
called. Wall time per tool call = tool_result timestamp - tool_use timestamp.
Also: context growth (chars of tool results returned) and turns per VA."""
import collections, datetime, json, os, re, sys
sys.path.insert(0, 'tools')
import txstats

def ts(s):
    return datetime.datetime.fromisoformat(s.replace('Z', '+00:00'))

cost = collections.Counter(); turns = collections.Counter(); wall = collections.Counter()
calls = collections.Counter(); rchars = collections.Counter(); slow = collections.Counter()
timeouts = collections.Counter(); per_worker = []; va_turns = collections.Counter()
ctx_end = []; think_chars = 0; text_chars = 0
for tag in sys.argv[1:]:
    p = txstats.path_of(tag)
    if not os.path.exists(p):
        continue
    seen = {}; pend = {}; wtot = 0; t0 = t1 = None; nturn = 0; maxctx = 0
    cats_of_msg = collections.defaultdict(list)
    lines = [json.loads(l) for l in open(p, encoding='utf-8') if l.strip()]
    for e in lines:
        t = e.get('timestamp')
        if t:
            t = ts(t); t0 = t0 or t; t1 = t
        m = e.get('message') or {}
        if e.get('type') == 'assistant':
            mid = m.get('id'); u = m.get('usage') or {}
            if mid and u:
                seen[mid] = u
            for b in m.get('content') or []:
                if b.get('type') == 'tool_use':
                    k = txstats.cat(b['name'], b.get('input') or {})
                    cats_of_msg[mid].append(k); calls[k] += 1
                    pend[b['id']] = (k, t)
                    v = re.findall(r'\b00[4-8][0-9A-Fa-f]{5}\b', json.dumps(b.get('input')))
                    if v:
                        va_turns[(tag, v[0].upper())] += 1
                elif b.get('type') == 'thinking':
                    think_chars += len(b.get('thinking', ''))
                elif b.get('type') == 'text':
                    text_chars += len(b.get('text', ''))
        elif e.get('type') == 'user' and isinstance(m.get('content'), list):
            for b in m['content']:
                if b.get('type') == 'tool_result' and b.get('tool_use_id') in pend:
                    k, tu = pend.pop(b['tool_use_id'])
                    c = b.get('content')
                    s = c if isinstance(c, str) else json.dumps(c)
                    rchars[k] += len(s)
                    if 'timed out' in s or 'moved to the background' in s or 'timeout' in s[:300].lower():
                        timeouts[k] += 1
                    if tu and t:
                        d = (t - tu).total_seconds(); wall[k] += d
                        if d > 120:
                            slow[k] += 1
    for mid, u in seen.items():
        w = (u.get('input_tokens', 0) + 1.25 * u.get('cache_creation_input_tokens', 0)
             + 0.1 * u.get('cache_read_input_tokens', 0) + 5 * u.get('output_tokens', 0))
        ks = cats_of_msg.get(mid) or ['(no tool: final text / thinking)']
        for k in ks:
            cost[k] += w / len(ks); turns[k] += 1 / len(ks)
        wtot += w; nturn += 1
        maxctx = max(maxctx, u.get('input_tokens', 0) + u.get('cache_creation_input_tokens', 0)
                     + u.get('cache_read_input_tokens', 0))
    per_worker.append((tag, nturn, wtot, (t1 - t0).total_seconds() / 60 if t0 else 0, maxctx))

W = sum(cost.values()); T = sum(wall.values())
print('%-26s %6s %6s %8s %6s %7s %6s %6s %5s' % ('category', 'calls', 'turns', 'weighted', 'w%', 'wall-h', 'wall%', 'res-KB', 'slow'))
for k, _ in cost.most_common():
    print('%-26s %6d %6.0f %7.0fk %5.1f%% %7.1f %5.1f%% %6.0f %5d' % (
        k[:26], calls[k], turns[k], cost[k] / 1e3, 100 * cost[k] / W, wall[k] / 3600, 100 * wall[k] / max(T, 1),
        rchars[k] / 1e3, slow[k]))
print('total weighted %.1fM over %d workers; tool wall time %.1f h; thinking %d KB, text %d KB' % (
    W / 1e6, len(per_worker), T / 3600, think_chars / 1e3, text_chars / 1e3))
print('timeouts / moved-to-background by category:', dict(timeouts))
print()
print('%-7s %6s %9s %7s %8s' % ('worker', 'turns', 'weighted', 'minutes', 'max-ctx'))
for r in per_worker:
    print('%-7s %6d %8.2fM %7.0f %7.0fk' % (r[0], r[1], r[2] / 1e6, r[3], r[4] / 1e3))
# turns per VA: how concentrated is the effort?
by = collections.defaultdict(list)
for (tag, va), n in va_turns.items():
    by[tag].append(n)
alln = sorted((n for v in by.values() for n in v), reverse=True)
if alln:
    top = sum(alln[:len(alln) // 5]); print('\nVA-tagged tool calls: %d over %d functions; top 20%% of functions take %.0f%%; median %d, max %d' % (
        sum(alln), len(alln), 100 * top / sum(alln), alln[len(alln) // 2], alln[0]))
