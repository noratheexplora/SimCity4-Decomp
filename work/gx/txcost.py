"""Where a worker's tokens go: python work/gx/txcost.py gmN [gmN ...]
Per run: weighted cost split into output (5x), cache writes (1.25x) and cache reads (r x), and the
characters each kind of tool result added to the context (packet read, grading runs, source reads, edits).
Every later turn re-reads what earlier tool results added, so a big result costs again on each turn."""
import os as _os
_ROOT = _os.path.dirname(_os.path.dirname(_os.path.dirname(_os.path.abspath(__file__)))).replace(_os.sep, '/')  # repository root
_PROJ = _ROOT   # the project dir is the repository root (29 Nov layout)

def _subagents_dir():
    """Subagent transcripts of the newest Claude Code session for this repo (override: SC4_SUBAGENTS)."""
    if _os.environ.get('SC4_SUBAGENTS'):
        return _os.environ['SC4_SUBAGENTS']
    import glob as _glob, re as _re
    slug = _re.sub(r'[^A-Za-z0-9]', '-', _os.path.abspath(_ROOT))
    found = _glob.glob(_os.path.join(_os.path.expanduser('~'), '.claude', 'projects', slug, '*', 'subagents'))
    return max(found, key=_os.path.getmtime) if found else ''
import json, re, sys, collections
D = _subagents_dir()
def agent_ids():
    src = open('tools/txstats.py', encoding='utf-8').read()
    return dict(re.findall(r"(\w+)='(a[0-9a-f]{16})'", src))


def kind(name, inp):
    s = json.dumps(inp)
    if name == 'Read':
        return 'read packet' if 'packet' in s else 'read source'
    if name == 'Bash':
        if 'bt.py' in s:
            return 'grade (bt.py)'
        return 'bash other'
    if name in ('Edit', 'Write'):
        return name.lower()
    return name


def run(prefix, aid):
    r = 0.05
    tot = collections.Counter()
    added = collections.Counter()
    calls = collections.Counter()
    pending = {}
    turns = 0
    for line in open('%s\\agent-%s.jsonl' % (D, aid), encoding='utf-8'):
        try:
            e = json.loads(line)
        except ValueError:
            continue
        msg = e.get('message') or {}
        if e.get('type') == 'assistant':
            u = msg.get('usage') or {}
            if 'sonnet' in (msg.get('model') or ''):
                r = 0.1
            turns += 1
            tot['input'] += u.get('input_tokens', 0)
            tot['cache_w'] += u.get('cache_creation_input_tokens', 0)
            tot['cache_r'] += u.get('cache_read_input_tokens', 0)
            tot['output'] += u.get('output_tokens', 0)
            for c in msg.get('content') or []:
                if isinstance(c, dict) and c.get('type') == 'tool_use':
                    k = kind(c.get('name'), c.get('input'))
                    pending[c.get('id')] = k
                    calls[k] += 1
                    added[k + ' (call)'] += len(json.dumps(c.get('input')))
                elif isinstance(c, dict) and c.get('type') in ('text', 'thinking'):
                    added['own text'] += len(c.get('text') or c.get('thinking') or '')
        elif e.get('type') == 'user':
            for c in msg.get('content') or [] if isinstance(msg.get('content'), list) else []:
                if isinstance(c, dict) and c.get('type') == 'tool_result':
                    k = pending.get(c.get('tool_use_id'), '?')
                    body = c.get('content')
                    n = len(body) if isinstance(body, str) else len(json.dumps(body))
                    added[k] += n
    w = {'output': 5 * tot['output'], 'cache_w': 1.25 * tot['cache_w'], 'cache_r': r * tot['cache_r'], 'input': tot['input']}
    W = sum(w.values())
    print('%s  %d turns  weighted %d: output %.0f%%  cache writes %.0f%%  cache reads %.0f%%  (output tokens %d)' % (
        prefix, turns, W, 100 * w['output'] / W, 100 * w['cache_w'] / W, 100 * w['cache_r'] / W, tot['output']))
    print('   context added, characters: ' + ', '.join('%s %d' % kv for kv in added.most_common(8)))
    print('   calls: ' + ', '.join('%s %d' % kv for kv in calls.most_common()))


m = agent_ids()
for a in sys.argv[1:]:
    if a in m:
        run(a, m[a])
    else:
        print(a, 'no agent id')
