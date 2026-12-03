"""Generator for vptr-storing game functions (constructors, destructors, scalar
deleting destructors): matched source, mechanically.

    python work/gx/mkvpc.py [--dry] [--chunk 45] [--tag NAME] [--limit N]

Finds uncovered game functions (0x407000-0x870000, <= 400 bytes) that store a
vtable pointer (an immediate that points into .rdata at a table of code
addresses), lifts them with a small symbolic executor (registers hold
this+offset / argument / constant / call-result values) into C statements on
a field-less member function, and compiles them with tools/dec.sh.  Vtables,
callees and globals are declared only (extern char VT_<va>, T_<va>::m, ...)
and bind to the original address by relocation, as in dec/gm8_00472E90_m.cpp:
no vtable class is needed, so the slot counts of OpenSC4's vtables.tsv are not
used (callee conventions from its functions.tsv are only a tie-break).

Shapes handled:
  line   straight-line body (stores, base ctor / member calls, new, globals)
  null   'push N; call new; test eax,eax; je L; <ctor>' factory around a body
  sd     scalar deleting destructor tail (test byte [esp+8],1; je; push esi;
         call delete) after a straight-line body
  rel    'mov ecx,[this+N]; test ecx,ecx; je; mov eax,[ecx]; call [eax+K]'
         release of a member, inside a body
Only functions dec.sh reports MATCH are written (dec/vpc_<tag><n>_m.cpp), then
tools/keep.py is run on each file.  Uncovered = not in reconstruction/decompiled.txt (first
column) and not in any dec/*_m.cpp.
"""
import glob
import os
import re
import struct
import subprocess
import sys

D = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(D, 'tools'))
import capstone  # noqa: E402
from capstone.x86 import X86_OP_IMM, X86_OP_MEM, X86_OP_REG  # noqa: E402
from gen_scaffold import load_pe  # noqa: E402

PY = os.path.join(D, 'venv', 'Scripts', 'python.exe')
secs = load_pe(os.path.join(D, 'work', 'reference.exe'))
TVA, TSZ, TEXT = secs['.text']
RVA, RSZ, RDATA = secs['.rdata']
DVA, DSZ, DDATA = secs['.data']
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
md.detail = True

REG32 = ['eax', 'ecx', 'edx', 'ebx', 'esp', 'ebp', 'esi', 'edi']
SUB = {'al': ('eax', 1), 'cl': ('ecx', 1), 'dl': ('edx', 1), 'bl': ('ebx', 1),
       'ax': ('eax', 2), 'cx': ('ecx', 2), 'dx': ('edx', 2), 'bx': ('ebx', 2)}
SAVED = ('ebx', 'esi', 'edi', 'ebp')
CTYPE = {1: 'unsigned char', 2: 'short', 4: 'int'}


class Bail(Exception):
    pass


def rd32(va):
    if RVA <= va < RVA + len(RDATA) - 3:
        return struct.unpack_from('<I', RDATA, va - RVA)[0]
    if DVA <= va < DVA + len(DDATA) - 3:
        return struct.unpack_from('<I', DDATA, va - DVA)[0]
    return None


def is_data(v):
    return RVA <= v < DVA + DSZ


def is_vt(v):
    if not (RVA <= v < RVA + RSZ):
        return False
    w = rd32(v)
    return w is not None and TVA <= w < TVA + TSZ


# ----------------------------------------------------------------- tables
FT = {}
_f = os.path.join(D, 'external', 'alt', 'OpenSC4', 'docs', 'abi', 'functions.tsv')
if os.path.exists(_f):
    for l in list(open(_f, errors='replace'))[1:]:
        c = l.split('\t')
        if len(c) > 8 and c[5].isdigit() and c[6].isdigit():
            FT[int(c[0], 16)] = (c[3], c[4], int(c[5]), int(c[6]))   # conv, this, callee_pop, stack dwords


