"""Assembly retrieval database over MATCHED functions (process-plan item 4).

Every function covered by integrated source is indexed by fingerprints of its
machine code (which, being matched, equals what the source compiles to), so a
query returns the most similar ALREADY-MATCHED functions together with the
source file each came from — an idiom lookup for workers and a few-shot
exemplar source for the local LLM.

    python tools/asmdb.py build            index reconstruction/decompiled.txt src ranges
                                          into work/asmdb.pkl
    python tools/asmdb.py find <VA> [-k 5] [--notes] [--exemplars]
    python tools/asmdb.py selftest [n]     n matched functions must find
                                          themselves at rank 1

Fingerprint (per function):
  grams   opcode 3-grams (mnemonics only; jump/branch targets normalized away)
  motifs  'c:<callee>' (direct call/jmp target mapped to its known name),
          'i:<imm>' (import-thunk calls), 'm:+0xNN' (memory operand offsets —
          vtable slots and struct fields survive here)
  cfg     (instruction count, conditional branches, calls, has-ebp-frame)
Similarity = 0.6*Jaccard(grams) + 0.3*Jaccard(motifs) + 0.1*cfg closeness.
"""
import argparse
import bisect
import math
import os
import pickle
import re
import sys

D = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(D)
sys.path.insert(0, os.path.join(D, 'tools'))
import fdiff  # noqa: E402
from objmatch import load_pe  # noqa: E402

DB = os.path.join(D, 'work', 'asmdb.pkl')
PAD = (0xCC, 0x90)


def _text():
    data, base, secs = load_pe(os.path.join(D, 'work', 'reference.exe'))
    for name, va, vsize, raw, rsize, chars in secs:
        if name == '.text':
            # load_pe returns section RVAs; make them absolute VAs
            return base + va, data[raw:raw + rsize]
    raise SystemExit('no .text')


def _starts():
    st = sorted(int(l.split('\t')[0], 16) for l in open('work/functions_all.tsv')
                if l[:1].isalnum())
    return st


def _names():
    out = {}
    for l in open('work/functions_all.tsv'):
        w = l.rstrip('\n').split('\t')
        if len(w) >= 2 and re.fullmatch(r'[0-9A-F]{8}', w[0]):
            out.setdefault(int(w[0], 16), w[1])
    return out


def short(name):
    """Readable form of a mangled name for motif tokens."""
    m = re.match(r'\?\?([01G])?(\w+)@@', name)
    if m:
        k = {'0': 'ctor', '1': 'dtor', 'G': 'deldtor', None: ''}.get(m.group(1), '')
        return '%s::%s' % (m.group(2), k or 'm')
    m = re.match(r'\?(\w+)@(\w+)@@', name)
    if m:
        return '%s::%s' % (m.group(2), m.group(1))
    return name.split('@@')[0].lstrip('?') or name


def fn_bytes(va, size, st, tva, text):
    if size:
        return text[va - tva:va - tva + size]
    i = bisect.bisect_right(st, va)
    end = st[i] if i < len(st) else tva + len(text)
    while end > va and text[end - 1 - tva] in PAD:
        end -= 1
    return text[va - tva:end - tva]


def fingerprint(code, va, names):
    ins = list(fdiff.md.disasm(code, va))
    ops = [i.mnemonic.lower() for i in ins]
    grams = set('%s %s %s' % g for g in zip(ops, ops[1:], ops[2:]))
    motifs = set()
    ncond = ncall = 0
    ebp = False
    for i, mn in zip(ins, ops):
        op = i.op_str
        if mn.startswith('j') and mn != 'jmp':
            ncond += 1
        if mn == 'call':
            ncall += 1
        if mn in ('call', 'jmp'):
            if op.startswith('dword ptr [0x'):
                motifs.add('i:' + op[op.index('0x'):])
            else:
                try:
                    t = int(op, 16)
                    motifs.add('c:' + short(names.get(t, 'sub_%X' % t)))
                except ValueError:
                    pass
        for m in re.findall(r'\[\w+(?: \+ 0x[0-9a-f]+)?\]', op):
            if ' + ' in m:
                motifs.add('m:' + m[m.index('0x'):])
        if op == 'ebp, esp':
            ebp = True
    return grams, motifs, (len(ins), ncond, ncall, 1 if ebp else 0)


