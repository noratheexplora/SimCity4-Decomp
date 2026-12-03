"""Equivalence ledger (22 Nov, user: "keep track of proven equivalence, and if broken, track the last
version that was equivalent").

Every check runs tools/equiv.py on one (VA, file) pair. An EQUIV result snapshots the exact source to
work/eq/snap/<VA>_<sha8>.cpp (never deleted or edited, so later edits to the dec/ file cannot lose it).
Each check appends one line to work/eq/hist_<pid>.tsv (append-only, one shard per process):
    date  va  file  sha8  result  score  snap  reason
The ledger (work/eq/ledger.tsv) is derived from the history by `rebuild`, one row per VA:
    va  size  status  cur_file  cur_result  eq_snap  eq_score  eq_date  eq_src
  status: EQUIV   the current best file (fndb best_file) is proven equivalent
          BROKEN  an earlier version was proven, the current best is not (eq_snap = last equivalent
                  version: the lowest-score EQUIV snapshot, newest on ties)
          NOPROOF never proven
          STALE   the current best file has changed since its last check (run `check-best`)

  python work/gx/eqledger.py check <VA> <file> [<VA> <file> ...]   prove pairs, record, snapshot
  python work/gx/eqledger.py check-pool <pool.tsv>                 same for a va<TAB>file table
  python work/gx/eqledger.py check-best [status ...] [--region game] [--only VAs.txt] [--stale]
                                                                     prove fndb best files (default near)
  python work/gx/eqledger.py import <scan.tsv>   record an equiv.py --scan table (va,..,result,best_file)
                                                 as checks, snapshotting EQUIV files whose sha is current
  python work/gx/eqledger.py rebuild            history -> ledger.tsv; prints the summary
  python work/gx/eqledger.py broken [n]         BROKEN rows (last equivalent snapshot first)
  python work/gx/eqledger.py pool <out.tsv>     BROKEN rows as a permuter pool (va, snapshot file)
Never deletes anything. Proof semantics are equiv.py's (registers, stack slots and independent
reordering are ignored; NOPROOF is not evidence of a difference)."""
import csv, glob, hashlib, os, re, shutil, subprocess, sys, time

D = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
os.chdir(D)
EQ = 'work/eq'
SNAP = EQ + '/snap'
os.makedirs(SNAP, exist_ok=True)
PY = sys.executable


def sha8(path):
    try:
        return hashlib.sha1(open(path, 'rb').read()).hexdigest()[:8]
    except OSError:
        return ''


def fndb():
    return {r['va'].upper(): r for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'),
                                                       delimiter='\t')}


def score_of(row, path):
    """strict score of <path> from fndb's tried column (file:DIFF:score:...), or best score if it is best_file"""
    if not row:
        return ''
    if row.get('best_file') == path and row.get('score'):
        return row['score']
    for t in (row.get('tried') or '').split(';'):
        p = t.strip().split(':')
        if len(p) >= 3 and p[0] == path:
            return p[2] if p[1] == 'DIFF' else ('0' if p[1] in ('MATCH', 'SAME') else '')
    return ''


def record(lines):
    with open('%s/hist_%d.tsv' % (EQ, os.getpid()), 'a', newline='\n', encoding='utf-8') as w:
        for l in lines:
            w.write('\t'.join(str(x) for x in l) + '\n')


def snapshot(va, path, s8):
    dst = '%s/%s_%s%s' % (SNAP, va, s8, os.path.splitext(path)[1] or '.cpp')
    if not os.path.exists(dst):
        shutil.copyfile(path, dst)
    return dst


def prove(va, path):
    try:
        out = subprocess.run([PY, 'tools/equiv.py', path, va], capture_output=True, text=True,
                             timeout=600, errors='replace').stdout
    except subprocess.TimeoutExpired:
        return 'TIMEOUT', ''
    for l in out.splitlines():
        if l.startswith('EQUIV') and va.upper() in l.upper():
            return 'EQUIV', ''
        if l.startswith('NOPROOF') and va.upper() in l.upper():
            return 'NOPROOF', l.split(':', 1)[1].strip()[:200] if ':' in l else ''
    return 'ERROR', (out.strip().splitlines() or [''])[-1][:200]


def check(pairs):
    fd = fndb()
    n = {'EQUIV': 0}
    for va, path in pairs:
        va = va.upper()
        if not os.path.exists(path):
            continue
        s8 = sha8(path)
        res, why = prove(va, path)
        snap = snapshot(va, path, s8) if res == 'EQUIV' else ''
        record([(time.strftime('%Y-%m-%d %H:%M'), va, path, s8, res, score_of(fd.get(va), path), snap, why)])
        n[res] = n.get(res, 0) + 1
        print(res, va, path, flush=True)
    print('checked', n)


def read_hist():
    rows = []
    for f in sorted(glob.glob(EQ + '/hist_*.tsv')):
        for l in open(f, encoding='utf-8', errors='replace'):
            p = l.rstrip('\n').split('\t')
            if len(p) >= 7:
                rows.append(p)
    rows.sort(key=lambda p: p[0])
    return rows