VOL = bool(os.environ.get('VPC_VOL'))
OVR = {0x90cf54: ('cdecl', 'none', 0, 1), 0x90cf63: ('cdecl', 'none', 0, 1)}


def starts():
    return sorted(int(l.split('\t')[0], 16) for l in open(os.path.join(D, 'work', 'functions_all.tsv'))
                  if l[:1].isalnum())


def covered():
    cov = set()
    for l in open(os.path.join(D, 'reconstruction', 'decompiled.txt'), errors='replace'):
        m = re.match(r'([0-9A-Fa-f]{8})', l)
        if m:
            cov.add(int(m.group(1), 16))
    for f in glob.glob(os.path.join(D, 'dec', '*_m.cpp')):
        if os.path.basename(f).startswith('vpc_'):
            continue
        for m in re.finditer(r'(?:code_seg\("\.text\$|@place )([0-9A-Fa-f]{8})', open(f, errors='replace').read()):
            cov.add(int(m.group(1), 16))
    return cov


def candidates():
    cov = covered()
    st = starts()
    out = []
    for a, b in zip(st, st[1:] + [TVA + TSZ]):
        if not 0x407000 <= a < 0x870000 or a in cov:
            continue
        e = b
        while e > a and TEXT[e - 1 - TVA] in (0xCC, 0x90):
            e -= 1
        c = TEXT[a - TVA:e - TVA]
        if len(c) > 400 or len(c) < 4:
            continue
        ins = list(md.disasm(c, a))
        if any(i.mnemonic == 'mov' and i.op_str.endswith(', 0x%x' % i.operands[-1].imm) and
               i.operands[0].type == X86_OP_MEM and i.operands[-1].type == X86_OP_IMM and
               is_vt(i.operands[-1].imm & 0xffffffff) for i in ins if len(i.operands) == 2):
            out.append((a, c, ins))
    return out


# ----------------------------------------------------------------- lifter
class Val:
    """kind: this (pointer this+off) | imm | arg | ex (C expression text) | unk"""
    def __init__(self, kind, v=0, w=4, base=None):
        self.kind, self.v, self.w, self.base = kind, v, w, base

    def __repr__(self):
        return 'Val(%s,%s)' % (self.kind, self.v)


def hexs(v):
    v &= 0xffffffff
    return '0x%X' % v if v > 9 else str(v)


