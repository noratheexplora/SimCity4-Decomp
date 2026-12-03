"""Classify register/order-only residue (22 Nov permuter analysis). Reads regions.py dumps."""
import glob, re, sys, collections
REG = r'\b(e?[abcd]x|[abcd][lh]|e?si|e?di|e?bp|st\(\d\))\b'
def norm_reg(s): return re.sub(REG, 'R', s)
def norm_stk(s): return re.sub(r'\[esp \+ 0x[0-9a-f]+\]|\[esp\]', '[S]', s)
cls = collections.Counter(); byfn = {}; macro = 0
for f in sorted(glob.glob(sys.argv[1] + '/*.txt')):
    va = f[-12:-4]; txt = open(f, errors='replace').read()
    kinds = set()
    for reg in re.split(r'\n== region', txt)[1:]:
        src = re.findall(r'^\s+\d+\| ?(.*)$', reg, re.M)
        if src and all(re.fullmatch(r'[A-Z_][A-Z0-9_]*(\(.*\))?;?', s.strip()) or s.strip() in '{}' for s in src):
            kinds.add('macro'); continue
        minus = [l[1:].strip() for l in reg.splitlines() if l.startswith('   -')]
        plus = [l[1:].strip() for l in reg.splitlines() if l.startswith('   +')]
        minus = [l[1:].strip() if l[:1] in '-+' else l for l in minus]; plus = [l[1:].strip() if l[:1] in '-+' else l for l in plus]
        if not minus and not plus:
            kinds.add('hidden'); continue
        if sorted(minus) == sorted(plus):
            kinds.add('order'); continue
        if sorted(map(norm_reg, minus)) == sorted(map(norm_reg, plus)):
            # register renaming only; is it a swap of two operands in one instruction?
            sw = any(re.sub(r'\s', '', a).split(',')[::-1] == re.sub(r'\s', '', b).split(',') or
                     ('+' in a and sorted(a.split('[')[-1].split('+')) == sorted(b.split('[')[-1].split('+')))
                     for a, b in zip(minus, plus))
            kinds.add('operand-swap' if sw else 'regname'); continue
        if sorted(map(norm_stk, map(norm_reg, minus))) == sorted(map(norm_stk, map(norm_reg, plus))):
            kinds.add('frame'); continue
        if any(l.startswith(('push', 'pop')) for l in minus + plus) and len(minus) + len(plus) <= 6:
            kinds.add('pushpop'); continue
        if len(plus) > len(minus):
            kinds.add('extra-insn'); continue
        if len(plus) < len(minus):
            kinds.add('missing-insn'); continue
        kinds.add('other')
    byfn[va] = kinds
    for k in kinds: cls[k] += 1
print('functions', len(byfn))
for k, n in cls.most_common(): print('  %-13s %2d' % (k, n))
for va, k in byfn.items(): print(va, ','.join(sorted(k)))
