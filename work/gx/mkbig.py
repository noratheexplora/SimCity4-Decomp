"""Large rough functions close to the draft line, for workers who patch rather than rewrite.
python work/gx/mkbig.py <N> <min_size> <max_size> <min_shape> <max_shape> [maxbytes=8000] [per=8]
 -> work/gx/gm_gm<N>.tsv, dec/gm<N>_<VA>.cpp (a copy to edit), work/bt/gm<N>_packet.txt
The goal counts rough bytes, so a large function is worth many small ones."""
import csv, os, re, subprocess, sys
REGION = os.environ.get('REGION', 'game')
n, lo, hi = int(sys.argv[1]), int(sys.argv[2]), int(sys.argv[3])
smin, smax = float(sys.argv[4]), float(sys.argv[5])
maxb = int(sys.argv[6]) if len(sys.argv) > 6 else 8000
per = int(sys.argv[7]) if len(sys.argv) > 7 else 8
hold = set(open('work/gx/hold.txt').read().upper().split())
if os.path.exists('work/gx/multichunk.tsv'):
    hold |= set(l.split('\t')[0].upper() for l in open('work/gx/multichunk.tsv'))
# STATUS=draft: deal drafts toward near, banded and ranked by rel instead of shape (work/gx/PROMPT_neard.md)
STATUS = os.environ.get('STATUS', 'rough')
# STATUS=near: near misses toward exact matches (work/gx/PROMPT_nearm.md); also rel-ranked, full-line diffs
NEARISH = STATUS in ('draft', 'near')
METRIC = 'rel' if NEARISH else 'shape'
DEALT = 'work/gx/big_dealt.txt' if STATUS == 'rough' else 'work/gx/near_dealt.txt'
dealt = set(open(DEALT).read().split()) if os.path.exists(DEALT) and not os.environ.get('REDEAL') else set()  # REDEAL=1: second attempts (use with ONLY)
if os.environ.get('REDEAL') and not os.environ.get('NOSKIP'):    # (NOSKIP=1: deliberate family redeal) still skip the last lists, so two redeals in a row stay disjoint (gm1082, gm1105 duplicated)
    for _k in range(max(0, n - 60), n):
        if os.path.exists('work/gx/gm_gm%d.tsv' % _k):
            dealt |= set(l.split('	')[0] for l in open('work/gx/gm_gm%d.tsv' % _k))
# ONLY=<file>: deal only these VAs (first column), e.g. the drafts a permuter pass left behind
ONLY = set(l.split('	')[0].strip().upper() for l in open(os.environ['ONLY']) if l.strip()) if os.environ.get('ONLY') else None
rows = []
for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t'):
    va = r['va'].upper().replace('0X', '').zfill(8)
    if r['region'] != REGION or r['status'] not in (STATUS, os.environ.get('ALSO_STATUS', STATUS)) or r['kind'] != 'code' or va in hold or va in dealt or (ONLY is not None and va not in ONLY) or not r['best_file']:
        continue
    size = int(r['size'] or 0)
    sh = float(r[METRIC] or 1)
    if not lo <= size < hi or not smin <= sh < smax or (int(va, 16) % 16 and not os.environ.get('NOALIGN')) or (0x823000 <= int(va, 16) < 0x870000 and not os.environ.get('INCLUDE_REN')):
        continue
    # bt.py saves sources as .cpp, and a C draft will not compile as C++ (gm436, gm437 lost rounds to it)
    if not r['best_file'].endswith('.cpp') and not os.environ.get('ALLOW_C'):
        continue
    try:
        if os.path.getsize(r['best_file']) > 400000:
            continue
    except OSError:
        continue
    # draft grades on the lowest shape of any attempt, but best_file is the lowest strict one: gm541 was dealt
    # 0.18 and started from 0.39. Start from the permuter's shape copy when there is one.
    if STATUS == 'rough' and os.path.exists('dec/prms_%s.cpp' % va):
        r['best_file'] = 'dec/prms_%s.cpp' % va
    rows.append((sh, size, va, r))