class Lift:
    def __init__(self, a, ins, variant=0):
        self.a, self.ins, self.variant = a, ins, variant
        self.body = []
        self.decls = {}      # name -> declaration line
        self.nargs = 0
        self.ntmp = 0
        self.pending = []    # pushed values not yet consumed by a call
        self.junk = 0        # cdecl leftovers awaiting add esp
        self.nsave = 0
        self.stamp = 0       # bumped by every store/call
        self.written = set()
        self.reg = {r: Val('unk') for r in REG32}
        self.reg['ecx'] = Val('this', 0, base='this')
        self.ret = None
        self.pre = []        # struct declarations for thiscall callees
        self.calls = 0
        self.ends = []       # open blocks
        self.lab = {}
        self.cond = None
        self.blocks = []
        self.loads = {}
        self.flag = None
        self.popn = None

    def xt(self, name):
        """text of a loaded value: the load expression while no store/call has
        intervened, else the temp (declared at the load)"""
        ld = self.loads.get(name)
        if ld is None:
            return name
        ph, lv, st = ld
        if st == self.stamp:
            return '(%s)' % lv
        ph[4] = True
        return name

    def tmp(self):
        self.ntmp += 1
        return 'r%d' % self.ntmp

    # ---- value rendering
    def num(self, v):
        v &= 0xffffffff
        if is_vt(v):
            n = 'VT_%08x' % v
            self.decls[n] = 'extern char %s;' % n
            return '(int)&%s' % n
        if is_data(v):
            n = 'D_%08x' % v
            self.decls[n] = 'extern char %s;' % n
            return '(int)&%s' % n
        return hexs(v)

    def vexpr(self, v, w=4):
        """C int expression for a value"""
        if v.kind == 'imm':
            return self.num(v.v) if w == 4 else hexs(v.v & ((1 << 8 * w) - 1))
        if v.kind == 'this':
            return '(int)((char*)%s + %d)' % (v.base, v.v) if v.v else '(int)%s' % v.base
        if v.kind == 'arg':
            return 'a%d' % v.v
        if v.kind == 'ex':
            if v.w and v.base is not None and v.base != self.stamp:
                raise Bail('stale load')
            return self.xt(v.v)
        raise Bail('unknown value')

    def addr(self, mem):
        """(base text, offset) of a memory operand, or ('', abs) for a global"""
        if mem.index:
            raise Bail('indexed')
        if mem.base == 0:
            return None, mem.disp & 0xffffffff
        r = md.reg_name(mem.base)
        if r == 'esp':
            return 'esp', mem.disp
        v = self.reg[r]
        if v.kind == 'this':
            return v.base, v.v + mem.disp
        if v.kind == 'ex':
            return self.xt(v.v), mem.disp
        raise Bail('base ' + r)

    def lvalue(self, mem, w):
        b, off = self.addr(mem)
        t = CTYPE[w]
        if b is None:
            n = 'G%d_%08x' % (w, off)
            self.decls[n] = 'extern %s %s;' % (t, n)
            return n, True
        if b == 'esp':
            raise Bail('stack mem')
        if off:
            return '*(%s*)((char*)%s + %d)' % (t, b, off), False
        return '*(%s*)%s' % (t, b), False

    # ---- main loop
    def run(self):
        ins = self.ins
        i = 0
        n = len(ins)
        while i < n:
            i = self.step(i)
        if self.blocks:
            raise Bail('open block')

    def sp_delta(self):
        return 4 * (self.nsave + len(self.pending) + self.junk)

    def regw(self, op):
        nm = md.reg_name(op.reg)
        if nm in SUB:
            return SUB[nm]
        return nm, 4

    def setreg(self, r, v):
        self.reg[r] = v
        self.written.add(r)

    def step(self, i):
        x = self.ins[i]
        m, ops = x.mnemonic, x.operands
        while self.blocks and self.blocks[-1][0] == x.address:
            _, snap = self.blocks.pop()
            self.body.append('}')
            for r in REG32:
                if self.reg[r] is not snap[r]:
                    self.reg[r] = Val('unk')
        if m == 'push':
            o = ops[0]
            if o.type == X86_OP_REG:
                r = md.reg_name(o.reg)
                if r in SAVED and r not in self.written:
                    self.nsave += 1
                    return i + 1
                self.pending.append(self.reg[r])
            elif o.type == X86_OP_IMM:
                self.pending.append(Val('imm', o.imm & 0xffffffff))
            else:
                raise Bail('push mem')
            return i + 1
        if m == 'pop':
            r = md.reg_name(ops[0].reg)
            if r in SAVED:
                return i + 1
            raise Bail('pop')
        if m == 'mov':
            return self.mov(i, x)
        if m == 'xor' and ops[0].type == X86_OP_REG and ops[1].type == X86_OP_REG and ops[0].reg == ops[1].reg:
            self.setreg(self.regw(ops[0])[0], Val('imm', 0))
            return i + 1
        if m == 'or' and ops[0].type == X86_OP_REG and ops[1].type == X86_OP_IMM and ops[1].imm & 0xffffffff == 0xffffffff:
            self.setreg(self.regw(ops[0])[0], Val('imm', 0xffffffff))
            return i + 1
        if m == 'lea':
            mem = ops[1].mem
            if mem.index or mem.base == 0:
                raise Bail('lea form')
            b = self.reg[md.reg_name(mem.base)]
            if b.kind == 'this':
                self.setreg(self.regw(ops[0])[0], Val('this', b.v + mem.disp, base=b.base))
            elif b.kind == 'ex':
                self.setreg(self.regw(ops[0])[0], Val('ex', '(int)((char*)%s + %d)' % (self.xt(b.v), mem.disp), 0, None))
            else:
                raise Bail('lea base')
            return i + 1
        if m == 'add' and ops[0].type == X86_OP_REG and md.reg_name(ops[0].reg) == 'esp':
            k = ops[1].imm // 4
            if k > self.junk:
                raise Bail('add esp')
            self.junk -= k
            return i + 1
        if m == 'call':
            return self.call(i, x)
        if m in ('ret', 'retn'):
            self.do_ret(ops[0].imm if ops else 0)
            return i + 1
        if m in ('test', 'cmp'):
            return self.branch(i, x)
        if m in ('je', 'jne'):
            return self.jcc(i, x)
        raise Bail('op ' + m)

    # ---- mov
    def mov(self, i, x):
        d, s = x.operands
        if d.type == X86_OP_REG:
            r, w = self.regw(d)
            if s.type == X86_OP_REG:
                sr, sw = self.regw(s)
                if w != 4 or sw != 4:
                    raise Bail('partial reg copy')
                self.setreg(r, self.reg[sr])
            elif s.type == X86_OP_IMM:
                if w != 4:
                    raise Bail('partial imm')
                self.setreg(r, Val('imm', s.imm & 0xffffffff))
            else:
                b, off = self.addr(s.mem)
                if b == 'esp':
                    k = (off - 4 - self.sp_delta()) // 4
                    if (off - 4 - self.sp_delta()) % 4 or k < 0:
                        raise Bail('stack read')
                    self.nargs = max(self.nargs, k + 1)
                    if w == 4:
                        self.setreg(r, Val('arg', k))
                    else:
                        self.setreg(r, Val('ex', '(%s)a%d' % (CTYPE[w], k), w, self.stamp))
                elif (w == 4 and s.mem.base and not s.mem.index and s.mem.disp == 0 and
                      self.reg[md.reg_name(s.mem.base)].kind == 'ex' and self.reg[md.reg_name(s.mem.base)].w == 0):
                    self.setreg(r, Val('vt', self.reg[md.reg_name(s.mem.base)].v))
                else:
                    lv, _ = self.lvalue(s.mem, s.size)
                    t = self.tmp()
                    ph = ['load', t, CTYPE[s.size], lv, False]
                    self.body.append(ph)
                    self.loads[t] = (ph, lv, self.stamp)
                    self.setreg(r, Val('ex', t, 0, None))
            return i + 1
        # store
        w = d.size
        lv, isg = self.lvalue(d.mem, w)
        if s.type == X86_OP_IMM:
            val = s.imm & 0xffffffff
            if w == 4:
                if is_vt(val):
                    n = 'VT_%08x' % val
                    self.decls[n] = 'extern char %s;' % n
                    rhs = '(int)&%s' % n
                    if VOL and lv.startswith('*(int*)'):
                        lv = '*(volatile int*)' + lv[7:]
                else:
                    rhs = self.num(val)
            else:
                rhs = hexs(val & ((1 << 8 * w) - 1))
        else:
            sr, sw = self.regw(s)
            v = self.reg[sr]
            if sw != w:
                raise Bail('width')
            if v.kind == 'imm':
                rhs = self.num(v.v) if w == 4 else hexs(v.v & ((1 << 8 * w) - 1))
            else:
                rhs = self.vexpr(v, w)
                if w != 4:
                    rhs = '(%s)%s' % (CTYPE[w], rhs)
        self.body.append('%s = %s;' % (lv, rhs))
        self.stamp += 1
        return i + 1

    # ---- calls
    def callee(self, t, kind, nargs):
        nm = 'F%s_%08x' % (kind[0], t)
        return nm

    def call(self, i, x):
        o = x.operands[0]
        if o.type == X86_OP_MEM:
            return self.vcall(i, x)
        if o.type != X86_OP_IMM:
            raise Bail('indirect call')
        t = o.imm & 0xffffffff
        nxt = self.ins[i + 1] if i + 1 < len(self.ins) else None
        p = len(self.pending)
        tab = OVR.get(t) or FT.get(t)
        addn = None
        if nxt and nxt.mnemonic == 'add' and nxt.operands[0].type == X86_OP_REG and md.reg_name(nxt.operands[0].reg) == 'esp':
            addn = nxt.operands[1].imm // 4
        ecx = self.reg['ecx']
        if addn is not None and addn >= 1 and p >= 1 and (addn == p or (tab and tab[0] == 'cdecl')):
            conv, na = 'cdecl', (addn if addn <= p else p)
            if addn == p:
                na = p
        elif tab and tab[0] in ('thiscall',) and tab[2] // 4 <= p:
            conv, na = 'thiscall', tab[2] // 4
        elif tab and tab[0] == 'cdecl' and tab[3] <= p and tab[2] == 0 and not (tab[3] == 0 and ecx.kind != 'unk' and tab[1] == 'ecx'):
            conv, na = 'cdecl', tab[3]
        elif ecx.kind != 'unk' and p == 0:
            conv, na = 'thiscall', 0
        elif tab and tab[0] == 'stdcall' and tab[2] // 4 <= p:
            conv, na = 'stdcall', tab[2] // 4
        elif ecx.kind == 'unk' and p == 0:
            conv, na = 'cdecl', 0
        elif ecx.kind != 'unk' and p > 0 and not (nxt and nxt.mnemonic == 'add'):
            conv, na = 'thiscall', p
        elif ecx.kind == 'unk' and p > 0:
            conv, na = 'stdcall', p
        else:
            raise Bail('call conv')
        args = [self.pending[len(self.pending) - 1 - k] for k in range(na)]   # stack order: first arg = last pushed
        if na:
            del self.pending[len(self.pending) - na:]
        if conv == 'cdecl':
            self.junk += na
        astr = ', '.join(self.vexpr(a) for a in args)
        r = self.tmp()
        key = (t, conv, na)
        if conv == 'thiscall':
            if ecx.kind == 'unk':
                raise Bail('this unknown')
            nm = 'T_%08x' % t
            self.decls[nm] = 'struct %s { int m(%s); };' % (nm, ', '.join(['int'] * na))
            self.body.append('int %s = ((%s*)%s)->m(%s);' % (r, nm, self.thisptr(ecx), astr))
        else:
            nm = 'F_%08x' % t
            cc = '__cdecl' if conv == 'cdecl' else '__stdcall'
            self.decls[nm] = 'int %s %s(%s);' % (cc, nm, ', '.join(['int'] * na))
            self.body.append('int %s = %s(%s);' % (r, nm, astr))
        self.stamp += 1
        for rr in ('eax', 'ecx', 'edx'):
            self.reg[rr] = Val('unk')
        self.reg['eax'] = Val('ex', r, 4, None)
        return i + 1

    def thisptr(self, v):
        if v.kind == 'this':
            return '((char*)%s + %d)' % (v.base, v.v) if v.v else v.base
        if v.kind == 'arg':
            return '(void*)a%d' % v.v
        if v.kind == 'ex':
            return '(void*)%s' % self.xt(v.v)
        raise Bail('this value')

    # ---- branches (forward 'if' blocks only)
    def branch(self, i, x):
        o0, o1 = x.operands
        if x.mnemonic == 'test' and o0.type == X86_OP_REG and o1.type == X86_OP_REG and o0.reg == o1.reg:
            r, w = self.regw(o0)
            c = self.vexpr(self.reg[r])
            if w != 4:
                c = '(%s)%s' % (CTYPE[w], c)
            nz = c
        elif x.mnemonic == 'test' and o0.type == X86_OP_MEM and o1.type == X86_OP_IMM:
            b, off = self.addr(o0.mem)
            if b != 'esp' or o0.size != 1:
                raise Bail('test mem')
            k = (off - 4 - self.sp_delta()) // 4
            self.nargs = max(self.nargs, k + 1)
            nz = '(a%d & %d)' % (k, o1.imm)
        elif x.mnemonic == 'cmp' and o0.type == X86_OP_REG and o1.type in (X86_OP_IMM, X86_OP_REG):
            r, w = self.regw(o0)
            if w != 4:
                raise Bail('cmp w')
            if o1.type == X86_OP_IMM:
                rhs = hexs(o1.imm)
            else:
                r2, w2 = self.regw(o1)
                rhs = self.vexpr(self.reg[r2])
            nz = '(%s != %s)' % (self.vexpr(self.reg[r]), rhs)
        else:
            raise Bail('test form')
        self.flag = nz
        return i + 1

    def jcc(self, i, x):
        if self.flag is None or x.mnemonic not in ('je', 'jne') or x.operands[0].imm <= x.address:
            raise Bail('jcc form')
        nz = self.flag
        cond = nz if x.mnemonic == 'je' else '!%s' % nz
        self.body.append('if (%s) {' % cond)
        self.blocks.append((x.operands[0].imm, dict(self.reg)))
        self.flag = None
        return i + 1

    def vcall(self, i, x):
        m = x.operands[0].mem
        if m.index or not m.base:
            raise Bail('vcall form')
        vt = self.reg[md.reg_name(m.base)]
        ecx = self.reg['ecx']
        if vt.kind != 'vt' or ecx.kind != 'ex' or ecx.v != vt.v or m.disp % 4 or m.disp < 0:
            raise Bail('vcall obj')
        slot = m.disp // 4
        na = len(self.pending)
        args = [self.pending[na - 1 - k] for k in range(na)]
        self.pending = []
        nm = 'R_%d_%d' % (slot, na)
        self.decls[nm] = 'struct %s { %s virtual int f(%s); };' % (
            nm, ' '.join('virtual void p%d();' % k for k in range(slot)), ', '.join(['int'] * na))
        r = self.tmp()
        self.body.append('int %s = ((%s*)%s)->f(%s);' % (r, nm, self.xt(vt.v), ', '.join(self.vexpr(a) for a in args)))
        self.stamp += 1
        for rr in ('eax', 'ecx', 'edx'):
            self.reg[rr] = Val('unk')
        self.reg['eax'] = Val('ex', r, 4, None)
        return i + 1

    def do_ret(self, popn):
        if self.pending:
            raise Bail('pending pushes at ret')
        if self.junk:
            raise Bail('junk at ret')
        if self.popn is not None and self.popn != popn:
            raise Bail('ret pop differs')
        self.popn = popn
        self.body.append(('ret', self.reg['eax']))


