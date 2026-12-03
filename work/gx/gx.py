"""Ghidra -> C++ draft pipeline for deferred / giant functions (any region).

    python work/gx/gx.py list                 build work/gx/targets.tsv
    python work/gx/gx.py batch <start> <n>    convert targets[start:start+n],
                                              compile, drop failures, record

A draft must compile and bind at its VA (dec.sh lists it). Ghidra artifacts
are translated with macros/locals (CONCAT/SUB/ZEXT/SEXT/CARRY, unaff_/in_/
extraout_ registers, stack0x/register0x slots, x._N_M_ partial accesses);
those drafts are crude by design: coverage first, refinement later.
Results: work/gx/results.tsv (va, size, status, file, note).
"""
import os as _os
_ROOT = _os.path.dirname(_os.path.dirname(_os.path.dirname(_os.path.abspath(__file__)))).replace(_os.sep, '/')  # repository root
_PROJ = _ROOT   # the project dir is the repository root (29 Nov layout)
import os
import re
import subprocess
import sys

D = _PROJ
os.chdir(D)
G = D + '/ext/win/artifacts/code/SimCity4-deep/functions/'
OUT = D + '/work/gx'


def types_pre():
    t = ['typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;',
         'typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;',
         'typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;',
         'typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;',
         'typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;',
         'typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;',
         'typedef int code(); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;',
         'typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;',
         'typedef int bool; typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;',
         'typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; void int3();',
         '#define true 1',
         '#define false 0',
         '#define halt_baddata() do{}while(0)',
         '#define swi(x) ((code*)0)',
         '#define SQRT(x) (x)',
         '#define ROUND(x) ((longlong)(x))',
         '#define NAN(x) ((x)!=(x))',
         '#define LOCK() do{}while(0)',
         '#define UNLOCK() do{}while(0)',
         '#define in(x) 0',
         '#define out(x,y) do{}while(0)']
    ty = {1: 'uchar', 2: 'ushort', 3: 'uint', 4: 'uint', 5: 'ulonglong', 6: 'ulonglong', 7: 'ulonglong', 8: 'ulonglong',
          10: 'float10', 16: 'ulonglong'}
    sty = {1: 'sbyte', 2: 'short', 3: 'int', 4: 'int', 8: 'longlong'}
    for n in range(1, 9):
        for m in range(1, 9):
            if n + m <= 16:
                tt = ty.get(n + m, 'ulonglong')
                t.append('#define CONCAT%d%d(a,b) ((%s)(((ulonglong)(a)<<%d)|((ulonglong)(b)&0x%xULL)))'
                         % (n, m, tt, 8 * m, (1 << (8 * m)) - 1 if m < 8 else 0xFFFFFFFFFFFFFFFF))
            t.append('#define SUB%d%d(x,o) ((%s)((ulonglong)(x)>>(8*(o))))' % (n, m, ty.get(m, 'ulonglong')))
            t.append('#define ZEXT%d%d(x) ((%s)(x))' % (n, m, ty.get(m, 'ulonglong')))
            t.append('#define SEXT%d%d(x) ((%s)(x))' % (n, m, sty.get(m, 'longlong')))
        t.append('#define CARRY%d(a,b) ((%s)((a)+(b))<(%s)(a))' % (n, ty[n], ty[n]))
        t.append('#define SCARRY%d(a,b) (0)' % n)
        t.append('#define SBORROW%d(a,b) (0)' % n)
        t.append('#define POPCOUNT(x) (0)')
    return '\n'.join(t) + '\n'


PRE = types_pre()
ART = re.compile(r'\b((?:unaff|in|extraout)_[A-Za-z0-9]+|(?:stack|register)0x[0-9a-fA-F]+)\b')


def latest_status():
    last = {}
    for l in open(D + '/work/game_progress.tsv', encoding='utf-8', errors='replace'):
        c = l.rstrip('\n').split('\t')
        if len(c) >= 3 and re.match(r'[0-9A-Fa-f]{6,8}$', c[0]):
            last[c[0].upper().zfill(8)] = c
    if os.path.exists(OUT + '/results.tsv'):
        for l in open(OUT + '/results.tsv'):
            c = l.rstrip('\n').split('\t')
            if len(c) >= 3 and c[2] == 'draft':
                last[c[0]] = [c[0], c[1], 'draft']
    return last


def cmd_list():
    last = latest_status()
    rows = []
    for va, c in last.items():
        if c[2].startswith('deferred') and os.path.exists(G + va.lower() + '.c'):
            try:
                size = int(c[1])
            except ValueError:
                size = 0
            rows.append((va, size, c[2]))
    rows.sort()
    with open(OUT + '/targets.tsv', 'w', newline='\n') as f:
        for r in rows:
            f.write('%s\t%d\t%s\n' % r)
    print(len(rows), 'targets', sum(r[1] for r in rows), 'bytes')