def similarity(a, b):
    def jac(x, y):
        if not x and not y:
            return 1.0
        return len(x & y) / len(x | y) if (x | y) else 1.0
    cfg = 0.0
    for x, y in zip(a[2], b[2]):
        cfg += 1.0 / (1.0 + abs(math.log(x + 1) - math.log(y + 1)))
    cfg /= len(a[2])
    return 0.6 * jac(a[0], b[0]) + 0.3 * jac(a[1], b[1]) + 0.1 * cfg


def cmd_build(args):
    st, names = _starts(), _names()
    tva, text = _text()
    db = {}
    for l in open('reconstruction/decompiled.txt'):
        m = re.match(r'([0-9A-F]{8})\s+([0-9A-Fa-f]+)\s+text\s+#\s+(\S+)\s+(\S+)', l)
        if not m or 'src/' not in m.group(4):
            continue
        va = int(m.group(1), 16)
        if va in db:
            continue
        code = fn_bytes(va, int(m.group(2), 16), st, tva, text)
        if not code:
            continue
        try:
            fp = fingerprint(code, va, names)
        except Exception:
            continue
        db[va] = {'size': len(code), 'label': m.group(3), 'src': m.group(4), 'fp': fp}
    with open(DB, 'wb') as f:
        pickle.dump(db, f, protocol=4)
    print('asmdb: %d functions indexed -> %s (%.1f MB)' %
          (len(db), DB, os.path.getsize(DB) / 1e6))


_DB = None


def _load():
    global _DB
    if _DB is None:
        if not os.path.exists(DB):
            raise SystemExit('run "asmdb.py build" first')
        _DB = pickle.load(open(DB, 'rb'))
    return _DB


def find(va, k=5, db=None):
    """[(score, va, record)] of the k most similar matched functions."""
    db = db if db is not None else _load()
    st, names = _starts(), _names()
    tva, text = _text()
    code = fn_bytes(va, None, st, tva, text)
    if not code:
        return []
    q = fingerprint(code, va, names)
    out = []
    for v, r in db.items():
        if v == va:
            continue
        out.append((similarity(q, r['fp']), v, r))
    out.sort(key=lambda x: -x[0])
    return out[:k]


def exemplar_source(va, src_path):
    """The function's source block (code_seg pragma to the next one)."""
    p = os.path.join('reconstruction', src_path)
    if not os.path.exists(p):
        return ''
    txt = open(p, errors='replace').read()
    m = re.search(r'#pragma code_seg\("\.text\$%08X"\)\s*\r?\n(.*?)(?=#pragma code_seg)' % va, txt, re.S)
    return m.group(1).strip('\r\n') if m else ''


def cmd_find(args):
    va = int(args.va, 16)
    db = _load()
    for score, v, r in find(va, args.k, db=db):
        print('%.3f  %08X %5d B  %-44s %s' %
              (score, v, r['size'], r['label'][:44], r['src']))
        if args.exemplars:
            src = exemplar_source(v, r['src'])
            print('  ' + src.replace('\n', '\n  ')[:1200] if src else '  (no code_seg block)')
        if args.notes:
            p = os.path.join('reconstruction', r['src'])
            head = []
            for line in open(p, errors='replace').read().splitlines():
                if line.startswith('//') and 'flags' not in line:
                    head.append(line)
                if len(head) >= 6:
                    break
            for h in head:
                print('  ' + h)


def cmd_selftest(args):
    import random
    db = _load()
    vas = sorted(db)
    random.seed(7)
    sample = random.sample(vas, min(args.n, len(vas)))
    st, names = _starts(), _names()
    tva, text = _text()
    rank1 = 0
    tried = 0
    for va in sample:
        q = fingerprint(fn_bytes(va, db[va]['size'], st, tva, text), va, names)
        scored = sorted(((similarity(q, r['fp']), v) for v, r in db.items()), key=lambda x: -x[0])
        tried += 1
        if scored and scored[0][1] == va:
            rank1 += 1
    print('asmdb selftest: %d/%d rank-1 self (%.0f%%)' % (rank1, tried, 100.0 * rank1 / max(1, tried)))


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    sub = ap.add_subparsers(dest='cmd', required=True)
    sub.add_parser('build').set_defaults(fn=cmd_build)
    p = sub.add_parser('find')
    p.add_argument('va'); p.add_argument('-k', type=int, default=5)
    p.add_argument('--notes', action='store_true'); p.add_argument('--exemplars', action='store_true')
    p.set_defaults(fn=cmd_find)
    p = sub.add_parser('selftest'); p.add_argument('n', type=int, nargs='?', default=200)
    p.set_defaults(fn=cmd_selftest)
    args = ap.parse_args()
    args.fn(args)


if __name__ == '__main__':
    main()