# INCLUDE_REN=1 (12 Nov): deal 0x823000-0x870000 too (renderer blenders, EA sound lib, cRZURL), excluded since gm285-297
ONLYREN = os.environ.get('INCLUDE_REN') == 'only'
if ONLYREN:
    rows = [x for x in rows if 0x823000 <= int(x[2], 16) < 0x870000]
rows.sort(key=(lambda x: -x[1]) if os.environ.get('BIG_FIRST') else (lambda x: x[:2]))
# ONLY_ORDER=1 (13 Nov): keep the ONLY file's own ranking (e.g. bytes per differing line for near->match)
if os.environ.get('ONLY_ORDER') and os.environ.get('ONLY'):
    _rank = {l.split('	')[0].strip().upper(): i for i, l in enumerate(open(os.environ['ONLY'])) if l.strip()}
    rows.sort(key=lambda x: _rank.get(x[2].upper().replace('0X', '').zfill(8), 1 << 30))
print(len(rows), 'candidates,', sum(x[1] for x in rows), 'B')
pick, b = [], 0
sys.path.insert(0, 'work/gx')
import compactdis
NOFLOAT = float(os.environ.get('NOFLOAT', 0))    # e.g. 0.15: pass over float-heavy functions, which mostly end just short
# BUDGET: deal functions until the list holds about this many instructions, so a worker's fixed overhead is shared
BUDGET = int(os.environ.get('BUDGET', 0))
# GROUP=1: fill the list from the one Mac class with the most rough bytes in range, so functions can share structs
if os.environ.get('GROUP'):
    _m = compactdis.macnames()
    _g = {}
    for x in rows:
        _n = _m.get(int(x[2], 16), '')
        if '::' in _n:
            _g.setdefault(_n.split('::')[0], []).append(x)
    if _g:
        _c = max(_g, key=lambda c: sum(y[1] for y in _g[c]))
        print('class', _c, len(_g[_c]), 'functions', sum(y[1] for y in _g[_c]), 'B')
        rows = _g[_c]
ninstr = 0
FLOATMIN = float(os.environ.get('FLOATMIN', 0))  # e.g. 0.25: only float-heavy functions
for x in rows:
    if pick and (len(pick) >= per or b + x[1] > maxb):
        continue
    if BUDGET and ninstr >= BUDGET:
        break
    if FLOATMIN:
        ls, _ = compactdis.compact(int(x[2], 16), int(x[2], 16) + x[1])
        fp = sum(1 for l in ls if l.startswith('f') and not l.startswith('fun'))
        if not ls or fp / len(ls) < FLOATMIN or any(re.search(r'\b[xm]mm\d', l) for l in ls):
            continue
    if NOFLOAT:
        ls, _ = compactdis.compact(int(x[2], 16), int(x[2], 16) + x[1])
        fp = sum(1 for l in ls if l.startswith('f') and not l.startswith('fun'))
        if ls and fp / len(ls) > NOFLOAT:
            continue
        # MMX and SSE routines are probably hand-written asm, which the no-asm rule excludes (gm576 stalled at 0.25)
        if any(re.search(r'\b[xm]mm\d', l) for l in ls):
            continue
    if BUDGET:
        _ls = compactdis.compact(int(x[2], 16), int(x[2], 16) + x[1])[0]
        _i = sum(1 for l in _ls if not l.endswith(':'))
        if pick and ninstr + _i > BUDGET * 1.25:
            continue
        ninstr += _i
    pick.append(x)
    b += x[1]
if not pick:
    sys.exit('nothing to deal')
with open('work/gx/gm_gm%d.tsv' % n, 'w', newline='\n') as w, open(DEALT, 'a') as d:
    for sh, size, va, r in pick:
        w.write('\t'.join((va, str(size), r['best_file'], r['shape'], r['rel'] or '1', r['triage'], '', '')) + '\n')
        d.write(va + '\n')
