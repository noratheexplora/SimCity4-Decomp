"""Fold a finished game worker in: usage, ledger, queue (deduped by VA).
    python work/gx/fold.py <prefix> <tokens> <tools> "<desc>" <queue file>
Skips _m files that share a VA with anything already queued (q_next19x-20x)
or integrated (reconstruction/src)."""
import glob, os, re, subprocess, sys
pre, tok, tools, desc, q = sys.argv[1:6]
# a placeholder call (tokens 0, queue /dev/null) wrote zero-token ledger rows and dropped queued matches
# four times (gm986, gm1007, gm1014, gm1038): refuse it
if not tok.isdigit() or int(tok) <= 0 or not desc.strip() or q in ('/dev/null', 'NUL'):
    sys.exit('fold.py: refusing: tokens must be > 0, desc non-empty and a real queue file (got %r %r %r)' % (tok, desc, q))
PY = sys.executable
print(subprocess.run([PY, 'tools/txstats.py', 'record', pre, pre], capture_output=True, text=True).stdout.strip().splitlines()[-1])
subprocess.run([PY, 'tools/ledger.py', 'add', pre, __import__('os').environ.get('FOLD_MODEL', 'sonnet'), tok, tools, desc])
VA = re.compile(r'(?:\.text\$|@place )([0-9A-Fa-f]{8})')
def vas(f):
    try:
        return set(v.upper() for v in VA.findall(open(f, errors='replace').read()))
    except OSError:
        return set()
seen = set()
for qf in glob.glob('work/q_next*.txt'):
    for l in open(qf):
        seen |= vas(l.split(':')[0])
for f in glob.glob('reconstruction/src/**/*.c*', recursive=True):
    seen |= vas(f)
add = []
for f in sorted(glob.glob('dec/%s_*_m.cpp' % pre)):
    v = vas(f)
    if not v or v & seen:
        print('skip', f, sorted(v & seen)); continue
    seen |= v
    f = f.replace(os.sep, '/')
    b = os.path.basename(f)[:-4]
    add.append('%s:%s.cpp\n' % (f, b.upper()))
open(q, 'a', newline='\n').writelines(add)
print(len(add), 'queued ->', q)