def rebuild(quiet=False):
    fd = fndb()
    last = {}      # (va, sha) -> result for the newest check of that exact content
    lastfile = {}  # (va, file) -> (sha, result) newest
    eqs = {}       # va -> list of (score, date, snap, src)
    for p in read_hist():
        d, va, path, s8, res, sc, snap = p[:7]
        last[(va, s8)] = res
        lastfile[(va, path)] = (s8, res)
        if res == 'EQUIV' and snap:
            eqs.setdefault(va, []).append((float(sc) if sc not in ('', None) else 1e9, d, snap, path))
    out = []
    vas = set(eqs) | {va for va, _ in lastfile}
    for va in sorted(vas):
        r = fd.get(va, {})
        cur = r.get('best_file', '')
        if r.get('status') in ('match', 'covered'):
            st, cres = 'DONE', r.get('status')
        else:
            cs = sha8(cur) if cur else ''
            cres = last.get((va, cs), '')
            if not cres:
                st = 'STALE' if (va, cur) in lastfile or va in eqs else 'NOPROOF'
            elif cres == 'EQUIV':
                st = 'EQUIV'
            else:
                st = 'BROKEN' if va in eqs else 'NOPROOF'
        e = min(eqs[va], key=lambda x: (x[0], [-ord(c) for c in x[1]])) if va in eqs else None
        out.append((va, r.get('size', ''), st, cur, cres,
                    e[2] if e else '', ('%g' % e[0] if e and e[0] < 1e9 else '') if e else '',
                    e[1] if e else '', e[3] if e else ''))
    with open(EQ + '/ledger.tsv', 'w', newline='\n', encoding='utf-8') as w:
        w.write('va\tsize\tstatus\tcur_file\tcur_result\teq_snap\teq_score\teq_date\teq_src\n')
        for o in out:
            w.write('\t'.join(o) + '\n')
    if not quiet:
        from collections import Counter
        c, b = Counter(), Counter()
        for o in out:
            c[o[2]] += 1
            b[o[2]] += int(o[1] or 0)
        print('ledger', EQ + '/ledger.tsv', len(out), 'functions')
        for k in ('EQUIV', 'BROKEN', 'STALE', 'NOPROOF', 'DONE'):
            print('  %-8s %5d fns %9d B' % (k, c[k], b[k]))
    return out


def main():
    a = sys.argv[1:]
    if not a:
        print(__doc__)
        return
    cmd = a[0]
    if cmd == 'check':
        check(list(zip(a[1::2], a[2::2])))
    elif cmd == 'check-pool':
        rows = [l.rstrip('\n').split('\t') for l in open(a[1]) if l.strip()]
        check([(r[0], r[1]) for r in rows if re.fullmatch(r'[0-9A-Fa-f]{8}', r[0])])
    elif cmd == 'check-best':
        region = a[a.index('--region') + 1] if '--region' in a else 'game'
        only = set(open(a[a.index('--only') + 1]).read().split()) if '--only' in a else None
        skip = {i + 1 for i, x in enumerate(a) if x in ('--region', '--only')}
        sts = [x for i, x in enumerate(a) if i > 0 and i not in skip and not x.startswith('--')] or ['near']
        fd = fndb()
        pairs = [(va, r['best_file']) for va, r in fd.items() if r.get('region') == region and
                 r.get('status') in sts and r.get('best_file') and (only is None or va in only)]
        if '--stale' in a:
            led = {o[0]: o for o in rebuild(quiet=True)}
            pairs = [p for p in pairs if led.get(p[0], ('', '', 'STALE'))[2] in ('STALE', 'NOPROOF') and
                     not (led.get(p[0]) and led[p[0]][4])]
        check(pairs)
    elif cmd == 'import':
        fd = fndb()
        lines, ns = [], 0
        for r in csv.DictReader(open(a[1], encoding='utf-8', errors='replace'), delimiter='\t'):
            va, path, res = r['va'].upper(), r['best_file'], r['result']
            if not os.path.exists(path):
                continue
            s8 = sha8(path)
            # the scan's content is not recorded: trust it only while the file is still fndb's best and
            # older than the scan table (otherwise the content may have changed since)
            if os.path.getmtime(path) > os.path.getmtime(a[1]):
                continue
            snap = snapshot(va, path, s8) if res == 'EQUIV' else ''
            ns += res == 'EQUIV'
            lines.append((time.strftime('%Y-%m-%d %H:%M', time.localtime(os.path.getmtime(a[1]))), va, path, s8,
                          res, score_of(fd.get(va), path), snap, (r.get('reason') or '')[:200]))
        record(lines)
        print('imported', len(lines), 'checks,', ns, 'EQUIV snapshots')
    elif cmd == 'rebuild':
        rebuild()
    elif cmd in ('broken', 'pool'):
        rows = [o for o in rebuild(quiet=True) if o[2] == 'BROKEN']
        rows.sort(key=lambda o: -int(o[1] or 0))
        if cmd == 'broken':
            for o in rows[:int(a[1]) if len(a) > 1 else 10 ** 9]:
                print('\t'.join(o))
        else:
            with open(a[1], 'w', newline='\n') as w:
                w.write('va\tfile\n')
                for o in rows:
                    w.write('%s\t%s\n' % (o[0], o[5]))
            print(len(rows), 'BROKEN ->', a[1])
    else:
        print(__doc__)


if __name__ == '__main__':
    main()