def lift(a, c, ins, variant=0):
    L = Lift(a, ins, variant)
    L.run()
    return L


def emit_fn(a, L, variant=0):
    nm = 'V_%08X' % a
    args = ', '.join('int a%d' % k for k in range(L.nargs))
    if L.popn != 4 * L.nargs:
        raise Bail('ret pop mismatch %d/%d' % (L.popn, L.nargs))
    rets = [b[1] for b in L.body if isinstance(b, tuple)]
    if not rets:
        raise Bail('no ret')
    if variant == 0 and all(r.kind != 'unk' for r in rets):
        rt = 'int'
    elif variant == 0 and any(r.kind != 'unk' for r in rets):
        raise Bail('mixed ret')
    else:
        rt = 'void'
    s = 'struct %s { %s m(%s); };\n' % (nm, rt, args)
    s += '#pragma code_seg(".text$%08X")\n' % a
    s += '%s %s::m(%s)\n{\n' % (rt, nm, args)
    ind = 1
    for k, l in enumerate(L.body):
        if isinstance(l, list):
            l = '%s %s = %s;' % (l[2], l[1], l[3]) if l[4] else None
        if isinstance(l, tuple):
            last = k == len(L.body) - 1
            if rt == 'void':
                l = None if last else 'return;'
            else:
                l = 'return %s;' % L.vexpr(l[1])
        if l is None:
            continue
        if l == '}':
            ind -= 1
        s += '    ' * ind + l + '\n'
        if l.endswith('{'):
            ind += 1
    s += '}\n#pragma code_seg()\n'
    return s


