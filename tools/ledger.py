"""Worker cost ledger: tokens spent per worker against bytes it got integrated.

    python ledger.py                 print the table and per-model totals
    python ledger.py add <prefix> <model> <tokens> <tool_uses> <target...>

work/worker_ledger.tsv holds one line per worker run: prefix, model, tokens,
tool uses, target. Bytes integrated are derived: every "OK <stem> -> src/<x>"
line in work/q_*.out maps a dec/ stem to its source file, and the ranges
decompiled.txt records for that source are summed (code and data). A worker
resumed after an interruption gets one line per run; tokens add up.

Cost is an estimate: the token counts mix input, cached input and output, so
they are priced at the input rate (output is a small share for these
workers). Rates per million tokens: Opus 5.5 $4 input; Sonnet 5.5 $2 input;
Haiku 5.5 $0.10 up to 100K-token prompts, $0.50 beyond (workers usually run
past 100K, so $0.50).
"""
import glob
import os
import re
import sys

D = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
LEDGER = os.path.join(D, 'work', 'worker_ledger.tsv')
RATE = {'opus': 4.00, 'sonnet': 2.00, 'haiku': 0.50}


def integrated(placed=()):
    """dec stem -> src path. From the old queue outputs (q_*.out, "OK stem ->
    src/x"; written up to q_next49), then from the intq2 queue lists
    (q_next*.txt, "dec/x.cpp:[!]Name.cpp"; intq2 only logs to the overwritten
    work/intq.log) when the named source is really placed (in decompiled.txt).
    Later entries win. Returns (map, replaced stems): a "!" spec replaced an
    integrated source, so the file's bytes include earlier workers' functions
    and what the replacement added is not recoverable; those stems are not
    counted (the table marks them)."""
    m = {}
    replaced = set()
    for p in sorted(glob.glob(os.path.join(D, 'work', 'q_*.out'))):
        for line in open(p, errors='replace'):
            r = re.match(r'OK\s+(\S+) -> (src/\S+)', line)
            if r:
                m[r.group(1)] = r.group(2)
    by_base = {}
    for s in placed:
        by_base.setdefault(os.path.basename(s).lower(), s)
    num = lambda p: int((re.search(r'(\d+)', os.path.basename(p)) or re.match('', '0')).group(0) or 0)
    for p in sorted(glob.glob(os.path.join(D, 'work', 'q_next*.txt')), key=num):
        for line in open(p, errors='replace'):
            r = re.match(r'\s*dec/(\S+?)\.\w+:(!?)(\S+)', line)
            if r:
                name = r.group(3) if os.path.splitext(r.group(3))[1] else r.group(3) + '.cpp'
                s = by_base.get(os.path.basename(name).lower())
                if s:
                    m[r.group(1)] = s
                    (replaced.add if r.group(2) else replaced.discard)(r.group(1))
    return m, replaced


def src_bytes():
    b = {}
    for line in open(os.path.join(D, 'reconstruction', 'decompiled.txt')):
        r = re.match(r'[0-9A-F]{8} +([0-9A-F]+) +(text|rdata|data|bss) +#.*  (src/\S+)$', line.rstrip())
        if r and r.group(2) == 'text':
            b[r.group(3)] = b.get(r.group(3), 0) + int(r.group(1), 16)
    return b


def main():
    if sys.argv[1:2] == ['add']:
        prefix, model, tok, tools = sys.argv[2:6]
        with open(LEDGER, 'a') as f:
            f.write('%s\t%s\t%s\t%s\t%s\n' % (prefix, model, tok, tools, ' '.join(sys.argv[6:])))
        return
    runs = {}
    for line in open(LEDGER):
        if line.startswith('#') or not line.strip():
            continue
        w = line.rstrip('\n').split('\t')
        k = (w[0], w[1])
        r = runs.setdefault(k, [0, 0, w[4] if len(w) > 4 else ''])
        r[0] += int(w[2])
        r[1] += int(w[3] or 0)
    sb = src_bytes()
    integ, replaced = integrated(sb)
    tot = {}
    print('%-6s %-7s %9s %8s %8s %9s  %s' % ('worker', 'model', 'tokens', 'bytes', 'B/ktok', '$/KB', 'target'))
    for (prefix, model), (tok, tools, target) in sorted(runs.items()):
        mine = [stem for stem in integ if stem.startswith(prefix + '_')]
        srcs = {integ[stem] for stem in mine if stem not in replaced}
        b = sum(sb.get(s, 0) for s in srcs)
        nrep = sum(1 for stem in mine if stem in replaced)
        if nrep:
            target = '%s (+%d replacement%s, uncounted)' % (target, nrep, 's' if nrep > 1 else '')
        cost = tok / 1e6 * RATE.get(model, 0)
        t = tot.setdefault(model, [0, 0, 0.0, 0])
        t[0] += tok; t[1] += b; t[2] += cost; t[3] += 1
        print('%-6s %-7s %9d %8d %8.2f %9s  %s' % (prefix, model, tok, b, b / (tok / 1000.0) if tok else 0,
                                                  '%.3f' % (cost / (b / 1024.0)) if b else '-', target[:70]))
    print()
    for model, (tok, b, cost, n) in sorted(tot.items()):
        print('%-7s %3d runs  %10d tokens  %8d bytes  %6.2f bytes/ktok  ~$%.2f  ~$%.3f per KB'
              % (model, n, tok, b, b / (tok / 1000.0) if tok else 0, cost, cost / (b / 1024.0) if b else 0))


if __name__ == '__main__':
    main()
