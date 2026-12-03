"""Trigger scan for the FP recipes in work/fp1/RECIPES.md.
usage: python work/fp1/scan.py [list.tsv]   (default work/bt/gm1703_list.tsv; columns va,size,...)
Disassembles each function from work/reference.exe and counts recipe triggers:
 T1 vec temp   : >=2 groups of float stores to 2-3 consecutive stack slots ([esp+k],[esp+k+4](,[esp+k+8])) within 14 instrs
 T2 intcopy    : fstp [esp+X] followed within 3 instrs by mov r32,[esp+X] (by-value temp copied with fieldwise operator=)
 T3 argslot    : float store into the incoming-argument area (scalar passed by value to an inlined operator / named float local)
 T4 normalize  : fsqrt followed within 3 instrs by fdiv/fdivr (1/len), i.e. inlined Normalize
 T5 onecopy    : fld/fdiv/fdivr of an absolute 1.0f constant that is not the main copy 0xA81228 (needs extern const float)
 T7 retfxch    : fxch st(1); fstp st(0) directly before ret/epilogue (named float result returned: FP7)
 T8 cmphoist   : fcom/fcomp followed by fmul/fadd/fsub/fld before its fnstsw (ternary with shared subexpression: FP6)
 T6 lastmember : mov r,[m]; mov [esp+X],r; ... fld [esp+X] within 8 instrs (copy-ctor last-member reload quirk)
"""
import sys, struct, re, csv, capstone
d = open('work/reference.exe', 'rb').read()
pe = struct.unpack_from('<I', d, 0x3c)[0]; n = struct.unpack_from('<H', d, pe + 6)[0]
so = pe + 24 + struct.unpack_from('<H', d, pe + 20)[0]
secs = [struct.unpack_from('<8sIIII', d, so + 40 * i) for i in range(n)]
def off(v):
    r = v - 0x400000
    for nm, vs, va2, rs, rp in secs:
        if va2 <= r < va2 + max(vs, rs): return r - va2 + rp
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
ESP = re.compile(r'dword ptr \[esp(?: \+ (0x[0-9a-f]+|\d+))?\]')
ABS = re.compile(r'dword ptr \[(0x[0-9a-f]+)\]')
def espoff(op):
    m = ESP.search(op)
    return None if not m else int(m.group(1) or '0', 0)
def scan(va, size):
    ins = [(i.mnemonic, i.op_str) for i in md.disasm(d[off(va):off(va) + size], va)]
    t = dict(T1=0, T2=0, T3=0, T4=0, T5=0, T6=0, T7=0, T8=0)
    frame = 0; depth = 0
    stores = []  # (idx, off)
    for k, (m, o) in enumerate(ins):
        if m == 'sub' and o.startswith('esp,'):
            v = int(o.split(',')[1], 0); depth += v
            if k < 6: frame = v
        elif m == 'add' and o.startswith('esp,'): depth -= int(o.split(',')[1], 0)
        elif m == 'push': depth += 4
        elif m == 'pop': depth -= 4
        e = espoff(o)
        if m in ('fstp', 'fst') and e is not None:
            stores.append((k, e))
            if e >= depth + 4: t['T3'] += 1
            for j in range(k + 1, min(k + 4, len(ins))):
                m2, o2 = ins[j]
                if m2 == 'mov' and re.match(r'e[a-ds][xip], dword ptr \[esp', o2) and espoff(o2) == e: t['T2'] += 1; break
        if m == 'fxch' and o == 'st(1)' and k + 2 < len(ins) and ins[k + 1] == ('fstp', 'st(0)') and ins[k + 2][0] in ('ret', 'add', 'pop', 'mov'):
            if any(x[0] == 'ret' for x in ins[k + 2:k + 8]): t['T7'] += 1
        if m in ('fcom', 'fcomp') and k + 1 < len(ins) and ins[k + 1][0] in ('fmul', 'fadd', 'fsub', 'fld', 'fdiv'): t['T8'] += 1
        if m == 'fsqrt':
            if any(ins[j][0] in ('fdiv', 'fdivr', 'fdivp', 'fdivrp') for j in range(k + 1, min(k + 4, len(ins)))): t['T4'] += 1
        if m in ('fld', 'fdiv', 'fdivr'):
            a = ABS.search(o)
            if a:
                av = int(a.group(1), 16); fo = off(av)
                if fo and d[fo:fo + 4] == b'\x00\x00\x80\x3f' and av != 0xA81228: t['T5'] += 1
        if m == 'mov' and re.match(r'dword ptr \[esp', o) and e is not None:
            for j in range(k + 1, min(k + 9, len(ins))):
                if ins[j][0] == 'fld' and espoff(ins[j][1]) == e: t['T6'] += 1; break
    seen = set()
    for a, (k, e) in enumerate(stores):
        for k2, e2 in stores[a + 1:a + 6]:
            if k2 - k <= 14 and e2 - e in (4, 8) and (k, e) not in seen:
                seen.add((k, e)); t['T1'] += 1; break
    t['T1'] = t['T1'] // 2
    return frame, len(ins), t
rows = list(csv.DictReader(open(sys.argv[1] if len(sys.argv) > 1 else 'work/bt/gm1703_list.tsv'), delimiter='\t'))
tot = dict(T1=0, T2=0, T3=0, T4=0, T5=0, T6=0, T7=0, T8=0); anyc = 0
print('va\tsize\tframe\tT1vec\tT2intcopy\tT3argslot\tT4norm\tT5one\tT6last')
for r in rows:
    fr, ni, t = scan(int(r['va'], 16), int(r['size']))
    print('%s\t%s\t%d\t%d\t%d\t%d\t%d\t%d\t%d' % (r['va'], r['size'], fr, t['T1'], t['T2'], t['T3'], t['T4'], t['T5'], t['T6']))
    for k in tot: tot[k] += 1 if t[k] else 0
    anyc += 1 if (t['T1'] or t['T2']) else 0
print('# functions with trigger (of %d): %s ; T1 or T2: %d' % (len(rows), ' '.join('%s=%d' % kv for kv in tot.items()), anyc))
