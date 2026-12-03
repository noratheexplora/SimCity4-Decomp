"""What compile errors do single-function workers hit? python work/gx/firsterr.py <first> <last>
Finds each worker's transcript by the prefix in its prompt and prints the ERROR lines from bt.py output."""
import collections, glob, json, os, re, sys
a, b = int(sys.argv[1]), int(sys.argv[2])
base = os.path.expanduser('~/.claude/projects/E--SC4Decomp')
files = sorted(glob.glob(base + '/*/subagents/agent-*.jsonl'), key=os.path.getmtime)[-300:]
kinds = collections.Counter()
seen = 0
for f in files:
    head = open(f, encoding='utf-8', errors='replace').read(3000)
    m = re.search(r'prefix is gm(\d+)', head)
    if not m or not a <= int(m.group(1)) <= b:
        continue
    seen += 1
    errs = []
    for l in open(f, encoding='utf-8', errors='replace'):
        try:
            msg = json.loads(l).get('message') or {}
        except ValueError:
            continue
        c = msg.get('content')
        if msg.get('role') == 'user' and isinstance(c, list):
            for x in c:
                if x.get('type') == 'tool_result':
                    t = x.get('content')
                    t = t if isinstance(t, str) else ' '.join(y.get('text', '') for y in t if isinstance(y, dict))
                    errs += re.findall(r'[0-9A-F]{8} ERROR ([^\n]{0,150})', t)
    print('gm%s: %d errors' % (m.group(1), len(errs)))
    for e in errs[:2]:
        print('   ', e)
    for e in errs:
        k = re.search(r'\b([CL]\d{4})\b', e)
        kinds[k.group(1) if k else e[:30]] += 1
print(seen, 'workers;', kinds.most_common(12))
