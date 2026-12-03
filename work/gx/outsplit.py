"""Where does a worker's output go: thinking, source written, or everything else?
python work/gx/outsplit.py <first> <last>   (characters; about 3.5 per token)"""
import glob, json, os, re, sys
a, b = int(sys.argv[1]), int(sys.argv[2])
base = os.path.expanduser('~/.claude/projects/E--SC4Decomp')
files = sorted(glob.glob(base + '/*/subagents/agent-*.jsonl'), key=os.path.getmtime)[-400:]
tot = {'think': 0, 'source': 0, 'other': 0}
head = {}
rows = []
for f in files:
    h = open(f, encoding='utf-8', errors='replace').read(3000)
    m = re.search(r'prefix is gm(\d+)', h)
    if not m or not a <= int(m.group(1)) <= b:
        continue
    n = int(m.group(1))
    c = {'think': 0, 'source': 0, 'other': 0}
    seen = set()
    src = ''
    for l in open(f, encoding='utf-8', errors='replace'):
        try:
            msg = json.loads(l)
        except ValueError:
            continue
        mm = msg.get('message') or {}
        if mm.get('role') != 'assistant' or not isinstance(mm.get('content'), list):
            continue
        for x in mm['content']:
            k = x.get('id') or x.get('signature') or json.dumps(x)[:200]
            if k in seen:
                continue
            seen.add(k)
            if x.get('type') == 'thinking':
                c['think'] += len(x.get('thinking', '')) or len(x.get('signature', '')) // 2
            elif x.get('type') == 'tool_use' and x.get('name') in ('Write', 'Edit'):
                s = x['input'].get('content') or x['input'].get('new_string') or ''
                c['source'] += len(s)
                src += s
            else:
                c['other'] += len(json.dumps(x))
    # how much of what workers write is struct and helper scaffolding, before the first function body?
    decl = 0
    for block in re.split(r'^//@@ *[0-9A-Fa-f]{8}[^\n]*\n', src, flags=re.M):
        i = block.find('#pragma code_seg')
        decl += i if i > 0 else 0
    rows.append((n, c['think'], c['source'], c['other'], decl))
    for k in tot:
        tot[k] += c[k]
    for w in re.findall(r'struct\s+\w+|#define\s+\w+|__forceinline', src):
        w2 = w.split()[0]
        head[w2] = head.get(w2, 0) + 1
for r in rows[:12]:
    print('gm%d think %6d source %6d other %5d  declarations %6d' % r)
s = sum(tot.values()) or 1
print(len(rows), 'workers; thinking %d%%, source %d%%, other %d%%' % (100 * tot['think'] / s, 100 * tot['source'] / s, 100 * tot['other'] / s))
print('declarations are %d%% of source' % (100 * sum(r[4] for r in rows) / max(1, tot['source'])))
print(head)
