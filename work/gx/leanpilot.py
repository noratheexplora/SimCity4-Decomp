"""Lean propagation lists (14 Nov pilot): the cost per byte is dominated by the agent reading packets, drafts
and templates. Here every function starts from its autoclone seed (dec/ac_<VA>.cpp: the template renamed and
constant-mapped, already compiling), the seeds are graded once by bt.py (zero tokens), and the packet is just
that grading (table + diffs) plus the template location for reference. No Ghidra draft, no full sources.

  python work/gx/leanpilot.py <N> <count> [--min-sim 0.65] [--tiers fz,mnem,regs]
-> work/gx/gm_gm<N>.tsv, dec/gm<N>_<VA>.cpp, work/bt/gm<N>_packet.txt"""
import csv, glob, os, re, subprocess, sys
D = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
os.chdir(D)
n, count = int(sys.argv[1]), int(sys.argv[2])
minsim = float(sys.argv[sys.argv.index('--min-sim') + 1]) if '--min-sim' in sys.argv else 0.65
dealt = set()
for f in glob.glob('work/gx/gm_gm1[2-9][0-9][0-9].tsv'):
    dealt |= {l.split('\t')[0] for l in open(f)}
ac = {}
for l in open('work/gx/autoclone.tsv'):
    w = l.rstrip('\n').split('\t')
    if len(w) >= 5 and w[3] == 'no' and w[4].startswith('DIFF'):
        ac[w[0]] = (w[1], w[2])
size = {r['va'].upper(): int(r['size'] or 0) for r in csv.DictReader(open('work/fndb.tsv', encoding='latin-1'), delimiter='\t')}
tplfile = {}
for r in csv.DictReader(open('work/gx/prop65.tsv'), delimiter='\t'):
    tplfile[(r['target'], r['template'])] = r['file']
def sim(t):
    return 1.0 if t in ('regs', 'mnem') else float(t[2:])
pick = sorted(((va, tpl, tier) for va, (tpl, tier) in ac.items() if va not in dealt and sim(tier) >= minsim),
              key=lambda x: (-sim(x[2]), -size.get(x[0], 0)))[:count]
if not pick:
    sys.exit('nothing to deal')
with open('work/gx/gm_gm%d.tsv' % n, 'w', newline='\n') as w:
    for va, tpl, tier in pick:
        w.write('\t'.join((va, str(size.get(va, 0)), 'dec/ac_%s.cpp' % va, '', '1', '', '', '')) + '\n')
open('work/gx/gm_gm%d.tsv.np' % n, 'w').close()
for ext in ('big', 'near', 'match'):
    open('work/bt/gm%d.%s' % (n, ext), 'w').close()
r0 = 'work/bt/gm%d_r0.txt' % n
with open(r0, 'w', encoding='latin-1', newline='\n') as w:
    for va, tpl, tier in pick:
        w.write('//@@ %s\n' % va + open('dec/ac_%s.cpp' % va, encoding='latin-1').read() + '\n')
env = dict(os.environ, BT_DIFF_LINES='30', BT_DIFFS=str(count))
out = subprocess.run([sys.executable, 'work/gx/bt.py', 'apply', str(n), r0], capture_output=True, text=True, errors='replace', env=env).stdout
hdr = ['LEAN SIBLING LIST gm%d: %d functions, %d B. Each dec/gm%d_<VA>.cpp ALREADY holds a compiling clone of a matched' % (n, len(pick), sum(size.get(p[0], 0) for p in pick), n),
       'sibling (types/functions renamed with a _<VA> suffix, constants mapped). The grading of those clones is below.',
       'Fix only what the diffs show. Read the template only if a diff needs it (path given). Budget: ONE bt.py apply',
       'and ONE bt.py regrade, then stop and report. Do not read other files unless a diff cannot be understood without them.', '']
for va, tpl, tier in pick:
    hdr.append('  %s <- template %s (%s) in %s' % (va, tpl, tier, tplfile.get((va, tpl), '?')))
open('work/bt/gm%d_packet.txt' % n, 'w', encoding='latin-1', newline='\n').write('\n'.join(hdr) + '\n\n' + out)
print('gm%d: %d functions, %d B, packet %d bytes' % (n, len(pick), sum(size.get(p[0], 0) for p in pick), len('\n'.join(hdr)) + len(out)))
print(out.splitlines()[-1] if out.strip() else 'no bt output')
