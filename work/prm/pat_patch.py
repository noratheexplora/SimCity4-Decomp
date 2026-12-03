"""Apply the study's edits to the copy work/prm/pat_prm.py (never to prm.py). Run once after copying."""
s = open('work/prm/pat_prm.py', encoding='utf-8').read()
def rep(a, b):
    global s
    assert a in s, a
    s = s.replace(a, b, 1)
rep("# ------------------------------------------------------------- search\n",
    "sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))\nimport pat_moves  # noqa: E402\nOLD = list(MOVES)\nMOVES.update(pat_moves.NEW)\nNEWM = list(pat_moves.NEW)\n\n# ------------------------------------------------------------- search\n")
# counters: per move, variants containing it as this step's only move, and how many beat their parent
rep("    res = dict(va=va, status='', start=s0, best=s0, n=1, ok=1 if s0 is not None else 0, secs=0, why='')",
    "    res = dict(va=va, status='', start=s0, best=s0, n=1, ok=1 if s0 is not None else 0, secs=0, why='')\n    tried, compiled, better, gain = {}, {}, {}, {}")
rep("            cand.append((tree, t, tuple(path_moves)))",
    "            cand.append((tree, t, tuple(path_moves), parent[0], tuple(path_moves[len(parent[3]):])))")
rep("        for (tree, t, mv), o in zip(cand, objs):\n            if not o:\n                continue",
    "        for (tree, t, mv, ps, step), o in zip(cand, objs):\n            for m_ in step:\n                tried[m_] = tried.get(m_, 0) + 1\n            if not o:\n                continue")
rep("            res['ok'] += 1\n",
    "            res['ok'] += 1\n            for m_ in step:\n                compiled[m_] = compiled.get(m_, 0) + 1\n            if s < ps:\n                for m_ in step:\n                    better[m_] = better.get(m_, 0) + 1\n                    gain[m_] = gain.get(m_, 0) + ps - s\n")
rep("    res['moves'] = ','.join(best_moves)\n", "    res['moves'] = ','.join(best_moves)\n    res['stats'] = (tried, compiled, better, gain)\n")
# no dec/ files from this study: a strict 0 is reported as ZERO, confirmed separately
rep("        res['status'] = confirm(best_text, va, os.path.splitext(path)[1] or '.cpp')\n", "        res['status'] = 'ZERO'\n")
rep("        if res['status'] == 'MATCH':\n            out = out or 'work/prm/out/%s.cpp' % va\n", "        if res['status'] == 'ZERO':\n            out = out or 'work/prm/pat_out/%s.cpp' % va\n")
rep("def permute(path, va, tlimit=60, batch=32, seed=1, moves=None, verbose=False, out=None):\n    va = va.upper()\n    raw = open(path, encoding='latin-1', newline='').read()\n",
    "def permute(path, va, tlimit=60, batch=32, seed=1, moves=None, verbose=False, out=None, raw=None):\n    va = va.upper()\n    raw = raw if raw is not None else open(path, encoding='latin-1', newline='').read()\n")
open('work/prm/pat_prm.py', 'w', encoding='utf-8').write(s)
print('patched')