def convert(va):
    """(sig, body, callees, data) or (None, reason)."""
    t = open(G + va.lower() + '.c', encoding='utf-8', errors='replace').read()
    t = re.sub(r'^/\*.*?\*/\s*', '', t, count=1, flags=re.S)
    i = t.find('\n{')
    if i < 0:
        return None, 'no body'
    hdr = ' '.join(t[:i].split())
    body = t[i:]
    m = re.match(r'^(.*?)\s*(__\w+)?\s*(FUN_\w+|\w+)\((.*)\)$', hdr)
    if not m:
        return None, 'hdr'
    rt, c, fn, ps = m.groups()
    fn = 'FUN_' + va.lower()
    ps = [x.strip() for x in ps.split(',')] if ps.strip() not in ('', 'void') else []
    if ps and ps[-1] == '...':
        pass
    if c == '__thiscall':
        c = '__fastcall'
        if ps:
            ps.insert(1, 'int _edx')
    if c not in ('__fastcall', '__stdcall', '__cdecl'):
        c = ''
    # partial accesses x._2_2_ -> *(T*)((char*)&x+2)
    ty = {1: 'uchar', 2: 'ushort', 4: 'uint', 8: 'ulonglong'}
    body = re.sub(r'(\b\w+)\._(\d+)_(\d+)_', lambda mm: '(*(%s*)((char*)&%s+%s))' % (
        ty.get(int(mm.group(3)), 'uint'), mm.group(1), mm.group(2)), body)
    # Ghidra artifacts: declare as locals after the opening brace
    arts = sorted(a for a in set(ART.findall(body))
                  if not re.search(r'^\s*[\w ]+?[\s*]+%s(\[\w*\])?;' % re.escape(a), body, re.M))
    if arts:
        decl = ''.join('  %s %s;\n' % ('float10' if 'ST' in a and a.startswith('in_') else 'uint', a) for a in arts)
        j = body.index('{') + 1
        body = body[:j] + '\n' + decl + body[j:]
    body = body.replace('(code *)', '(code*)')
    sig = '%s %s %s(%s)' % (rt, c, fn, ', '.join(ps))
    callees = set(re.findall(r'\bFUN_[0-9a-fA-F]{8}\b', body)) - {fn}
    data = set(re.findall(r'\b_?(?:DAT|PTR|s|u|PTR_\w+|pu|ps|pc)_[0-9a-fA-F]{8}\b', body))
    data |= set(re.findall(r'\b[a-z]*Ram[0-9a-fA-F]{8}\b', body))
    return (sig, body, callees, data, c), None


def build(funcs, extra=()):
    txt = PRE
    names = set('FUN_' + va.lower() for va, _ in funcs)
    callees, data = set(), set()
    conv = {}
    for va, (sig, body, cl, dt, c) in funcs:
        callees |= cl
        data |= dt
        conv['FUN_' + va.lower()] = c
    for va, (sig, body, cl, dt, c) in funcs:
        txt += sig + ';\n'
    for f in sorted(callees - names):
        txt += 'uint %s();\n' % f
    allb = '\n'.join(f[1][0] + f[1][1] for f in funcs)
    for x in sorted(data):
        if re.search(r'\(\s*\*+\s*%s\s*\)\s*\(' % x, allb):
            txt += 'extern code *%s;\n' % x          # called through
        elif 'Ram' in x:
            txt += 'extern %s %s;\n' % ('char *' if x.startswith('pc') else 'uint *' if x.startswith('p') else 'uint', x)
        elif re.search(r'\b%s\s*\[' % x, allb):
            txt += 'extern undefined %s[];\n' % x
        else:
            txt += 'extern undefined %s;\n' % x
    # type names Ghidra uses that no header defines: opaque stand-ins
    known = set(re.findall(r'\btypedef\b[^;]*?\b(\w+)\s*(?:\(|;)', PRE)) | {
        'int', 'char', 'short', 'long', 'float', 'double', 'void', 'unsigned', 'signed', 'struct', 'union', 'enum',
        'const', 'volatile', 'return', 'sizeof', 'else', 'goto', 'case', 'if', 'while', 'switch', 'do', 'for'}
    tn = set(re.findall(r'\(\s*(\w+)\s*\*+\s*\)', allb)) | set(re.findall(r'^\s+(\w+)\s+\**\s*\w+(?:\[\w*\])?;', allb, re.M))
    for t in sorted(tn - known):
        if not re.match(r'(FUN|DAT|PTR|param|local|[a-z]+Var|[a-z]+Stack)_?\w*$', t) and not t[0].isdigit():
            txt += 'typedef uint %s;\n' % t
    for x in extra:
        txt += 'extern uint %s;\n' % x   # (a tentative definition adds .bss and shifts data)
    lines = {}
    for va, (sig, body, cl, dt, c) in funcs:
        body = re.sub(r'(?<![&\w])\*\s*((?:DAT|PTR)_[0-9a-fA-F]{8})\b', r'**(uint**)&\1', body)
        # calls go through an unprototyped pointer of the callee's convention
        # (Ghidra's argument counts are not always consistent)
        body = re.sub(r'\b(FUN_[0-9a-fA-F]{8})\s*\(', lambda m: '((uint (%s*)())%s)(' % (conv.get(m.group(1), ''), m.group(1))
                      if m.group(1) in conv else m.group(0), body)
        start = txt.count('\n') + 1
        txt += '\n#pragma code_seg(".text$%s")\n%s%s\n' % (va, sig, body)
        lines[va] = (start, txt.count('\n') + 1)
    return txt, lines


