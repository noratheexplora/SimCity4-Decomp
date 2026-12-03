"""Assign a template sweep's code-identical variants to the original's copies.

    python tsassign.py <sweep.cpp> <sweep.obj> [lo hi] [--max-hits N]

The source comes from tools/tsgen.py (variants differ only in a template int
argument k). For every uncovered address that some member matches
(tools/tsweep.py), tries the variants k = 1, 2, ... of a matching member and
keeps the first whose "// @place" hint check.py accepts together with those
kept so far (copies of one translation unit then share a variant: the helpers
they call are already placed at the same addresses). Appends the kept hints
to the source."""
import os
import re
import subprocess
import sys
import tempfile
from collections import defaultdict

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
import coff  # noqa: E402
import tsweep  # noqa: E402

BAD = re.compile(r'^\s*(DIFF|UNPLACED|WRONG|CONFLICT|NOHINT|TAKEN|DUPLICATE|SHORT|LOCALIZED)\b', re.M)
KARG = re.compile(r'\$0(?:[0-9]|[A-P]+@)')   # a template int argument (the variant k)


def karg(label):
    m = KARG.search(label)
    return m.group(0) if m else ''


def kval(tok):
    """decode a mangled template int argument ($00 = 1, $0A@ = 0 ... hex A-P)"""
    t = tok[2:]
    if t[0].isdigit():
        return int(t) + 1
    v = 0
    for c in t.rstrip('@'):
        v = v * 16 + (ord(c) - ord('A'))
    return v


def check(obj, body, hints):
    with tempfile.NamedTemporaryFile('w', suffix='.cpp', delete=False) as f:
        f.write(body + ''.join(hints))
        path = f.name
    try:
        return subprocess.run([sys.executable, os.path.join(HERE, 'check.py'), obj, '--hints', path],
                              capture_output=True, text=True).stdout
    finally:
        os.unlink(path)


def main():
    args = [a for a in sys.argv[1:] if not a.startswith('--')]
    max_hits = 30
    if '--max-hits' in sys.argv:
        max_hits = int(sys.argv[sys.argv.index('--max-hits') + 1])
    src, objpath = args[0], args[1]
    lo, hi = (int(args[2], 16), int(args[3], 16)) if len(args) >= 4 else (0x870000, 0x9E0000)
    obj = coff.Obj(objpath)
    found = tsweep.find(obj, lo, hi)
    # members grouped by their name with k normalized: base -> {k: label}
    variants = defaultdict(dict)
    hits_of = {}
    size_of = {}
    for sec, n, hits in found:
        if len(hits) > max_hits:
            continue
        lab = sec.label()
        tok = karg(lab)
        base = KARG.sub('$K', lab)
        variants[base][kval(tok) if tok else 0] = lab
        hits_of[base] = hits
        size_of[base] = n
    addrs = defaultdict(list)   # address -> bases matching there
    for base, hits in hits_of.items():
        for a in hits:
            addrs[a].append(base)
    lines = open(src).readlines()
    body = ''.join(l for l in lines if not re.match(r'\s*//\s*@place\s', l))
    kept = [l for l in lines if re.match(r'\s*//\s*@place\s', l)]
    base_out = check(objpath, body, kept)
    if BAD.search(base_out):
        sys.exit('problems before assigning:\n' + base_out[-2000:])
    done = 0
    used = defaultdict(bool)
    for a in sorted(addrs):
        # prefer the most specific member (fewest copies), then the largest
        cands = sorted(addrs[a], key=lambda b: (len(hits_of[b]), -size_of[b]))
        ok = False
        for base in cands[:2]:
            # the variants already in use (another copy of the same translation
            # unit may share one), then one fresh variant
            ks = sorted(variants[base])
            used_ks = [k for k in ks if used[base, k]]
            fresh = [k for k in ks if not used[base, k]][:1]
            for k in used_ks + fresh:
                h = '// @place %08X %s\n' % (a, variants[base][k])
                out = check(objpath, body, kept + [h])
                if not BAD.search(out):
                    kept.append(h)
                    used[base, k] = True
                    ok = True
                    break
            if ok:
                break
        done += ok
        print('%08X %s' % (a, 'ok' if ok else 'no'), flush=True)
    open(src, 'w', newline='\n').write(body + ''.join(kept))
    print('%d of %d addresses placed' % (done, len(addrs)))


if __name__ == '__main__':
    main()