open('work/gx/gm_gm%d.tsv.np' % n, 'w').close()
open('work/bt/gm%d.big' % n, 'w').close()
if NEARISH:
    open('work/bt/gm%d.near' % n, 'w').close()
    # SEM=1: bt.py shows a semantic diff (register-only hunks/lines hidden, work/gx/semdiff.py), 13 Nov
    if os.environ.get('SEM'):
        open('work/bt/gm%d.sem' % n, 'w').close()
    # CTX=<k>: k context lines around each diff hunk instead of 1 (work/bt/gm<N>.ctx), 13 Nov pilot
    if os.environ.get('CTX'):
        open('work/bt/gm%d.ctx' % n, 'w').write(os.environ['CTX'])
if STATUS == 'near':
    open('work/bt/gm%d.match' % n, 'w').close()
r0 = 'work/bt/gm%d_r0.txt' % n
with open(r0, 'w', encoding='latin-1', newline='\n') as w:
    for sh, size, va, r in pick:
        if r['best_file'].endswith('.cpp'):
            src = open(r['best_file'], encoding='latin-1', newline='').read().replace('\r\n', '\n')
            # TYPES=1 (pilot): generated vtable/interface structs (work/gx/vtypes.py) go into the seed's
            # preamble, so workers patch with them instead of writing their own
            if os.environ.get('TYPES') and '---- generated vtable types' not in src:
                sys.path.insert(0, 'work/gx')
                import vtypes
                blk = vtypes.block(int(va, 16), src)
                if blk:
                    h, nl, rest = src.partition('\n')
                    src = (h + nl + blk + rest) if h.startswith('// flags') else blk + src
            # HDR=1 (opt-in, 18 Nov): when the function's class has a shared header (work/types/inc) and the
            # draft's own struct for it is provably layout-equal, the seed #includes the header instead
            if os.environ.get('HDR'):
                sys.path.insert(0, 'work/types/inc')
                import hdrseed
                src, _hn = hdrseed.seed(src, va)
                print('HDR %s: %s' % (va, _hn))
            w.write('//@@ %s\n' % va + src + '\n')