def compile_file(path):
    r = subprocess.run(['sh', 'tools/dec.sh', path], capture_output=True, text=True, errors='replace', timeout=900)
    return r.stdout + r.stderr


def cmd_batch(start, n):
    rows = [l.rstrip('\n').split('\t') for l in open(os.environ.get('GX_TARGETS', OUT + '/targets.tsv'))][start:start + n]
    funcs, res = [], []
    for va, size, st in rows:
        cv, why = convert(va)
        if cv is None:
            res.append((va, size, 'fail', '', why))
        else:
            funcs.append((va, cv))
    if not funcs:
        record(res)
        return
    path = 'dec/%s_%s_nm.c' % (os.environ.get('GX_PREFIX', 'gx'), funcs[0][0])
    extra = []
    partial = {}
    for rnd in range(12):
        txt, lines = build(funcs, extra)
        open(path, 'w', newline='\n').write(txt)
        out = compile_file(path)
        und = [m.group(1) for m in re.finditer(r"error C2065: '(\w+)' : undeclared identifier", out)]
        und = [u for u in dict.fromkeys(und) if u not in extra and not u.startswith('FUN_')]
        if und:
            extra += und          # declare and retry before dropping anything
            continue
        bad = {}
        src = txt.split('\n')
        stub = {}
        for m in re.finditer(r'\((\d+)\) : (?:fatal )?error (C\d+): ([^\n]*)', out):
            ln = int(m.group(1))
            for va, (a, b) in lines.items():
                if a <= ln < b:
                    s = src[ln - 1] if ln - 1 < len(src) else ''
                    # a plain one-line statement: comment it out (partial draft)
                    if os.environ.get('GX_PARTIAL') and s.strip().endswith(';') and not re.search(r'[{}]', s) \
                            and s.count('(') == s.count(')') and partial.get(va, 0) < 6:
                        stub.setdefault(va, set()).add(s)
                    else:
                        bad.setdefault(va, '%s %s' % (m.group(2), m.group(3)[:80]))
        if stub:
            nf = []
            for va, cv in funcs:
                if va in stub and va not in bad:
                    body = cv[1]
                    for s in stub[va]:
                        body = body.replace(s, '  /* GX-TODO: %s */' % s.strip().replace('*/', '* /'), 1)
                    partial[va] = partial.get(va, 0) + len(stub[va])
                    cv = (cv[0], body) + tuple(cv[2:])
                nf.append((va, cv))
            funcs = nf
        if not bad and stub:
            continue
        if not bad:
            if 'error' in out and not re.search(r'== \d+ matched', out):
                bad = {funcs[-1][0]: 'unattributed error'}
            else:
                break
        funcs = [f for f in funcs if f[0] not in bad]
        for va, why in bad.items():
            res.append((va, dict((r[0], r[1]) for r in rows)[va], 'fail', '', why))
        if not funcs:
            break
    placed = set(m.group(1) for m in re.finditer(r'^(?:MATCH|DIFF|SHORT|WRONG|LOCALIZED)\s+([0-9A-F]{8})', out, re.M))
    for va, cv in funcs:
        size = dict((r[0], r[1]) for r in rows)[va]
        st = ('partial' if va in partial else 'draft') if va in placed else 'fail'
        res.append((va, size, st, path if st != 'fail' else '',
                    ('%d statements stubbed' % partial[va]) if st == 'partial' else '' if st == 'draft' else 'not placed'))
    if not any(r[2] in ('draft', 'partial') for r in res):
        os.remove(path)
    record(res)
    c = {}
    for r in res:
        c[r[2]] = c.get(r[2], 0) + 1
    print(path, c)


def record(res):
    with open(OUT + '/results.tsv', 'a', newline='\n') as f:
        for r in res:
            f.write('\t'.join(str(x) for x in r) + '\n')


if __name__ == '__main__':
    a = sys.argv[1:]
    if a[0] == 'list':
        cmd_list()
    elif a[0] == 'batch':
        cmd_batch(int(a[1]), int(a[2]))