# ----------------------------------------------------------------- driver
def dec(path):
    r = subprocess.run(['sh', os.path.join(D, 'tools', 'dec.sh'), path], cwd=D, capture_output=True)
    return (r.stdout + r.stderr).decode(errors='replace')


def build(items, variants):
    """items: [(a, c, ins)] -> (source, {va: variant})"""
    decls, bodies, used = {}, [], {}
    for a, c, ins in items:
        for v in variants.get(a, [0]):
            try:
                L = lift(a, c, ins, v)
                s = emit_fn(a, L, v)
            except Bail as e:
                fails[str(e).split(' ')[0] + ' ' + (str(e).split(' ', 1)[1] if ' ' in str(e) else '')[:20]] = fails.get(str(e)[:30], 0) + 1
                continue
            decls.update(L.decls)
            bodies.append(s)
            used[a] = v
            break
    return '// Generated by work/gx/mkvpc.py - rerun the tool, do not edit.\n' + \
           '\n'.join(sorted(decls.values())) + '\n' + ''.join(bodies), used


fails = {}


def main():
    a = sys.argv[1:]
    dry = '--dry' in a
    chunk = int(a[a.index('--chunk') + 1]) if '--chunk' in a else 45
    tag = a[a.index('--tag') + 1] if '--tag' in a else 'line'
    limit = int(a[a.index('--limit') + 1]) if '--limit' in a else 10 ** 9
    cs = candidates()
    print(len(cs), 'candidates')
    lifted = []
    for it in cs:
        try:
            L = lift(*it)
            emit_fn(it[0], L)
            lifted.append(it)
        except Bail as e:
            k = str(e)[:24]
            fails[k] = fails.get(k, 0) + 1
    print(len(lifted), 'lifted;', 'failures:', sorted(fails.items(), key=lambda t: -t[1])[:15])
    if dry:
        return
    lifted = lifted[:limit]
    work = os.path.join(D, 'work', 'vpc_run')
    os.makedirs(work, exist_ok=True)
    good = []
    todo = lifted
    for variant in (0, 1):
        nxt = []
        for k in range(0, len(todo), chunk):
            part = todo[k:k + chunk]
            variants = {x[0]: [variant] for x in part}
            src, used = build(part, variants)
            p = os.path.join(work, 'vpc_try.cpp')
            open(p, 'w', newline='\n').write(src)
            out = dec(p)
            ok = set(int(m, 16) for m in re.findall(r'^MATCH\s+0x([0-9A-Fa-f]{8})', out, re.M))
            if not ok:
                ok = set(int(m, 16) for m in re.findall(r'^MATCH\s+(?:0x)?([0-9A-Fa-f]{8})', out, re.M))
            good += [(x, variant) for x in part if x[0] in ok]
            nxt += [x for x in part if x[0] not in ok]
            print('variant', variant, 'chunk', k, len(ok), '/', len(part), flush=True)
            open(os.path.join(work, 'last_out.txt'), 'w').write(out)
        todo = nxt
    # final files
    n = 0
    for k in range(0, len(good), chunk):
        part = good[k:k + chunk]
        items = [x for x, v in part]
        variants = {x[0]: [v] for x, v in part}
        src, used = build(items, variants)
        n += 1
        name = 'vpc_%s%d_m.cpp' % (tag, n)
        open(os.path.join(D, 'dec', name), 'w', newline='\n').write(src)
        print(name, len(items))


if __name__ == '__main__':
    main()
