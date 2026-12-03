"""Integration pre-pass (14 Nov): give every type, free function and file-scope global a match file defines a
_<VA> suffix, so generic names (S309, W0, Cm, G13Q...) cannot collide at link time (LNK2005, BINDING CONFLICT,
DUP), each of which costs intq2 a bisect. Names that come from include headers, keywords and __ names are kept.
@place lines are rewritten with the same renames (MSVC mangled names spell class names out with @ terminators).
Each rewritten file is checked with tools/keep.py; only READY rewrites replace the queue line.

  python work/gx/uniqify.py <queue.txt> [--jobs 4]
writes <stem>u.cpp next to each file and rewrites the queue in place (backup <queue>.bak_uniq)."""
import concurrent.futures, os, re, shutil, subprocess, sys
D = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
os.chdir(D)
sys.argv, _args = sys.argv[:1] + ['work/gx/prop65.tsv'], sys.argv[1:]
JOBS = int(_args[_args.index('--jobs') + 1]) if '--jobs' in _args else 4
Q = [a for a in _args if not a.startswith('--') and not a.isdigit()][0]
src = open('work/gx/autoclone.py').read()
exec(src[:src.index('def insns(va):')])        # HDR, KW, KEEP_PREFIX, rename()

def place_rename(text, names, new):
    def f(m):
        line = m.group(0)
        for n in sorted(names, key=len, reverse=True):
            line = re.sub(r'(?<=[@?$])' + re.escape(n) + r'(?=@)', n + '_' + new, line)
        return line
    return re.sub(r'(?m)^\s*//\s*@place.*$', f, text)

def one(line):
    s, _, d = line.partition(':')
    if not s.endswith('.cpp') or not os.path.exists(s):
        return line, 'skip'
    t = open(s, encoding='latin-1').read()
    vas = re.findall(r'#pragma\s+code_seg\("\.text\$([0-9A-Fa-f]{8})"\)', t) + re.findall(r'//\s*@place\s+([0-9A-Fa-f]{8})', t)
    if not vas:
        return line, 'novas'
    new = vas[0].upper()
    places = re.findall(r'(?m)^\s*//\s*@place.*$', t)
    r = rename(t, new)                       # drops @place lines
    names = set(re.findall(r'([A-Za-z_]\w*)_' + new + r'\b', r)) - set(re.findall(r'([A-Za-z_]\w*)_' + new + r'\b', t))
    if not names:
        return line, 'nochange'
    if places:
        r = '\n'.join(place_rename(p, names, new) for p in places) + '\n' + r
    out = s[:-4] + 'u.cpp'
    open(out, 'w', encoding='latin-1', newline='\n').write(r)
    k = subprocess.run([sys.executable, 'tools/keep.py', out, out] + sorted(set(v.upper() for v in vas)), capture_output=True, text=True, errors='replace')
    last = (k.stdout.strip().splitlines() or ['?'])[-1]
    if last.startswith('READY'):
        return '%s:%s' % (out, os.path.basename(out)[:-4].upper() + '.cpp'), 'renamed %d' % len(names)
    return line, 'kept original (' + last[:60] + ')'

lines = [l.rstrip('\n') for l in open(Q) if l.strip()]
shutil.copy(Q, Q + '.bak_uniq')
res = list(concurrent.futures.ThreadPoolExecutor(JOBS).map(one, lines))
open(Q, 'w').write('\n'.join(r[0] for r in res) + '\n')
import collections
print(collections.Counter(r[1].split(' (')[0].split(' ')[0] for r in res))
for (l, st), orig in zip(res, lines):
    if st.startswith('kept'):
        print(orig.split(':')[0], st)
