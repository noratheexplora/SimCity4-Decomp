"""Check decompiled functions against the original and bind the names they use.

Every function in the object must be compiled into a `.text$<VA>` section
(`#pragma code_seg(".text$<VA>")`). Each is compared with the original bytes
at VA, relocated operands masked; mismatches get a disassembly diff.

For matching functions, the relocations reveal the original address of every
symbol they reference, so callees and globals can be given any name in the
source: the binding "<VA> F|D <name>" is derived here (F for call/jmp targets,
D for addresses used as data; see tools/mksyms.c).

COMDATs the object defines and the matching code references (string literals,
floating-point constants, vtables, compiler-generated functions) are placed
at the address the original code uses, after checking their bytes.

    python check.py <file.obj> [--bind symbols.txt] [--ranges decompiled.txt --src NAME]
                    [--place place/src/NAME.map]

--bind appends new bindings to symbols.txt (refusing conflicting ones);
--ranges records "VA SIZE kind # name  NAME" for every matching function and
placed COMDAT; --place writes the objplace map for the object.
"""
import difflib
import os
import re
import struct
import sys

import capstone

sys.path.insert(0, os.path.dirname(__file__))
import coff  # noqa: E402
from place import Image, data_matches, reloc_mask  # noqa: E402

HERE = os.path.dirname(os.path.abspath(__file__))
REF = os.path.join(HERE, '..', 'work', 'reference.exe')
FUNCTION_STARTS = {int(l.split('\t')[0], 16)
                   for l in open(os.path.join(HERE, '..', 'work', 'functions_all.tsv'))}
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)


def disasm(code, va, masked):
    out = []
    for ins in md.disasm(code, va):
        if any(ins.address <= m < ins.address + ins.size for m in masked):
            out.append('%-7s <reloc>' % ins.mnemonic)
        else:
            out.append('%-7s %s' % (ins.mnemonic, ins.op_str))
    return out


def read_symbols(path):
    syms = {}
    if os.path.exists(path):
        for line in open(path):
            tok = line.split('#')[0].split()
            if len(tok) == 3:
                syms[tok[2]] = (int(tok[0], 16), tok[1])
    return syms


