"""Batch-turn workers: one packet in, one round file out, one graded table back.

  python work/gx/bt.py packet <N> [--frag]  write work/bt/gm<N>_packet.txt from work/gx/gm_gm<N>.tsv
                                         (--frag adds fragment hints from work/sim/fragments.tsv)
  python work/gx/bt.py apply <N> <file>  split a round file into dec/gm<N>_<VA>.cpp, grade all,
                                         keep the best grade per function in work/gm<N>_log.tsv,
                                         run keep.py on exact matches, print table and diffs.
A round file holds blocks, each a complete source for one function:
  //@@ 00123456
  ...source...
"""
import csv, os, re, subprocess, sys
D = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
os.chdir(D)
sys.path.insert(0, 'tools')
sys.path.insert(0, 'work/prm')
os.makedirs('work/bt', exist_ok=True)
DIS_LINES = 320
RELFILE = os.environ.get('BT_RELFILE', 'work/sim/relatives.tsv')
BEST = 'work/bt/best/gm%d_%s.cpp'
DRAFT_CHARS = 2200
REL_CHARS = 1200
DIFF_LINES = int(os.environ.get('BT_DIFF_LINES', 22))
DIFFS = int(os.environ.get('BT_DIFFS', 12))


def rows(n):
    return [l.rstrip('\n').split('\t') for l in open('work/gx/gm_gm%d.tsv' % n) if l.strip()]


def fragments(want):
    """va -> [(instructions, donor va, donor source, first line, last line, how placed)]"""
    out = {}
    if os.path.exists('work/sim/fragments.tsv'):
        for r in csv.DictReader(open('work/sim/fragments.tsv', errors='replace'), delimiter='\t'):
            v = r['va'].upper()
            if v in want and int(r['instr']) >= 12 and r['src_first'].isdigit():
                out.setdefault(v, []).append((int(r['instr']), r['qpos'], r['donor_va'], r['donor_src'], int(r['src_first']), int(r['src_last']), r['placed'], r['exact_frac']))
    return out


