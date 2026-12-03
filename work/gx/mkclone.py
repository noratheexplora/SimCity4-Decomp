"""Generate matched clone sources from work/clones.tsv (unmatched VA, template VA, template file, size).
Template kinds: R[tpl] = hand recipe text ('@' -> '_<newVA>'); AUTO = self-contained worker files
(no #include): the template's block plus its preamble are copied, every non-keyword identifier gets
a '_<newVA>' suffix so nothing collides with other names/symbols.
usage: python work/gx/mkclone.py [template VA ...]   -> work/cln_wNN.cpp (<=30 clones each)"""
import sys, os, re
D = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
R = {}
AUTO = set()
SKIP = {'007B6310', '004A4360'}
exec(open(os.path.join(D, 'work/gx/clone_recipes.py')).read())
KW = set("""virtual __fastcall __cdecl __stdcall __thiscall __declspec const unsigned signed char int short long float double void bool
struct class return if else while for do switch case default break continue goto this new delete typedef extern static operator sizeof
public private protected inline template typename volatile enum union true false namespace using register try catch throw __int64
int8_t int16_t int32_t uint8_t uint16_t uint32_t uint64_t int64_t size_t wchar_t novtable pragma code_seg defined define include
static_cast reinterpret_cast const_cast dynamic_cast ifdef endif ifndef asm __asm naked nothrow main""".split())
CS = re.compile(r'(?m)^(?=#pragma code_seg\()')
def strip_other(s, tpl):
    parts = CS.split(s)
    res = [parts[0]]
    for p in parts[1:]:
        m = re.match(r'#pragma code_seg\("\.text\$([0-9A-Fa-f]+)"\)\n', p)
        if not m: continue
        if m.group(1).upper() == tpl:
            res.append(p); continue
        body = p[m.end():]
        depth = 0; seen = False; i = 0
        while i < len(body):
            c = body[i]
            if c == '{': depth += 1; seen = True
            elif c == '}':
                depth -= 1
                if seen and depth == 0:
                    i += 1; break
            elif c == ';' and not seen:
                i += 1; break
            i += 1
        else:
            i = len(body)
        res.append(body[i:])
    return ''.join(res)
def auto(tpl, src, new):
    s = open(os.path.join(D, 'reconstruction', src), encoding='utf8', errors='replace').read().replace('\r\n', '\n')
    s = strip_other(s, tpl)
    s = re.sub(r'(?m)^#pragma code_seg\(\)\s*$', '', s)
    s = s.replace('.text$' + tpl, '.text$' + new)
    def rn(m):
        w = m.group(0)
        return w if w in KW else w + '_' + new
    out = []
    for line in s.split('\n'):
        if line.lstrip().startswith('#'): out.append(line); continue
        line = re.sub(r'//.*', '', line)
        out.append(re.sub(r'(?<![\w])[A-Za-z_]\w*', rn, line))
    return '\n'.join(out) + '\n'
sys.path.insert(0, os.path.join(D, 'tools'))
os.chdir(D)
import var, fdiff, bisect
_TOK = {}
def toks(va):
    if va in _TOK: return _TOK[va]
    end = var.next_start(int(va, 16)); n = end - int(va, 16)
    out = []
    for ins in fdiff.md.disasm(fdiff.ref_bytes(int(va, 16), n), int(va, 16)):
        if ins.mnemonic.startswith('j') or ins.mnemonic == 'call': continue
        out += re.findall(r'0x[0-9a-f]{6,}', ins.op_str)
    _TOK[va] = out
    return out
def vslot(va):
    n = var.next_start(int(va, 16)) - int(va, 16)
    for ins in fdiff.md.disasm(fdiff.ref_bytes(int(va, 16), n), int(va, 16)):
        mo = re.search(r'(?:jmp|call) dword ptr \[e\w\w \+ (0x[0-9a-f]+)\]', ins.op_str and (ins.mnemonic + ' ' + ins.op_str))
        if mo: return int(mo.group(1), 16) // 4
def vtab(slot, name):
    return ' '.join('virtual void v%02d@();' % i for i in range(slot)) + ' virtual void %s@();' % name
def subst(txt, tpl, new):
    a, b = toks(tpl), toks(new)
    if len(a) != len(b): return txt, False
    m = {}
    for x, y in zip(a, b):
        if x != y: m.setdefault(int(x, 16), y)
    if not m: return txt, True
    lits = set(int(x, 16) for x in re.findall(r'0[xX][0-9a-fA-F]+', txt))
    tset = set(int(x, 16) for x in a)
    for x, y in zip(a, b):
        xi = int(x, 16)
        if x != y and xi not in lits:
            for d in (-1, 1, -2, 2):
                if xi - d in lits and (xi - d) not in tset:
                    m[xi - d] = '0x%x' % (int(y, 16) - d); break
    def f(mo):
        v = int(mo.group(0), 16)
        return m.get(v, mo.group(0)) if v in m else mo.group(0)
    return re.sub(r'0[xX][0-9a-fA-F]+', f, txt), True
def excluded():
    ex = set()
    for l in open(os.path.join(D, 'reconstruction/decompiled.txt')):
        m = re.match(r'([0-9A-F]{8})', l)
        if m: ex.add(m.group(1))
    import glob
    for f in glob.glob(os.path.join(D, 'dec/*_m.cpp')):
        for m in re.finditer(r'code_seg\("\.text\$([0-9A-Fa-f]{8})"', open(f, encoding='utf8', errors='replace').read()):
            ex.add(m.group(1).upper())
    return ex
def autook(tpl, src):
    if not src.endswith('.cpp') or tpl in SKIP: return False
    return '#include' not in open(os.path.join(D, 'reconstruction', src), encoding='utf8', errors='replace').read()
def main():
    ex = excluded()
    rows = [l.rstrip('\n').split('\t') for l in open(os.path.join(D, 'work/clones.tsv')) if l.strip()]
    only = set(a.upper().zfill(8) for a in sys.argv[1:])
    items = []
    for new, tpl, src, sz in rows:
        if only and tpl not in only: continue
        if new in ex: continue
        if tpl in R and callable(R[tpl]):
            txt = '#pragma code_seg(".text$%s")\n%s\n' % (new, R[tpl](new).replace('@', '_' + new))
        elif tpl in R:
            txt = '#pragma code_seg(".text$%s")\n%s\n' % (new, R[tpl].replace('@', '_' + new))
        elif tpl in AUTO or autook(tpl, src):
            txt = auto(tpl, src, new)
        else: continue
        txt, ok = subst(txt, tpl, new)
        items.append((new, txt))
    for k in range(0, len(items), 35):
        ch = items[k:k + 35]
        fn = 'work/%s_w%02d.cpp' % (os.environ.get('CLN', 'cln2'), k // 35)
        with open(os.path.join(D, fn), 'w', newline='\n') as f:
            f.write('typedef unsigned int uint32_t;\n')
            for new, t in ch: f.write('\n' + t)
        print(fn, ' '.join(n for n, _ in ch))
if __name__ == "__main__": main()