env =dict(os.environ, BT_DIFF_LINES='400', BT_DIFFS='20')
out = subprocess.run([sys.executable, 'work/gx/bt.py', 'apply', str(n), r0], capture_output=True, text=True, errors='replace', env=env).stdout
sys.path.insert(0, 'work/gx')
import compactdis
mac = compactdis.macnames()
REWRITE_AT = float(os.environ.get('REWRITE_AT', 0.3))
skipdiff = set()
o = []
for sh, size, va, r in pick:
    p = 'dec/gm%d_%s.cpp' % (n, va)
    o.append('=' * 70)
    if STATUS == 'near':
        o.append('FUNCTION %s  %d B  rel %.3f (near miss; the goal is an exact match)  shape %s  edit this file: %s' % (va, size, sh, r['shape'], p))
    elif STATUS == 'draft':
        o.append('FUNCTION %s  %d B  rel %.3f (near is 0.15 or lower)  shape %s  edit this file: %s' % (va, size, sh, r['shape'], p))
    else:
        o.append('FUNCTION %s  %d B  shape %.3f (draft is 0.10 or lower)  edit this file: %s' % (va, size, sh, p))
    end = int(va, 16) + size
    lean, callees = compactdis.compact(int(va, 16), end)
    if int(va, 16) in mac:
        o.append('Mac name (a hint): ' + mac[int(va, 16)][:90])
    if os.environ.get('HDR'):
        sys.path.insert(0, 'work/types/inc')
        import hdrseed
        if hdrseed.hint(va):
            o.append(hdrseed.hint(va))
    # LEAN=1 (near target): the full-line diff below already shows the original's lines, so skip the listing
    if not (NEARISH and os.environ.get('LEAN')):
        o.append('--- original (addresses only at branch targets; a memory operand with no size is a dword; `;` notes come from the binary):')
        o += lean
    if callees:
        o.append('--- called functions: address, convention, stack arguments, Mac name where known (inferred, usually right):')
        o += callees
    if STATUS == 'rough' and sh >= REWRITE_AT:
        # far from the line, workers rewrite: the Ghidra body cost 32% of the packet and they call it unusable
        t = open(r['best_file'], encoding='latin-1', newline='').read().replace('\r\n', '\n')
        i = t.upper().find('.TEXT$' + va)
        j = t.find('#pragma code_seg', i + 20) if i >= 0 else -1
        body = t[max(i, 0):j if j > 0 else len(t)]
        o.append('--- start of the Ghidra draft, for names and signature only (%d of %d characters):' % (min(2500, len(body)), len(body)))
        o.append(body[:2500])
        if r['best_file'].endswith('.cpp') and os.path.exists(p):
            o.append('--- REWRITE recommended: write work/bt/gm%d_r1.txt as a //@@ %s block holding every declaration it needs, then run `venv/Scripts/python.exe work/gx/bt.py apply %d work/bt/gm%d_r1.txt`, which replaces the whole file; afterwards use Edit plus regrade, or splice.' % (n, va, n, n))
            skipdiff.add(va)
            continue
    elif not r['best_file'].endswith('.cpp'):
        # a C draft will not compile as C++: the worker writes this one from scratch, using it as a guide
        t = open(r['best_file'], encoding='latin-1', newline='').read().replace('\r\n', '\n')
        i = t.upper().find('.TEXT$' + va)
        j = t.find('#pragma code_seg', i + 20) if i >= 0 else -1
        o.append('--- no C++ source yet. Ghidra C draft, as a guide only (%s):' % r['best_file'])
        o.append(t[max(i, 0):j if j > 0 else len(t)][:30000])
    if not r['best_file'].endswith('.cpp'):
        skipdiff.add(va)
        o.append('--- REWRITE: put a complete source for this function in work/bt/gm%d_r1.txt as a //@@ %s block, then run `venv/Scripts/python.exe work/gx/bt.py apply %d work/bt/gm%d_r1.txt`; use regrade or splice after that.' % (n, va, n, n))
        continue
    if not os.path.exists(p):           # (the seed did not compile)
        o.append('--- no compiling source: rewrite as %s' % p)
        continue
    text = open(p, encoding='latin-1', newline='').read()
    lines = text.split('\n')
    # conversion drafts carry long preambles and other functions: show this function only
    a = next((i for i, l in enumerate(lines) if '.text$' + va in l.upper().replace('.TEXT$', '.text$')), 0)
    e = next((i for i in range(a + 1, len(lines)) if lines[i].startswith('#pragma code_seg')), len(lines) - 1)
    if os.environ.get('FULLSRC') and len(lines) <= int(os.environ.get('FULLSRC_MAX', 250)):
        # FULLSRC=1 (13 Nov pilot): the whole file, so the worker need not grep/sed its own declarations
        # (transcripts: ~17 grep/sed calls per worker, each a turn re-reading the whole context)
        o.append('--- current source: the whole file %s (%d lines; it is exactly as on disk, edit it with the Edit tool without reading it again):' % (p, len(lines)))
        o += lines
    else:
        o.append('--- current source, lines %d-%d of %d in the file (read only that range before editing):' % (a + 1, e + 1, len(lines)))
        o += lines[a:e + 1]
if len(skipdiff) < len(pick):
    o.append('=' * 70)
    o.append('--- grades and %s diffs for the sources above (- original, + yours):' % ('full-line' if NEARISH else 'mnemonic'))
    o.append(out)
p = 'work/bt/gm%d_packet.txt' % n
open(p, 'w', encoding='utf-8', newline='\n').write('\n'.join(o) + '\n')
print('gm%d: %d functions, %d B, shape %.3f-%.3f; packet %d bytes' % (n, len(pick), b, pick[0][0], pick[-1][0], os.path.getsize(p)))
print([l[:70] for l in out.splitlines() if 'THIS ROUND' in l])
