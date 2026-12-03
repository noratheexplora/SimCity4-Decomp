"""Watch running workers: python work/watch.py gm280 gm281 ...
Prints a line when a worker crosses each 40-turn step, showing turns, weighted tokens,
context size, files written, and the same per function. Exits when no transcript has
grown for 30 minutes. Read-only."""
import glob, json, os, sys, time
sys.path.insert(0, 'tools')
import txstats

STEP = 40
tags = sys.argv[1:]
told = {}
last_change = time.time()
sizes = {}


def stats(tag):
    seen = {}
    for l in open(txstats.path_of(tag), encoding='utf-8', errors='replace'):
        try:
            e = json.loads(l)
        except ValueError:
            continue
        m = e.get('message') or {}
        if e.get('type') == 'assistant' and m.get('id') and m.get('usage'):
            seen[m['id']] = m['usage']
    w = ctx = 0
    for u in seen.values():
        w += (u.get('input_tokens', 0) + 1.25 * u.get('cache_creation_input_tokens', 0)
              + 0.1 * u.get('cache_read_input_tokens', 0) + 5 * u.get('output_tokens', 0))
        ctx = max(ctx, u.get('input_tokens', 0) + u.get('cache_creation_input_tokens', 0)
                  + u.get('cache_read_input_tokens', 0))
    return len(seen), w, ctx


while time.time() - last_change < 1800:
    for t in tags:
        p = txstats.path_of(t)
        if not os.path.exists(p):
            continue
        s = os.path.getsize(p)
        if s != sizes.get(t):
            sizes[t] = s
            last_change = time.time()
            turns, w, ctx = stats(t)
            # (workers do not count their own turns: flag the limit so they can be stopped on time)
            if turns >= 70 and not told.get(t + '!'):
                told[t + '!'] = 1
                print('%s AT TURN LIMIT turns %d ctx %.0fk' % (t, turns, ctx / 1e3), flush=True)
            if turns // STEP > told.get(t, 0):
                told[t] = turns // STEP
                n = len(glob.glob('dec/%s_*' % t))
                print('%s turns %d weighted %.2fM ctx %.0fk files %d (%.0fk per file)' % (
                    t, turns, w / 1e6, ctx / 1e3, n, w / 1e3 / max(1, n)), flush=True)
    time.sleep(30)
print('no transcript growth for 30 minutes', flush=True)
