"""Pre-pass for an integration queue (13 Nov): the build has no /Gy, so a `static inline`/`static
__forceinline` helper is emitted as plain code and intq2 SKIPs the file as EXTRA (gm1063, gm1125,
gm1127, gm1128...). For each queued file with such helpers, write <stem>k.cpp (or _mk) with `static`
dropped from them, verify it with tools/keep.py, and point the queue line at it if READY.
python work/gx/destatic.py <queue.txt>"""
import os, re, subprocess, sys

PAT = re.compile(r'^static\s+((?:__forceinline|inline)\s+)', re.M)
q = sys.argv[1]
BSS = re.compile(r'^uint (\w+);[ 	]*$', re.M)
import struct
LIT = re.compile(r'(?<![\w.])(\d+\.\d*(?:[eE][+-]?\d+)?|\d+[eE][+-]?\d+|\d+\.?)([fF]?)(?![\w.])')


def fix_real(src):
    """keep.py WRONG `__real@<hex> is defined at A, but this code needs B`: bind that literal to its
    original copy with `extern const float/double DAT_<B>` (duplicated constants, gm1019/1068/1064/1145)."""
    r = subprocess.run([sys.executable, 'tools/keep.py', src, src] + re.findall(r'#pragma\s+code_seg\("\.text\$([0-9A-Fa-f]{8})"\)', open(src, encoding='latin-1').read()), capture_output=True, text=True, errors='replace')
    wr = re.findall(r'WRONG\s+([0-9A-F]{8})\s+__real@([0-9a-f]+) is defined', r.stdout)
    if not wr:
        return False
    t = open(src, encoding='latin-1', newline='').read()
    decl = ''
    for addr, hx in wr:
        if len(hx) == 8:
            val, ty = struct.unpack('<f', bytes.fromhex(hx)[::-1])[0], 'float'
        else:
            val, ty = struct.unpack('<d', bytes.fromhex(hx)[::-1])[0], 'double'
        name = 'DAT_%s' % addr.lower()
        def rep(m):
            try:
                v = float(m.group(1))
            except ValueError:
                return m.group(0)
            if (ty == 'float') != bool(m.group(2)):
                return m.group(0)
            return name if abs(v - val) <= abs(val) * 1e-7 else m.group(0)
        t2 = LIT.sub(rep, t)
        if t2 != t:
            t = t2
            decl += 'extern const %s %s;\n' % (ty, name)
    if not decl:
        return False
    open(src, 'w', encoding='latin-1', newline='').write(decl + t)
    return True
lines = [l.rstrip('\n') for l in open(q) if l.strip()]
out = []
for l in lines:
    src, _, dst = l.partition(':')
    try:
        t = open(src, encoding='latin-1', newline='').read()
    except OSError:
        out.append(l)
        continue
    # Ghidra preamble junk globals (`uint _param_3;`, `uint BYTE;`) are real .bss definitions that shift the
    # .bss layout (q_d43: 6 DIFFERENT/bisects); as extern declarations they emit nothing (14 Nov)
    if BSS.search(t) and not PAT.search(t):
        t2 = BSS.sub(lambda m: 'extern uint %s;' % m.group(1), t)
        stem, ext = os.path.splitext(src)
        new = stem + ('k' if stem.endswith('_m') else '_mk') + ext
        open(new, 'w', encoding='latin-1', newline='').write(t2)
        vas = re.findall(r'#pragma\s+code_seg\("\.text\$([0-9A-Fa-f]{8})"\)', t)
        r = subprocess.run([sys.executable, 'tools/keep.py', new, new] + vas, capture_output=True, text=True, errors='replace')
        if (r.stdout.strip().splitlines() or ['?'])[-1].startswith('READY'):
            out.append('%s:%s' % (new.replace(os.sep, '/'), os.path.splitext(os.path.basename(new))[0].upper() + ext))
            print('debss', src, '->', new)
            continue
        print('debss: kept original', src)
    if not PAT.search(t):
        if 'WRONG' in subprocess.run([sys.executable, 'tools/keep.py', src, 'work/gx/_destatic_chk.cpp'] + re.findall(r'#pragma\s+code_seg\("\.text\$([0-9A-Fa-f]{8})"\)', t), capture_output=True, text=True, errors='replace').stdout:
            stem, ext = os.path.splitext(src)
            new = stem + ('k' if stem.endswith('_m') else '_mk') + ext
            open(new, 'w', encoding='latin-1', newline='').write(t)
            if fix_real(new):
                vas = re.findall(r'#pragma\s+code_seg\("\.text\$([0-9A-Fa-f]{8})"\)', t)
                r = subprocess.run([sys.executable, 'tools/keep.py', new, new] + vas, capture_output=True, text=True, errors='replace')
                if (r.stdout.strip().splitlines() or ['?'])[-1].startswith('READY'):
                    out.append('%s:%s' % (new.replace(os.sep, '/'), os.path.splitext(os.path.basename(new))[0].upper() + ext))
                    print('deconst', src, '->', new)
                    continue
        out.append(l)
        continue
    stem, ext = os.path.splitext(src)
    new = stem + ('k' if stem.endswith('_m') else '_mk') + ext
    open(new, 'w', encoding='latin-1', newline='').write(BSS.sub(lambda m: 'extern uint %s;' % m.group(1), PAT.sub(r'\1', t)))
    vas = re.findall(r'#pragma\s+code_seg\("\.text\$([0-9A-Fa-f]{8})"\)', t)
    r = subprocess.run([sys.executable, 'tools/keep.py', new, new] + vas, capture_output=True, text=True, errors='replace')
    last = (r.stdout.strip().splitlines() or ['?'])[-1]
    if last.startswith('READY'):
        nd = os.path.basename(new)
        nd = os.path.splitext(nd)[0].upper() + ext
        out.append('%s:%s' % (new.replace(os.sep, '/'), nd))
        print('destatic', src, '->', new)
    else:
        out.append(l)
        print('destatic: kept original', src, '(' + last[:80] + ')')
open(q, 'w').write('\n'.join(out) + '\n')