def main():
    args = sys.argv[1:]
    objpath = args.pop(0)
    opts = {}
    while args:
        k = args.pop(0)
        opts[k] = args.pop(0)
    img = Image(REF)
    obj = coff.Obj(objpath)
    defined = {s.name for s in obj.symbols.values() if s.defined and s.external}
    bindings, matched, failed = {}, [], []
    placements = {}  # section index -> (VA, section) for COMDATs of this object
    matched_idx = set()
    weak_names = set()  # weak externals that resolve to this object's code
    drops = set()    # COMDAT functions replaced by the original's copy (absolute symbols)
    # code addresses other objects already fill: placed library code and the
    # other decompiled files
    occupied = set()
    ep1 = os.path.join(HERE, '..', 'reconstruction')
    for path, own in ((os.path.join(ep1, 'place', 'libs', 'ranges.txt'), None),
                      (os.path.join(ep1, 'decompiled.txt'), opts.get('--src'))):
        if os.path.exists(path):
            for line in open(path):
                tok = line.split()
                if len(tok) > 2 and tok[2] == 'text' and not (own and line.rstrip().endswith('  ' + own)):
                    occupied.add(int(tok[0], 16))
    for sec in obj.sections:
        m = re.match(r'\.text\$([0-9A-Fa-f]{8})$', sec.name)
        if not m or not sec.size:
            continue
        va = int(m.group(1), 16)
        orig = img.bytes_at(va, len(sec.data))
        mask = reloc_mask(sec)
        ok = orig is not None and all(mk or a == b for a, b, mk in zip(sec.data, orig, mask))
        label = sec.label()
        if sec.comdat_sel == 2:
            # select-any COMDAT: a template member defined under this code_seg
            # (several instantiations fold into one with /OPT:ICF), or an
            # out-of-line copy of an inline helper that /OPT:REF drops
            if not ok or any(v == va for v, _, _ in matched):
                continue
        if not ok:
            masked = {va + i for i, mk in enumerate(mask) if mk}
            a = disasm(img.bytes_at(va, len(sec.data) + 8), va, masked)[:len(disasm(sec.data, va, masked)) + 2]
            b = disasm(sec.data, va, masked)
            failed.append(label)
            print('DIFF  %08X %4d %s' % (va, len(sec.data), label))
            for line in list(difflib.unified_diff(a, b, 'original', 'compiled', lineterm='', n=2))[2:40]:
                print('      ' + line)
            continue
        if va in occupied:
            failed.append(label)
            print('TAKEN %08X %4d %s (a library or another source file already supplies it)'
                  % (va, len(sec.data), label))
            continue
        # the original must continue with padding or another function: the
        # compiled function may not stop short of the original one
        end = va + len(sec.data)
        if img.bytes_at(end, 1) != b'\xcc' and end not in FUNCTION_STARTS:
            failed.append(label)
            print('SHORT %08X %4d %s (original continues at %08X)' % (va, len(sec.data), label, end))
            continue
        # follow the function's references: externals get bindings; COMDATs the
        # object defines itself (string literals, constants, vtables and the
        # code they point to) are placed at the address the original uses
        problem = None
        new_bind, new_place, new_drop = {}, {}, set()
        work = [(sec, va)]
        while work and not problem:
            s, sva = work.pop()
            for off, symidx, typ in s.relocs:
                sym = obj.symbols[symidx]
                if typ not in (coff.REL_DIR32, coff.REL_REL32):
                    continue
                if sym.weak_default is not None:
                    # a weak external resolves to its default symbol, which
                    # may itself be a reference to a definition by that name
                    d = obj.symbols[sym.weak_default]
                    if not d.defined:
                        d = next((x for x in obj.symbols.values() if x.name == d.name and x.defined), d)
                    if d.defined:
                        weak_names.add(sym.name)
                        sym = d
                addend = struct.unpack_from('<i', s.data, off)[0]
                if typ == coff.REL_REL32:
                    target = sva + off + 4 + struct.unpack('<i', img.bytes_at(sva + off, 4))[0] - addend
                else:
                    target = img.u32(sva + off) - addend
                target &= 0xFFFFFFFF
                if not sym.defined:
                    new_bind[sym.name] = (target, 'F' if typ == coff.REL_REL32 else 'D')
                    continue
                t = obj.sections[sym.secnum - 1]
                if t.is_meta:
                    continue
                tva = target - sym.value
                tm = re.match(r'\.text\$([0-9A-Fa-f]{8})$', t.name)
                if tm and not t.is_comdat or (tm and t.comdat_sel != 2):
                    if int(tm.group(1), 16) != tva:
                        problem = 'calls %s at 0x%08X, but it is placed at %s' % (sym.name, tva, tm.group(1))
                    continue
                if not t.is_comdat:
                    problem = 'uses non-COMDAT %s (%s); avoid file-level statics' % (sym.name, t.name)
                    break
                key = t.index
                if key in placements or key in new_place:
                    if placements.get(key, new_place.get(key))[0] != tva:
                        problem = '%s needed at two addresses' % sym.name
                    continue
                folded = any(v == tva and k != key for k, (v, _) in list(placements.items()) + list(new_place.items()))
                if t.is_code and t.comdat_sel == 2 and (tva in occupied or folded):
                    # another object already supplies the code there (folded by
                    # /OPT:ICF in the original): use it instead of this copy
                    new_bind[sym.name] = (target, 'F' if typ == coff.REL_REL32 else 'D')
                    new_drop.add(sym.name)
                    continue
                if not data_matches(img, t, tva):
                    if t.is_code and t.comdat_sel == 2 and tva in FUNCTION_STARTS:
                        # an inline/template function the original linked from
                        # another object (e.g. an STLport member compiled with
                        # /O2 in game code): drop this copy, use the original's
                        new_bind[sym.name] = (target, 'F' if typ == coff.REL_REL32 else 'D')
                        new_drop.add(sym.name)
                        continue
                    problem = '%s does not match the original at 0x%08X' % (t.label(), tva)
                    break
                new_place[key] = (tva, t)
                work.append((t, tva))
        if problem:
            failed.append(label)
            print('UNPLACED %08X %4d %s: %s' % (va, len(sec.data), label, problem))
            continue
        drops.update(new_drop)
        for name, b in new_bind.items():
            prev = bindings.get(name)
            if prev and prev != b:
                print('      CONFLICT %s: 0x%08X %s vs 0x%08X %s' % (name, prev[0], prev[1], b[0], b[1]))
            bindings[name] = b
        placements.update(new_place)
        matched.append((va, len(sec.data), label))
        matched_idx.add(sec.index)
        print('MATCH %08X %4d %s' % (va, len(sec.data), label))
    print('== %d matched, %d different' % (len(matched), len(failed)))
    for key, (tva, t) in sorted(placements.items(), key=lambda x: x[1][0]):
        print('PLACE %08X %4d %-5s %s' % (tva, t.size, t.kind, t.label()))
        if t.label() == t.name:
            # no symbol: objplace finds the section by its section symbol, so
            # the build object must have only one section of this name (e.g. the
            # one SEH scope table of a file)
            print('      note: %s is placed by section name; keep it the only one in the file' % t.name)

    if '--bind' in opts:
        path = opts['--bind']
        known = read_symbols(path)
        libdefs = {}  # symbols defined by placed library code (place/libs/defined.txt)
        libfile = os.path.join(os.path.dirname(path), 'place', 'libs', 'defined.txt')
        if os.path.exists(libfile):
            for line in open(libfile):
                va, name = line.split()
                libdefs[name] = int(va, 16)
        new = []
        for name, (va, kind) in sorted(bindings.items(), key=lambda x: x[1]):
            if name in defined and name not in drops:
                continue
            if name in libdefs:
                if libdefs[name] != va:
                    print('BINDING CONFLICT %s: library defines it at 0x%08X, code needs 0x%08X'
                          % (name, libdefs[name], va))
                continue
            if name in known:
                if known[name] != (va, kind):
                    print('BINDING CONFLICT %s: symbols.txt has 0x%08X %s, code needs 0x%08X %s'
                          % (name, known[name][0], known[name][1], va, kind))
                continue
            if re.match(r'_sub_[0-9A-F]{8}$', name):
                print('note: %s is a scaffold chunk name; give it a real name' % name)
                continue
            new.append('%08X %s %s\n' % (va, kind, name))
        if new:
            with open(path, 'a', newline='\n') as f:
                f.writelines(new)
        print('%d new bindings' % len(new))
        # The linker resolves every undefined symbol of an object, even those
        # only used by sections /OPT:REF discards (e.g. a compiler-generated
        # scalar deleting destructor nothing references). Names nobody binds
        # get a placeholder in symbols_placeholder.txt, read after symbols.txt.
        ph_path = os.path.join(os.path.dirname(path), 'symbols_placeholder.txt')
        known = read_symbols(path)
        placeholders = read_symbols(ph_path)
        ph = []
        for sym in obj.symbols.values():
            if sym.external and not sym.defined and not sym.value and sym.name not in bindings \
                    and sym.name not in known and sym.name not in libdefs and sym.name not in placeholders:
                ph.append('00000000 D %s\n' % sym.name)
                placeholders[sym.name] = (0, 'D')
        if ph:
            with open(ph_path, 'a', newline='\n') as f:
                f.writelines(ph)
            print('%d placeholder symbols' % len(ph))
    prefix = {'text': '.text', 'rdata': '.rdata', 'data': '.data', 'bss': '.bss'}
    # a placed COMDAT whose name the placed libraries reference at another
    # address (two different copies of one template instance in the original)
    # stays local to this object, so their references keep the other copy
    localized = set()
    if '--place' in opts:
        extpath = os.path.join(os.path.dirname(os.path.abspath(opts['--place'])), '..', 'libs', 'externs.txt')
        libext = {}
        if os.path.exists(extpath):
            for line in open(extpath):
                w = line.split()
                if len(w) > 2 and not w[0].startswith("#"):
                    libext[w[2]] = int(w[0], 16)
        for key, (tva, t) in placements.items():
            if libext.get(t.label()) and libext[t.label()] != tva:
                localized.add(t.label())
    if '--place' in opts:
        with open(opts['--place'], 'w', newline='\n') as f:
            f.write('# COMDATs of %s placed at their original addresses (tools/check.py)\n'
                    % opts.get('--src', ''))
            for key, (tva, t) in sorted(placements.items(), key=lambda x: x[1][0]):
                f.write('S %s %s$%08X\n' % (t.label(), prefix[t.kind], tva))
                if t.label() in localized:
                    f.write('L %s\n' % t.label())
            # an inline function or other select-any COMDAT that placed library
            # code already defines (e.g. a Scion class's inline constructor) would
            # clash with the library's definition: drop it and use the library's
            # (the same goes for names that are absolute symbols: library
            # externs and symbols.txt bindings; the linker reports those as
            # multiply defined even when nothing references the COMDAT)
            libdefs = set()
            libdir = os.path.join(os.path.dirname(os.path.abspath(opts['--place'])), '..', 'libs')
            for fname, col in (('defined.txt', 1), ('externs.txt', 2)):
                path = os.path.join(libdir, fname)
                if os.path.exists(path):
                    libdefs.update(line.split()[col] for line in open(path) if len(line.split()) > col)
            libdefs.update(read_symbols(os.path.join(libdir, '..', '..', 'symbols.txt')))
            # and names other decompiled files define (e.g. STLport helpers and
            # string literals RZString.cpp places)
            srcdefs = os.path.join(libdir, '..', '..', 'symbols_src.txt')
            if os.path.exists(srcdefs):
                own = '# ' + opts.get('--src', '')
                libdefs.update(line.split()[2] for line in open(srcdefs)
                               if len(line.split()) > 2 and not line.rstrip().endswith(own))
            for t in obj.sections:
                name = t.label()
                if t.comdat_sel == 2 and t.index not in placements and (name in libdefs or name in drops):
                    f.write('R %s\n' % name)
    if '--defs' in opts:
        # names this file defines: absolute symbols for them (e.g. from the
        # library placement's externs.txt) must not be written
        names = set()
        for t in obj.sections:
            if t.index in matched_idx or t.index in placements:
                names.update(sym.name for sym in t.symbols if sym.external)
        names.update(weak_names)  # an absolute symbol must not pre-empt the default
        names -= localized
        with open(opts['--defs'], 'a', newline='\n') as f:
            for name in sorted(names):
                f.write('00000000 X %s  # %s\n' % (name, opts.get('--src', '')))
    if '--ranges' in opts:
        with open(opts['--ranges'], 'a', newline='\n') as f:
            for va, size, label in matched:
                f.write('%08X %X text  # %s  %s\n' % (va, size, label, opts.get('--src', '')))
            for key, (tva, t) in sorted(placements.items(), key=lambda x: x[1][0]):
                f.write('%08X %X %s  # %s  %s\n' % (tva, t.size, t.kind, t.label(), opts.get('--src', '')))


if __name__ == '__main__':
    main()