def packet(n, frag=False):
    import prm
    rels = {}
    if os.path.exists(RELFILE):
        want = set(r[0] for r in rows(n))
        for r in csv.DictReader(open(RELFILE, errors='replace'), delimiter='\t'):
            if r['va'].upper() in want and float(r['score']) >= 0.6:
                rels.setdefault(r['va'].upper(), []).append((float(r['score']), r['relative_src']))
    frags = fragments(set(r[0] for r in rows(n))) if frag else {}
    names = {}
    for r in csv.DictReader(open('work/gx/winmac.tsv', errors='replace'), delimiter='\t'):
        names[r['win_va'].upper().replace('0X', '').zfill(8)] = r['mac_name']
    o = []
    for r in rows(n):
        va, size, best, shape = r[0], r[1], r[2], r[3]
        rel = r[7] if len(r) > 7 else ''
        o.append('=' * 70)
        o.append('FUNCTION %s  %s B  shape %s  family %s  Mac name (a hint): %s' % (va, size, shape, r[6] if len(r) > 6 else '', names.get(va, '?')[:70]))
        # HDR=1 (opt-in, 18 Nov): name the shared class header (work/types/inc) for a function of a known class
        if os.environ.get('HDR'):
            sys.path.insert(0, 'work/types/inc')
            import hdrseed
            _h = hdrseed.hint(va)
            if _h:
                o.append(_h)
        d = subprocess.run([sys.executable, 'tools/fdiff.py', 'dis', '0x' + va], capture_output=True, text=True, errors='replace').stdout.splitlines()
        # (fdiff dis runs on past the end of the function: stop at its size)
        end = int(va, 16) + int(size)
        # The recorded size can be too small (00726510: 61 B of 480), so carry on to the first int3
        # padding, or a return that ends on a 16-byte boundary.
        keep = d[:1]
        for i, l in enumerate(d[1:], 1):
            if re.match(r'[0-9A-F]{8}', l) and int(l[:8], 16) >= end:
                if ' int3' in l:
                    break
                nxt = d[i + 1][:8] if i + 1 < len(d) else ''
                keep.append(l)
                if re.search(r'\sret\b', l) and re.match(r'[0-9A-F]{8}$', nxt) and int(nxt, 16) % 16 == 0:
                    break
                continue
            if ' int3' not in l:
                keep.append(l)
        d = keep
        o.append('--- original:')
        fl = open(best, errors='replace').readline().strip() if os.path.exists(best) else ''
        if fl.startswith('// flags'):
            o.append('(compiled with %s; bt.py adds this line for you)' % fl)
        o += [re.sub(r'^([0-9A-F]{8})  [0-9a-f]+\s+', r'\1 ', l) for l in d[1:DIS_LINES + 1]]
        if len(d) > DIS_LINES + 1:
            o.append('... %d more lines: run tools/fdiff.py dis 0x%s if you need them' % (len(d) - DIS_LINES - 1, va))
        try:
            raw = open(best, encoding='latin-1', newline='').read()
            sp = prm.split_source(raw, va)
        except Exception:
            sp = None
        o.append('--- current draft (%s):' % best)
        o.append((sp[2].strip() + ' {\n' + sp[3] + '}')[:DRAFT_CHARS] if sp else '(whole-file draft, see the file)')
        for k, (sc, src) in enumerate(sorted(rels.get(va, []), reverse=True)[:3]):
            if not os.path.exists(src):
                continue
            band = 'strong' if sc >= 0.8 else 'likely' if sc >= 0.7 else 'weak'
            t = open(src, errors='replace').read()
            o.append('--- relative %d (%s, score %.2f, %s; may still be unrelated):' % (k + 1, src, sc, band))
            o.append(t[:REL_CHARS if k == 0 else REL_CHARS // 2])
        for ins, qpos, dva, dsrc, a, b, placed, ex in sorted(frags.get(va, []), reverse=True)[:3]:
            p = 'reconstruction/' + dsrc
            if os.path.exists(p):
                ls = open(p, errors='replace').read().split('\n')
                o.append('--- fragment hint: instructions from %s (%d long, exact %s) have the same shape as this part of %s, source lines %d-%d (%s). Read it and write your own:' % (qpos, ins, ex, dsrc, a, b, placed))
                o += ['    ' + l for l in ls[max(0, a - 1):b][:14]]
    p = 'work/bt/gm%d_packet.txt' % n
    open(p, 'w', encoding='utf-8', newline='\n').write('\n'.join(o) + '\n')
    print(p, os.path.getsize(p), 'bytes,', len(rows(n)), 'functions')


def grade(va, stem, sym):
    import fndb
    import var
    ms = var.measures('work/%s.obj' % stem, re.escape(sym) + '$', int(va, 16))
    if not ms:
        return None
    return fndb.status_of(ms['strict'], ms['rel'], ms['shape_rel']), ms


def apply(n, f):
    import scanb
    import var
    want = {r[0]: r for r in rows(n)}
    text = open(f, encoding='latin-1', newline='').read().replace('\r\n', '\n')
    parts = re.split(r'^//@@ *([0-9A-Fa-f]{8})[^\n]*\n', text, flags=re.M)
    out = {}
    todo = []
    before = {}
    os.makedirs('work/bt/out', exist_ok=True)
    va_raw = {}
    for i in range(1, len(parts), 2):
        va = parts[i].upper()
        va_raw[va] = parts[i]
        p = 'dec/gm%d_%s.cpp' % (n, va)
        if os.path.exists(p):
            before[va] = open(p, encoding='latin-1', newline='').read()
        if os.path.exists(BEST % (n, va)):
            before[va] = open(BEST % (n, va), encoding='latin-1', newline='').read()
        # the draft's compiler flags go with the function (most of the framework is /O1)
        if va in want and not parts[i + 1].lstrip().startswith('// flags') and os.path.exists(want[va][2]):
            fl = open(want[va][2], errors='replace').readline().strip()
            if fl.startswith('// flags'):
                parts[i + 1] = fl + '\n' + parts[i + 1]
        # a worker's block is the whole file, so a later splice must replace its declarations too
        # (gm535 lost a round to duplicates). Seeds (_r0) are whole drafts with other functions: no marker.
        if not f.endswith('_r0.txt') and '//@@block' not in parts[i + 1]:
            head, nl, rest = parts[i + 1].partition('\n')
            if head.startswith('// flags'):
                parts[i + 1] = head + nl + '//@@block %s\n' % va + rest
            else:
                parts[i + 1] = '//@@block %s\n' % va + parts[i + 1]
        open(p, 'w', encoding='latin-1', newline='\n').write(parts[i + 1])
        o = 'work/bt/out/gm%d_%s.txt' % (n, va)
        out[va] = (p, o)
        todo.append((os.path.abspath(p), o))
    if not todo:
        sys.exit('no //@@ blocks in ' + f)
    stdout = sys.stdout
    sys.stdout = open(os.devnull, 'w')
    scanb.run(todo, 4)
    sys.stdout = stdout
    lg = 'work/gm%d_log.tsv' % n
    best = {}
    if os.path.exists(lg):
        for l in open(lg):
            c = l.rstrip('\n').split('\t')
            if len(c) > 5:
                best[c[0]] = c
    order = {'rough': 0, 'draft': 1, 'near': 2, 'match': 3}
    # near target (work/bt/gm<N>.near, dealt by mkbig with STATUS=draft): drafts aim for near, so they get
    # full-line diffs, and within a grade the kept version is the one with the lower rel, not shape
    nearmode = os.path.exists('work/bt/gm%d.near' % n)
    matchmode = os.path.exists('work/bt/gm%d.match' % n)
    metric = 'rel' if nearmode else 'shape_rel'
    sf = 'work/bt/gm%d_%s.tsv' % (n, 'rel' if nearmode else 'shape')
    shapes = {}
    if os.path.exists(sf):
        shapes = {l.split('\t')[0]: float(l.split('\t')[1]) for l in open(sf) if l.strip()}
    counts = {}
    diffs = []
    close = []
    for va, (p, o) in sorted(out.items()):
        t = open(o, errors='replace').read() if os.path.exists(o) else ''
        recs, errs, _ = var.parse_dec(t)
        rec = next((r for r in recs if r['va'] == va), None)
        prev = best.get(va)
        attempts = int(prev[4]) + 1 if prev else 1
        if not rec:
            print('%s ERROR %s' % (va, (errs[0] if errs else t.strip()[:110])[:130]))
            counts['error'] = counts.get('error', 0) + 1
            shape0 = want[va][3] if va in want else ''
            if not prev:
                best[va] = [va, want[va][1] if va in want else '', shape0, 'rough', str(attempts), p, 'did not compile']
            else:
                prev[4] = str(attempts)
                if va in before:    # a failed rewrite must not replace a working source
                    open(p, 'w', encoding='latin-1', newline='').write(before[va])
            continue
        if rec['status'] == 'MATCH':
            g, line, ms = 'match', 'MATCH', None
            for _ in range(3):      # (a compile under load occasionally returns nothing)
                k = subprocess.run([sys.executable, 'tools/keep.py', p, 'dec/gm%d_%s_m.cpp' % (n, va), va], capture_output=True, text=True, errors='replace')
                last = (k.stdout.strip().splitlines() or ['?'])[-1]
                if last.startswith('READY') or 'no summary' not in last:
                    break
            line += ' ' + ('kept' if last.startswith('READY') else 'keep says: ' + last[:80])
        else:
            # (scanb's text is already formatted: the symbol is the name's last token)
            rec['name'] = rec['name'].split()[-1]
            res = grade(va, os.path.splitext(os.path.basename(p))[0], rec['name'])
            if not res:
                g, line, ms = 'rough', 'no measure (%s)' % rec['status'], None
            else:
                g, ms = res
                line = '%s strict %d rel %.2f shape %.2f (near rel<=.15, draft shape<=.10)' % (g, ms['strict'], ms['rel'], ms['shape_rel'])
                # (match target, work/bt/gm<N>.match: near misses aim for exact, so they get full diffs too)
                if g == 'rough' or (nearmode and g == 'draft') or (matchmode and g == 'near'):
                    diffs.append((va, p, rec['name']))
                elif g in ('near', 'draft') and ms['strict'] <= (12 if g == 'near' else 25):
                    close.append((va, p, rec['name'], ms['strict']))
        print('%s %s' % (va, line))
        counts[g] = counts.get(g, 0) + 1
        # within a grade, a rewrite must not lose shape already gained (gm447, gm455 slid back)
        sh = ms[metric] if ms else None
        same = prev and order[g] == order.get(prev[3], 0)
        if not prev or order[g] > order.get(prev[3], 0) or (same and (sh is None or va not in shapes or sh <= shapes[va] + 0.005)):
            if sh is not None:
                shapes[va] = sh
            best[va] = [va, want[va][1] if va in want else '', want[va][3] if va in want else '', g, str(attempts), p, '']
            os.makedirs('work/bt/best', exist_ok=True)
            open(BEST % (n, va), 'w', encoding='latin-1', newline='').write(parts[parts.index(va_raw[va]) + 1])
        elif (same or (g == 'rough' and prev[3] == 'draft')) and 'KEEP-WORSE' in parts[parts.index(va_raw[va]) + 1]:
            # (20 Nov: also draft -> rough, gm1431 lost one; fndb grades the best attempt file anyway)
            # the worker marked a behaviour fix toward the original that scores worse for now (gm951, gm952,
            # gm958 had theirs reverted): keep it to tune from. fndb still grades on the best attempt file.
            prev[4] = str(attempts)
            prev[5] = p
            if sh is not None:
                shapes[va] = sh
            print('    (KEEP-WORSE: kept your %s version of %s although it scores worse)' % (g, va))
        else:
            prev[4] = str(attempts)
            if va in before:        # keep the better earlier source on disk
                open(p, 'w', encoding='latin-1', newline='').write(before[va])
                print('    (kept your earlier %s version of %s)' % (prev[3], va))
    with open(sf, 'w', newline='\n') as w:
        for k, v in shapes.items():
            w.write('%s\t%f\n' % (k, v))
    with open(lg, 'w', newline='\n') as w:
        for c in best.values():
            w.write('\t'.join(c) + '\n')
    tot = {}
    for c in best.values():
        tot[c[3]] = tot.get(c[3], 0) + 1
    print('THIS ROUND:', counts, '| BEST SO FAR:', tot, '| list', len(want))
    # near misses a few lines off: often cheap to finish, unlike tuning a draft
    for va, p, sym, st in close[:20]:
        stem = os.path.splitext(os.path.basename(p))[0]
        print('--- %s close to exact (strict %d)' % (va, st))
        r = subprocess.run([sys.executable, 'tools/var.py', 'diff', 'work/%s.obj' % stem, va, '--sym', re.escape(sym) + '$', '-c', '0'], capture_output=True, text=True, errors='replace')
        ls = [l for l in r.stdout.splitlines() if l[:1] in '+-' or l.startswith('@@')]
        print('\n'.join(l[:64] for l in ls[:14]))
    for va, p, sym in diffs[:DIFFS]:
        stem = os.path.splitext(os.path.basename(p))[0]
        print('--- %s %s diff' % (va, 'full-line' if nearmode else 'mnemonic'))
        r = subprocess.run([sys.executable, 'tools/var.py', 'diff', 'work/%s.obj' % stem, va, '--sym', re.escape(sym) + '$'] + (['-c', (open('work/bt/gm%d.ctx' % n).read().strip() if os.path.exists('work/bt/gm%d.ctx' % n) else '1')] if nearmode else ['--mnem']), capture_output=True, text=True, errors='replace')
        ls = r.stdout.splitlines()
        full = ls
        if nearmode and os.path.exists('work/bt/gm%d.sem' % n):
            if 'work/gx' not in sys.path:
                sys.path.insert(0, 'work/gx')
            import semdiff
            ls = semdiff.filter(ls)
        # big functions: the whole diff goes to a file, so workers need not rebuild it with tools/var.py (gm948)
        if nearmode and len(ls) > DIFF_LINES:
            fp = 'work/bt/%s_diff.txt' % stem
            open(fp, 'w', encoding='utf-8').write(r.stdout)
            print('(diff is %d lines; all of it is in %s, read further hunks from there with offset/limit)' % (len(ls), fp))
        print('\n'.join(l if l.startswith('RESIDUE') else l[:(90 if nearmode else 60)] for l in ls[:DIFF_LINES]))
        if nearmode:    # mechanical faults read off the diff and source (work/gx/nearlint.py)
            try:
                if 'work/gx' not in sys.path:
                    sys.path.insert(0, 'work/gx')
                import nearlint
                sz = want[va][1] if va in want else 0
                for h in nearlint.hints(va, int(sz or 0), open(p, encoding="latin-1").read(), full):
                    print('hint: ' + h[:240])
                # jumps print as J in the diff: report branches that land on a different instruction (13 Nov)
                for h in nearlint.jump_hints('work/%s.obj' % stem, sym, int(va, 16)):
                    print('hint: ' + h[:300])
                # 6+ hex-digit immediates print as R: report float/int immediates that differ (13 Nov)
                for h in nearlint.imm_hints('work/%s.obj' % stem, sym, int(va, 16)):
                    print('hint: ' + h[:300])
            except Exception as e:
                print('hint: (checker failed: %s)' % e)
        if len(ls) > DIFF_LINES:
            print('... %d more' % (len(ls) - DIFF_LINES))


def regrade(n):
    """Grade the worker's edited dec/gm<N>_<VA>.cpp files in place."""
    os.environ.setdefault('BT_DIFF_LINES', '400')
    f = 'work/bt/gm%d_edit.txt' % n
    with open(f, 'w', encoding='latin-1', newline='\n') as w:
        for r in rows(n):
            p = 'dec/gm%d_%s.cpp' % (n, r[0])
            if os.path.exists(p):
                w.write('//@@ %s\n' % r[0] + open(p, encoding='latin-1', newline='').read().replace('\r\n', '\n') + '\n')
    apply(n, f)


def splice(n, f):
    """Replace whole functions: each //@@ <VA> block in f takes the place of that function's
    code_seg section in dec/gm<N>_<VA>.cpp, keeping the rest of the file. Declarations in a
    block stay with it. Then regrade."""
    text = open(f, encoding='latin-1', newline='').read().replace('\r\n', '\n')
    parts = re.split(r'^//@@ *([0-9A-Fa-f]{8})[^\n]*\n', text, flags=re.M)
    for i in range(1, len(parts), 2):
        va = parts[i].upper()
        p = 'dec/gm%d_%s.cpp' % (n, va)
        t = open(p, encoding='latin-1', newline='').read().replace('\r\n', '\n')
        m = re.search(r'#pragma code_seg\("\.text\$%s"\)[^\n]*\n' % va, t, re.I)
        if not m:
            print('%s: no code_seg section in %s' % (va, p))
            continue
        e = t.find('#pragma code_seg', m.end())
        end = t.find('\n', e) + 1 if e >= 0 else len(t)
        # a marker keeps a block's declarations with it, so splicing again replaces them too
        # instead of defining them twice (gm460, gm466, gm470 each lost a round to this)
        mark = '//@@block %s\n' % va
        start = t.find(mark)
        start = start if 0 <= start < m.start() else m.start()
        open(p, 'w', encoding='latin-1', newline='\n').write(t[:start] + mark + parts[i + 1].rstrip() + '\n' + t[end:])
    regrade(n)


if __name__ == '__main__':
    if sys.argv[1] == 'splice':
        globals()['DIFF_LINES'] = int(os.environ.get('BT_DIFF_LINES', 400))
        globals()['DIFFS'] = int(os.environ.get('BT_DIFFS', 20))
        splice(int(sys.argv[2]), sys.argv[3])
    elif sys.argv[1] == 'regrade':
        globals()['DIFF_LINES'] = int(os.environ.get('BT_DIFF_LINES', 400))
        globals()['DIFFS'] = int(os.environ.get('BT_DIFFS', 20))
        regrade(int(sys.argv[2]))
    elif sys.argv[1] == 'packet':
        packet(int(sys.argv[2]), '--frag' in sys.argv)
    else:
        if os.path.exists('work/bt/gm%s.big' % sys.argv[2]):
            globals()['DIFF_LINES'] = int(os.environ.get('BT_DIFF_LINES', 400))
            globals()['DIFFS'] = int(os.environ.get('BT_DIFFS', 20))
        apply(int(sys.argv[2]), sys.argv[3])
