"""Brief packets for context-pruned workers (pilot 20 Nov): from a LEAN mkbig packet keep the
header, Mac name and called-functions table; replace the whole current source with its line
range; append regions.py --genuine output (this also warms the --delta cache, so the worker's
first run after an edit prints only what changed).
python work/gx/mkbrief.py <N>   -> work/bt/gm<N>_brief.txt"""
import os, re, subprocess, sys
n = int(sys.argv[1])
pk = open('work/bt/gm%d_packet.txt' % n, encoding='utf-8').read().split('\n')
out = []; skip = False; cur = None; secs = []
for l in pk:
    m = re.match(r'FUNCTION ([0-9A-F]{8})', l)
    if m:
        if cur: secs.append(cur)
        cur = [m.group(1), []]; skip = False
    if l.startswith('--- current source'):
        cur[1].append(l.replace('(read only that range before editing)', '(Read only the lines a region below names, with offset/limit)'))
        skip = True; continue
    if l.startswith('=====') or l.startswith('== ') or (skip and l.startswith('--- ')):
        skip = False
    if l.startswith('== strict') or l.startswith('== loose'):
        skip = True; continue
    if not skip and cur:
        cur[1].append(l)
if cur: secs.append(cur)
idx = []
for va, lines in secs:
    st = len(out)
    out += lines
    f = 'dec/gm%d_%s.cpp' % (n, va)
    c = 'work/big/rcache/%s_%s.json' % (os.path.basename(f), va)
    if os.path.exists(c): os.remove(c)
    r = subprocess.run([sys.executable, 'work/big/regions.py', f, va, '--genuine', '--delta'],
                       capture_output=True, text=True, timeout=600)
    out.append('--- regions.py --genuine (already run once; your next run prints only changes):')
    out += r.stdout.rstrip('\n').split('\n')
    if not os.environ.get('NOFACTS'):
        fr = subprocess.run([sys.executable, 'work/facts/facts.py', 'brief', va], capture_output=True, text=True, timeout=300)
        if fr.stdout.strip():
            out.append('--- proven declarations (from byte-identical code; trust these over the draft declarations; CONFLICT lines are unresolved):')
            out += fr.stdout.rstrip().split(chr(10))
    # main 25 Nov: STLport hints (work/stlh/mkhints.py; rerun it after each fndb rebuild)
    hp = 'work/stlh/hint/%s.txt' % va
    if not os.environ.get('NOSTLH') and os.path.exists(hp):
        hl = open(hp, encoding='utf-8').read().rstrip('\n').split('\n')
        conf = hl[0].rsplit('confidence ', 1)[-1].strip() if hl else ''
        if '(covered,' not in hl[0]:
            if conf == 'low':
                hl = [hl[0]] + [x for x in hl[1:] if x.startswith(('Container', 'Alloc'))]
            if len(hl) > 1:
                out.append('--- STL (if a STL HINT is present, declare the real std:: container and call its members; '
                           'never call RZSTLAlloc/RZSTLFree directly; for "this IS an STLport member" follow HANDBOOK 10):')
                out += hl
    out.append('')
    if os.environ.get('BATCH'):
        # batch pilot (20 Nov): compact sections for many small functions in one file
        keep, ncall, nfact, mode = [], 0, 0, ''
        for x in out[st:]:
            if x.startswith('--- called functions'): mode = 'call'
            elif x.startswith('--- proven declarations'): mode = 'fact'
            elif x.startswith('---') or x.startswith('=='): mode = ''
            if x.endswith(': permuter work') or x.startswith('focus (prmf.py'): continue
            if mode == 'call' and not x.startswith('---'):
                ncall += 1
                if ncall > 8: continue
            if mode == 'fact' and not x.startswith('---'):
                nfact += 1
                if nfact > 8: continue
            keep.append(x[:220])
        out[st:] = keep
    fp = 'work/bt/gm%d_brief_%s.txt' % (n, va)
    open(fp, 'w', encoding='utf-8', newline='\n').write('\n'.join(out[st:]))
    hd = next((x for x in lines if x.startswith('FUNCTION')), 'FUNCTION ' + va)
    idx.append('%s\n    brief: %s (%d chars)' % (hd, fp, sum(len(x) + 1 for x in out[st:])))
if os.environ.get('BATCH'):
    open('work/bt/gm%d_batch.txt' % n, 'w', encoding='utf-8', newline='\n').write('\n'.join(out) + '\n')
p = 'work/bt/gm%d_brief.txt' % n
open(p, 'w', encoding='utf-8', newline='\n').write(
    "Index: one brief file per function. Work one function at a time and Read only that function's brief file.\n\n"
    + '\n'.join(idx) + '\n')
print(p, sum(len(x) + 1 for x in out), 'chars in', len(secs), 'per-function files')
