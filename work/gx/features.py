"""Per-function features for both builds, cached in work/gx/features.pkl.

    python work/gx/features.py

For every function (Windows: SimCity4-deep, Mac: Mac-RevA-x86-named):
  size        body bytes (sum of ranges)
  mix         Counter of instruction categories
  consts      set of 32-bit immediates that look like IDs (not addresses,
              not small numbers)
  nparams     parameter count from the decompiled .c header (-1 unknown)
  ret         return kind: void / bool / float / int / ptr / other
"""
import os as _os
_ROOT = _os.path.dirname(_os.path.dirname(_os.path.dirname(_os.path.abspath(__file__)))).replace(_os.sep, '/')  # repository root
_PROJ = _ROOT   # the project dir is the repository root (29 Nov layout)
import bisect
import collections
import os
import pickle
import re

D = _PROJ
W = D + '/ext/win/artifacts/code/SimCity4-deep/'
M = D + '/ext/mac/artifacts/code/Mac-RevA-x86-named/'

CAT = {}
for k, v in {
    'mov': 'mov movzx movsx lea xchg movsd movss cmov',
    'arith': 'add sub inc dec neg imul mul idiv div adc sbb cdq',
    'logic': 'and or xor not test shl shr sar rol ror',
    'cmp': 'cmp',
    'branch': 'jmp je jne jz jnz jl jle jg jge jb jbe ja jae js jns jp jnp',
    'call': 'call',
    'ret': 'ret',
    'stack': 'push pop leave enter',
    'fpu': 'fld fst fstp fild fistp fadd fsub fmul fdiv fcom fcomp fucom fchs fabs fsqrt fxch fldz fld1 fnstsw',
    'sse': 'cvtsi2ss cvttss2si addss subss mulss divss comiss ucomiss',
    'set': 'sete setne setl setg setb seta',
}.items():
    for m in v.split():
        CAT[m] = k


def ranges(path):
    out = []
    for l in list(open(path, encoding='utf-8', errors='replace'))[1:]:
        c = l.rstrip('\n').split('\t')
        if len(c) < 5:
            continue
        for r in c[4].split(';'):
            if '-' in r:
                a, b = r.split('-')
                out.append((int(a, 16), int(b, 16), int(c[0], 16)))
    out.sort()
    return out


def scan(base, lo_img, hi_img):
    rs = ranges(base + 'function-details.tsv')
    starts = [r[0] for r in rs]
    feat = collections.defaultdict(lambda: {'size': 0, 'mix': collections.Counter(), 'consts': set(),
                                            'nparams': -1, 'ret': 'other'})
    for a, b, f in rs:
        feat[f]['size'] += b - a + 1
    imm = re.compile(r'0x([0-9a-f]{5,8})\b')
    cur_i, cur = -1, None
    with open(base + 'instructions.asm', encoding='utf-8', errors='replace') as fh:
        for line in fh:
            if line[:1] == ';':
                continue
            p = line.split('\t')
            if len(p) < 3:
                continue
            try:
                a = int(p[0], 16)
            except ValueError:
                continue
            i = bisect.bisect_right(starts, a) - 1
            if i < 0 or a > rs[i][1]:
                continue
            f = rs[i][2]
            asm = p[2].strip().lower()
            mn = asm.split(' ', 1)[0]
            feat[f]['mix'][CAT.get(mn, 'other')] += 1
            for h in imm.findall(asm):
                v = int(h, 16)
                if v >= 0x10000 and not (lo_img <= v < hi_img) and v not in (0xffff, 0xffffff, 0x7fffffff, 0x80000000):
                    feat[f]['consts'].add(v)
    hdr = re.compile(r'^(.*?)\s*(?:__\w+\s+)?[\w:~<>,\s\*]*?(\w+)\((.*?)\)\s*$', re.S)
    for e in os.scandir(base + 'functions'):
        if not e.name.endswith('.c'):
            continue
        try:
            va = int(e.name[:-2], 16)
        except ValueError:
            continue
        try:
            t = open(e.path, encoding='utf-8', errors='replace').read(3000)
        except OSError:
            continue
        t = re.sub(r'^/\*.*?\*/\s*', '', t, count=1, flags=re.S)
        t = re.sub(r'^/\*.*?\*/\s*', '', t, count=1, flags=re.S)
        i = t.find('\n{')
        if i < 0:
            continue
        h = ' '.join(t[:i].split())
        m = re.match(r'^(.*?)\(([^()]*)\)$', h)
        if not m:
            continue
        ps = m.group(2).strip()
        n = 0 if ps in ('', 'void') else ps.count(',') + 1
        rt = m.group(1).split()[0] if m.group(1).split() else ''
        ret = 'void' if rt == 'void' else 'bool' if rt in ('bool', 'char', 'byte', 'undefined1') else \
            'float' if rt in ('float', 'double', 'float10') else 'ptr' if '*' in m.group(1) else 'int'
        feat[va]['nparams'] = n
        feat[va]['ret'] = ret
    return dict(feat)


def main():
    w = scan(W, 0x400000, 0xA00000 + 0x400000)
    print('win', len(w))
    m = scan(M, 0x1000, 0x2000000)
    print('mac', len(m))
    pickle.dump((w, m), open(D + '/work/gx/features.pkl', 'wb'))


if __name__ == '__main__':
    main()
