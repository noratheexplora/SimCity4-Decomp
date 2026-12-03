"""Mechanical fixes for the float idioms Ghidra drafts get wrong (work/gx/floatpat.py found them, 11 Nov).
Writes attempt files dec/ff1_<VA>.<ext> and dec/ff2_<VA>.<ext>; fndb grades every attempt and keeps the
best, so a variant that scores worse costs nothing.

  T1  Ghidra's unsigned->float idiom `V = (float)(int)(E); V = V + 4.2949673e+09;` (the original's
      fild/jge/fadd 2^32 with the test lost) becomes `V = (float)(unsigned int)(E);`.
  T2  other int->float casts of Ghidra-unsigned names `(float)(uVarN ...)` become `(float)(int)(...)`: ours
      emitted the unsigned conversion (fild; jge; fadd qword) where the original converts a signed int.
  T3  decimal literals in the function get an `f` suffix: `0.0 < f` compared as double (fcomp qword).
  T4  (ff2 only) `typedef long double float10;` -> float, so x87 temporaries spill as dwords, not qwords.

python work/gx/floatfix.py [--status draft,rough] [--dry]"""
import csv, os, re, sys

STAT = set(sys.argv[sys.argv.index('--status') + 1].split(',')) if '--status' in sys.argv else {'draft', 'rough'}
DRY = '--dry' in sys.argv
LIT = re.compile(r'(?<![\w.])(\d+\.\d*(?:[eE][-+]?\d+)?|\d+[eE][-+]?\d+)(?![\w.])')
STR = re.compile(r'"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'')


def body_span(src, va):
    m = re.search(r'#pragma code_seg\("\.text\$%s"\)[^\n]*\n' % va, src, re.I)
    if not m:
        return None
    e = src.find('#pragma code_seg', m.end())
    return m.end(), (e if e >= 0 else len(src))


def t1(b):
    n = [0]

    def rep(m):
        n[0] += 1
        return '%s = (float)(unsigned int)%s;' % (m.group(1), m.group(2))
    b = re.sub(r'(\b\w+)\s*=\s*\(float\)\(int\)(\((?:[^;]*)\));\s*\n\s*\1\s*=\s*\1\s*\+\s*4\.29496\d*e\+0?9f?;', rep, b)
    # the usual shape: `V = (float)E; if ((int)E < 0) { V = V + 4.2949673e+09; }`
    fix = re.compile(r'[ \t]*if\s*\((.+?)\s*<\s*0\s*\)\s*\{?\s*(\w+)\s*=\s*\2\s*\+\s*4\.29496\d*e\+0?9f?;\s*\}?[ \t]*\n?')
    pos = 0
    while True:
        m = fix.search(b, pos)
        if not m:
            break
        v = m.group(2)
        a = None
        for a in re.finditer(r'\b%s\s*=\s*\(float\)\s*(.+?);' % re.escape(v), b[:m.start()]):
            pass
        if a is None:
            pos = m.end()
            continue
        e = re.sub(r'^\(\s*(?:int|uint|unsigned int)\s*\)\s*', '', a.group(1).strip())
        newa = '%s = (float)(unsigned int)(%s);' % (v, e)
        b = b[:a.start()] + newa + b[a.end():m.start()] + b[m.end():]
        pos = a.start() + len(newa)
        n[0] += 1
    return b, n[0]


def t2(b):
    n = [0]

    def rep(m):
        n[0] += 1
        return '(float)(int)' + m.group(1)
    b = re.sub(r'\(float\)(\(?\s*u(?:Var|Stack|Var_)\w*)', rep, b)
    return b, n[0]


def t3(b):
    out, k, n = [], 0, 0
    for m in STR.finditer(b):
        seg = b[k:m.start()]
        seg, c = LIT.subn(lambda x: x.group(1) + 'f', seg)
        n += c
        out.append(seg)
        out.append(m.group(0))
        k = m.end()
    seg, c = LIT.subn(lambda x: x.group(1) + 'f', b[k:])
    out.append(seg)
    return ''.join(out), n + c


def main():
    made = {'ff1': 0, 'ff2': 0}
    stats = {'t1': 0, 't2': 0, 't3': 0}
    for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t'):
        if r['region'] != 'game' or r['kind'] != 'code' or r['status'] not in STAT or not r['best_file']:
            continue
        va = r['va'].upper().replace('0X', '').zfill(8)
        try:
            src = open(r['best_file'], encoding='latin-1', newline='').read()
        except OSError:
            continue
        sp = body_span(src, va)
        if not sp:
            continue
        b = src[sp[0]:sp[1]]
        if 'float' not in b and '.' not in b:
            continue
        b1, n1 = t1(b)
        b2, n2 = t2(b1)
        b3, n3 = t3(b2)
        if not (n1 or n2 or n3):
            continue
        stats['t1'] += bool(n1)
        stats['t2'] += bool(n2)
        stats['t3'] += bool(n3)
        ext = os.path.splitext(r['best_file'])[1]
        new = src[:sp[0]] + b3 + src[sp[1]:]
        if not DRY:
            open('dec/ff1_%s%s' % (va, ext), 'w', encoding='latin-1', newline='').write(new)
        made['ff1'] += 1
        if re.search(r'typedef\s+long\s+double\s+float10\s*;', new) and 'float10' in b3:
            new2 = re.sub(r'typedef\s+long\s+double\s+float10\s*;', 'typedef float float10;', new)
            if not DRY:
                open('dec/ff2_%s%s' % (va, ext), 'w', encoding='latin-1', newline='').write(new2)
            made['ff2'] += 1
    print('attempt files:', made, 'functions changed by', stats)


if __name__ == '__main__':
    main()
