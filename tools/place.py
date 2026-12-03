"""Place compiled library objects at their original addresses.

Matches every section of the given objects against the reference image and
derives a placement that is safe to link:

  * code sections are byte-matched (relocated bytes masked); ambiguous
    matches are resolved through call/data references from placed code
  * data, string and bss sections get their address from the relocations of
    placed code (and data contents are verified), or from a unique byte search
  * a code section is kept only if every symbol it references resolves to a
    placed section or to an external symbol with a consistent address, and if
    it is reachable from an externally visible placed function (the build
    links with /OPT:REF; unreachable COMDATs are dropped and their bytes stay
    in the scaffold)
  * unplaced sections are removed from the object (tools/objplace.c); their
    external symbols then resolve to absolute symbols for the original bytes

    python place.py <reference.exe> <outdir> <tag> <obj or dir> [...]

Objects from all libraries should be placed in one run, so that symbols one
library defines are not also stood in for by absolute symbols for another.

Writes into <outdir>:
  <obj>.map        section renames for tools/objplace.c
  ranges.txt       "VA SIZE kind # label" for every placed section
  includes.txt     /INCLUDE options for the linker (roots of placed code)
  externs.txt      "VA F|D name" absolute symbols the placed code needs
  report.txt       per-object summary
"""
import os
import re
import struct
import sys
from collections import defaultdict

sys.path.insert(0, os.path.dirname(__file__))
import coff  # noqa: E402

IMAGE_BASE = 0x400000


class Image:
    def __init__(self, path):
        self.data = open(path, 'rb').read()
        pe = struct.unpack_from('<I', self.data, 0x3C)[0]
        nsec = struct.unpack_from('<H', self.data, pe + 6)[0]
        optsz = struct.unpack_from('<H', self.data, pe + 20)[0]
        self.secs = []
        for i in range(nsec):
            off = pe + 24 + optsz + 40 * i
            name = self.data[off:off + 8].rstrip(b'\0').decode('latin1')
            vsize, va, rsize, raw = struct.unpack_from('<IIII', self.data, off + 8)
            self.secs.append((name, IMAGE_BASE + va, vsize, raw, rsize))

    def sec(self, name):
        return next(s for s in self.secs if s[0] == name)

    def bytes_at(self, va, n):
        for name, sva, vsize, raw, rsize in self.secs:
            if sva <= va and va + n <= sva + vsize:
                off = va - sva
                out = self.data[raw + off:raw + min(off + n, rsize)]
                return out + b'\0' * (n - len(out))
        return None

    def u32(self, va):
        b = self.bytes_at(va, 4)
        return struct.unpack('<I', b)[0] if b else None

    def search(self, secname, rx, limit=3):
        name, sva, vsize, raw, rsize = self.sec(secname)
        hits = []
        for m in rx.finditer(self.data, raw, raw + min(vsize, rsize)):
            hits.append(sva + m.start() - raw)
            if len(hits) >= limit:
                break
        return hits


def reloc_mask(sec):
    mask = bytearray(len(sec.data))
    for off, _sym, typ in sec.relocs:
        n = 2 if typ == coff.REL_SECTION else 4
        for k in range(off, min(off + n, len(mask))):
            mask[k] = 1
    return mask


def pattern(sec):
    mask = reloc_mask(sec)
    parts, run = [], bytearray()
    for b, m in zip(sec.data, mask):
        if m:
            if run:
                parts.append(re.escape(bytes(run)))
                run = bytearray()
            parts.append(b'.')
        else:
            run.append(b)
    if run:
        parts.append(re.escape(bytes(run)))
    return re.compile(b''.join(parts), re.DOTALL)


def data_matches(img, sec, va):
    if not sec.is_code and not any(n in ('.rdata', '.data', '.data1') and sva <= va < sva + vsize
                                   for n, sva, vsize, raw, rsize in img.secs):
        return False    # (outside .rdata/.data/.data1)
    if sec.is_bss:
        b = img.bytes_at(va, sec.size)
        return b is not None and not any(b)
    b = img.bytes_at(va, len(sec.data))
    if b is None:
        return False
    mask = reloc_mask(sec)
    return all(m or x == y for x, y, m in zip(sec.data, b, mask))


class Placer:
    def __init__(self, img, objs, exclude=(), hints=None):
        self.img = img
        self.objs = objs
        self.exclude = set(exclude)   # section labels never to place (known false matches)
        self.hints = hints or {}      # section label -> VA, for byte-ambiguous roots
        self.va = {}            # (obj index, secnum) -> VA
        self.cands = {}         # code sections -> candidate VAs
        self.bad = set()
        self.searched = set()   # data placed by byte search only (less certain)
        self.reasons = {}
        self.renames = {}       # (obj index, symbol) -> alias bound to a second address
        self.banned = {}        # code sections found to call a mismatching copy

    def ename(self, key, sym):
        return self.renames.get((key[0], sym.name), sym.name)

    def key_sec(self, key):
        return self.objs[key[0]].sections[key[1] - 1]

    def targets(self, key, va):
        """Yield (symbol, implied symbol VA, reloc type) for each relocation."""
        obj = self.objs[key[0]]
        sec = self.key_sec(key)
        for off, symidx, typ in sec.relocs:
            sym = obj.symbols.get(symidx)
            if sym is None or typ not in (coff.REL_DIR32, coff.REL_REL32):
                continue
            addend = struct.unpack_from('<i', sec.data, off)[0]
            if typ == coff.REL_REL32:
                rel = self.img.bytes_at(va + off, 4)
                target = va + off + 4 + struct.unpack('<i', rel)[0] - addend
            else:
                target = self.img.u32(va + off) - addend
            yield sym, target & 0xFFFFFFFF, typ

    def run(self):
        img = self.img
        text = []
        for oi, obj in enumerate(self.objs):
            for sec in obj.sections:
                if sec.is_meta or not sec.size:
                    continue
                key = (oi, sec.index)
                if sec.is_code:
                    hits = img.search('.text', pattern(sec), 3)
                    self.cands[key] = set(hits)
                    hint = self.hints.get(sec.label())
                    if hint is not None:
                        # an ambiguous function (several look alike once
                        # relocated bytes are masked) whose address is known:
                        # place it there if its bytes match
                        data = img.bytes_at(hint, len(sec.data))
                        if data is not None and pattern(sec).fullmatch(data):
                            self.cands[key].add(hint)
                            self.va[key] = hint
                    elif len(hits) == 1:
                        self.va[key] = hits[0]
                    text.append(key)
        excluded = {k for k in self.cands if self.key_sec(k).label() in self.exclude}
        for k in excluded:
            self.va.pop(k, None)
        seeds = dict(self.va)
        while True:
            self.va = {k: v for k, v in seeds.items() if k not in self.banned}
            self.bad = set()
            if not self.propagate(excluded):
                break
        for k, why in self.banned.items():
            self.bad.add(k)
            self.reasons[k] = why
        self.place_data()

    def propagate(self, excluded):
        """Returns True when it banned a section (the caller starts over)."""
        img = self.img
        banned = False
        changed = True
        while changed:
            changed = False
            for key, va in list(self.va.items()):
                obj = self.objs[key[0]]
                for sym, target, typ in self.targets(key, va):
                    if not sym.defined:
                        continue
                    tkey = (key[0], sym.secnum)
                    tsec = self.key_sec(tkey)
                    if tsec.is_meta:
                        continue
                    tva = target - sym.value
                    if tkey in excluded:
                        continue
                    if tkey in self.va and self.va[tkey] != tva and tsec.is_code \
                            and tva not in self.cands.get(tkey, ()) \
                            and self.cands.get(tkey) == {self.va[tkey]} and key not in self.banned                             and self.key_sec(key).size < tsec.size:
                        self.banned[key] = 'calls %s at 0x%X, where its bytes do not match' % (sym.name, tva)
                        banned = True
                        continue
                    if tkey in self.va:
                        if self.va[tkey] != tva:
                            self.bad.add(tkey)
                            self.reasons[tkey] = 'conflicting addresses 0x%X/0x%X' % (self.va[tkey], tva)
                        continue
                    if tsec.is_code:
                        if tva not in self.cands.get(tkey, ()) and len(self.cands.get(tkey, ())) >= 3:
                            data = img.bytes_at(tva, len(tsec.data))
                            if data is not None and pattern(tsec).fullmatch(data):
                                self.cands[tkey].add(tva)   # (search stopped after 3 hits)
                        if tva in self.cands.get(tkey, ()):
                            self.va[tkey] = tva
                            changed = True
                    elif data_matches(img, tsec, tva):
                        self.va[tkey] = tva
                        changed = True
                    else:
                        self.bad.add(tkey)
                        self.reasons[tkey] = 'data at 0x%X does not match' % tva
        return banned

    def place_data(self):
        img = self.img
        # unreferenced non-COMDAT data: unique byte search
        for oi, obj in enumerate(self.objs):
            for sec in obj.sections:
                key = (oi, sec.index)
                if sec.is_meta or not sec.size or sec.is_code or key in self.va or sec.is_comdat:
                    continue
                if sec.is_bss or len(sec.data) < 8 or not any(sec.data):
                    continue
                for secname in ('.rdata', '.data'):
                    hits = img.search(secname, pattern(sec), 2)
                    if len(hits) == 1:
                        self.va[key] = hits[0]
                        self.searched.add(key)
                        break
        for key in list(self.va):
            if self.key_sec(key).label() in self.exclude:
                self.bad.add(key)
                self.reasons[key] = 'excluded'
        for key in self.bad:
            self.va.pop(key, None)

    def resolve_overlaps(self, externs):
        """Unplace overlapping sections (search-placed ones first), re-validate."""
        while True:
            spans = sorted((va, self.key_sec(k).size, k) for k, va in self.va.items())
            drop = set()
            data_pairs = []
            tied = []
            for (a, asz, ak), (b, bsz, bk) in zip(spans, spans[1:]):
                if a + asz <= b:
                    continue
                sa, sb = self.key_sec(ak), self.key_sec(bk)
                def reloc_names(key):
                    obj = self.objs[key[0]]
                    return [(off, typ, obj.symbols[i].name if obj.symbols[i].external else '<static>')
                            for off, i, typ in self.key_sec(key).relocs]
                if a == b and asz == bsz and sa.data == sb.data and sa.kind == sb.kind \
                        and sa.is_comdat and sb.is_comdat and reloc_names(ak) == reloc_names(bk):
                    names_a = {s.name for s in sa.symbols if s.external}
                    names_b = {s.name for s in sb.symbols if s.external}
                    if not (names_a & names_b) or (sa.comdat_sel == 2 and sb.comdat_sel == 2):
                        continue  # identical COMDATs: one section after linking (ICF)
                    # the same non-inline function from two objects (e.g. wincrt0 and
                    # wwincrt0): only one of them was linked; keep the better-placed one
                    count = defaultdict(int)
                    for k in self.va:
                        count[k[0]] += 1
                    drop.add(ak if count[ak[0]] < count[bk[0]] else bk)
                    continue
                if a == b and asz == bsz and sa.data == sb.data and sa.is_code and sb.is_code:
                    sc_a, sc_b = self.agreement(ak), self.agreement(bk)
                    if sc_a != sc_b:
                        drop.add(bk if sc_a > sc_b else ak)
                        continue
                    tied.append((ak, bk))
                    continue
                if a == b and asz == bsz and sa.data == sb.data and not sa.is_code and not sb.is_code                         and ak[0] != bk[0]:
                    data_pairs.append((ak, bk))
                    continue
                pick = [k for k in (ak, bk) if k in self.searched] or [ak, bk]
                drop.update(pick)
            if not drop:    # (otherwise decided next pass, once their callees are)
                for ak, bk in tied:
                    drop.update((ak, bk))
            if not drop and data_pairs:
                # (decided once code overlaps are settled) the copy whose object
                # keeps more placed sections - i.e. whose code won - stays
                count = defaultdict(int)
                for k in self.va:
                    count[k[0]] += 1
                for ak, bk in data_pairs:
                    if count[ak[0]] != count[bk[0]]:
                        drop.add(ak if count[ak[0]] < count[bk[0]] else bk)
                    else:
                        drop.update((ak, bk))
            if not drop:
                return
            for k in drop:
                self.va.pop(k, None)
                self.reasons[k] = 'overlaps another placement'
            externs.clear()
            self.validate(externs)

    def agreement(self, key):
        """+1 per reference whose target is where a placed section defines that
        name, -1 per reference to a placed name elsewhere or to another placed name."""
        defined, at = {}, defaultdict(set)
        for k, va in self.va.items():
            for s in self.key_sec(k).symbols:
                if s.external:
                    defined[s.name] = va + s.value
                    at[va + s.value].add(s.name)
        score = 0
        for sym, target, typ in self.targets(key, self.va[key]):
            if sym.name in defined:
                score += 1 if defined[sym.name] == target else -1
            elif at.get(target):
                score -= 1
        return score

    def placed_def(self, key, sym):
        """VA of a symbol defined in a placed section of the same object, else None."""
        if not sym.defined:
            return None
        tkey = (key[0], sym.secnum)
        va = self.va.get(tkey)
        return None if va is None else va + sym.value

    def validate(self, externs):
        """Drop placements whose references cannot be satisfied; iterate.

        A reference must resolve to a placed section of the same object (at the
        address the original code uses), or to an external symbol - possibly one
        defined by an unplaced section, which objplace turns into an undefined
        reference - whose address is consistent everywhere."""
        while True:
            dropped = False
            ext_va = defaultdict(set)
            for key, va in self.va.items():
                for sym, target, typ in self.targets(key, va):
                    if self.placed_def(key, sym) is None and (not sym.defined or sym.external):
                        ext_va[(self.ename(key, sym), typ)].add(target)
            defined = {}
            for key, va in self.va.items():
                for s in self.key_sec(key).symbols:
                    if s.external:
                        defined[s.name] = va + s.value
            if self.split_externals(ext_va, defined):
                continue
            for key, va in list(self.va.items()):
                for sym, target, typ in self.targets(key, va):
                    why = None
                    if sym.defined and self.key_sec((key[0], sym.secnum)).is_meta:
                        continue
                    pva = self.placed_def(key, sym)
                    if pva is not None:
                        if pva != target:
                            why = 'references %s at a different address' % sym.name
                    elif sym.defined and not sym.external:
                        why = 'references unplaced static %s' % sym.name
                    elif sym.name in defined and defined[sym.name] != target:
                        why = 'external %s placed elsewhere' % sym.name
                    elif sym.name in defined:
                        pass    # (other references to it are dropped as placed elsewhere)
                    elif len(ext_va[(self.ename(key, sym), typ)]) > 1:
                        why = 'external %s has several addresses' % sym.name
                    elif (self.ename(key, sym), coff.REL_DIR32 if typ == coff.REL_REL32 else coff.REL_REL32) in ext_va:
                        why = 'external %s used as both code and data' % sym.name
                    if why:
                        del self.va[key]
                        self.reasons[key] = why
                        dropped = True
                        break
            if not dropped:
                break
        # liveness: roots are placed code sections with an external symbol
        live = set()
        # (non-COMDAT sections are always linked, so they are roots as well)
        work = [k for k in self.va if not self.key_sec(k).is_comdat or
                (self.key_sec(k).is_code and any(s.external for s in self.key_sec(k).symbols))]
        while work:
            k = work.pop()
            if k in live:
                continue
            live.add(k)
            for sym, target, typ in self.targets(k, self.va[k]):
                if sym.defined:
                    tk = (k[0], sym.secnum)
                    if tk in self.va and tk not in live:
                        work.append(tk)
            sec = self.key_sec(k)
            for k2 in self.va:  # associative COMDATs follow their parent
                s2 = self.key_sec(k2)
                if k2[0] == k[0] and s2.assoc == sec.index and k2 not in live:
                    work.append(k2)
        for k in list(self.va):
            sec = self.key_sec(k)
            if sec.is_comdat and k not in live:
                del self.va[k]
                self.reasons.setdefault(k, 'not reachable from an external placed function')
        # externals of what remains (minus symbols another placed object defines)
        defined = set()
        for key in self.va:
            defined.update(s.name for s in self.key_sec(key).symbols if s.external)
        for key, va in self.va.items():
            for sym, target, typ in self.targets(key, va):
                if self.placed_def(key, sym) is None and (not sym.defined or sym.external) \
                        and sym.name not in defined \
                        and not (sym.defined and self.key_sec((key[0], sym.secnum)).is_meta):
                    externs[self.ename(key, sym)] = (target, 'F' if typ == coff.REL_REL32 else 'D')
        return live

    def split_externals(self, ext_va, defined):
        """An undefined external the placed code uses at several addresses (or as
        both code and data): the original has several copies (two import slots,
        a second CRT copy). The use with the most code keeps the name; objects
        whose every use is another (address, kind) get their reference renamed
        to an alias (objplace "N") bound to that address. Returns True if any."""
        names = defaultdict(set)
        for (n, typ), vas in ext_va.items():
            for v in vas:
                names[n].add((v, typ))
        conflicted = {n for n, g in names.items() if len(g) > 1 and n not in defined
                      and not n.startswith('?')}   # (C names: CRT, imports, png/jpeg; C++ copies are gamecopies' job)
        if not conflicted:
            return False
        uses = defaultdict(lambda: defaultdict(set))   # name -> obj -> {(va, typ)}
        weight = defaultdict(int)
        undefined_in = {}
        for key, va in self.va.items():
            size = self.key_sec(key).size
            for sym, target, typ in self.targets(key, va):
                n = self.ename(key, sym)
                if n in conflicted and self.placed_def(key, sym) is None:
                    uses[n][key[0]].add((target, typ))
                    weight[(n, target, typ)] += size
                    undefined_in[(key[0], n)] = not sym.defined and n == sym.name
        renamed = False
        for n in conflicted:
            best = max(names[n], key=lambda g: (weight[(n,) + g], -g[0]))
            for oi, gs in uses[n].items():
                if len(gs) == 1 and best not in gs and undefined_in.get((oi, n)):
                    (v, typ), = gs
                    self.renames[(oi, n)] = '%s__pl%08X%s' % (n, v, 'F' if typ == coff.REL_REL32 else 'D')
                    renamed = True
        return renamed


def main():
    img_path, outdir, tag = sys.argv[1:4]
    paths, exclude, args = [], set(), sys.argv[4:]
    hints = {}
    while args:  # objects, or directories of objects; -x <file> lists symbols never to place
        p = args.pop(0)
        if p == '-x':
            exclude.update(l.split('#')[0].strip() for l in open(args.pop(0)))
            exclude.discard('')
        elif p == '-P':   # "<section label> <VA>" lines: addresses for ambiguous roots
            for l in open(args.pop(0)):
                w = l.split('#')[0].split()
                if len(w) == 2:
                    hints[w[0]] = int(w[1], 16)
        elif os.path.isdir(p):
            paths.extend(sorted(os.path.join(p, f) for f in os.listdir(p) if f.lower().endswith('.obj')))
        else:
            paths.append(p)
    img = Image(img_path)
    objs = [coff.Obj(p) for p in paths]
    placer = Placer(img, objs, exclude, hints)
    placer.run()
    externs = {}
    placer.validate(externs)
    placer.resolve_overlaps(externs)

    rejected = set()

    # The linker resolves every undefined external in an object's symbol table,
    # referenced or not. Ones that kept code does not use (e.g. __fltused, or
    # functions only removed code called) get a placeholder value.
    defined = set()
    for key in placer.va:
        defined.update(s.name for s in placer.key_sec(key).symbols if s.external)
    unused = set()
    for obj in objs:
        for sym in obj.symbols.values():
            if sym.external and not sym.defined and sym.name not in externs and sym.name not in defined:
                unused.add(sym.name)

    os.makedirs(outdir, exist_ok=True)
    for f in os.listdir(outdir):  # maps of objects that no longer place anything
        if f.endswith('.map'):
            os.remove(os.path.join(outdir, f))
    ranges, includes, report = [], set(), []
    for oi, obj in enumerate(objs):
        base = os.path.splitext(os.path.basename(obj.path))[0]
        lines, placed, total = [], 0, 0
        for sec in obj.sections:
            if sec.name == '.drectve' and b'comment:' in bytes(sec.data):
                # Intel C++ objects ask the linker for a -comment:, which it
                # copies into the PE header (enlarging it); the original has none
                lines.append('%d -  # .drectve with -comment\n' % sec.index)
                continue
            if sec.is_meta:
                continue
            if not sec.size:
                # (an empty section still decides where the linker puts the
                # output section of its name, e.g. Intel C++'s empty .data1)
                if sec.name == '.data1':
                    lines.append('%d -  # %s (empty)\n' % (sec.index, sec.name))
                continue
            total += 1
            key = (oi, sec.index)
            va = placer.va.get(key)
            if va is None:
                lines.append('%d -  # %s\n' % (sec.index, sec.label()))
                continue
            placed += 1
            kind = sec.kind
            if kind in ('rdata', 'data', 'bss'):
                # the section the original has at va (Intel C++ puts string
                # literals in .data where the original image has them in .rdata)
                for n, sva, vsize, raw, rsize in img.secs:
                    if sva <= va < sva + vsize:
                        # (.data1: Intel C++ float-literal packets and zlib message tables)
                        kind = {'.rdata': 'rdata', '.data': 'data' if va < sva + rsize else 'bss', '.data1': 'data1'}.get(n, kind)
            prefix = {'text': '.text', 'rdata': '.rdata', 'data': '.data', 'bss': '.bss', 'data1': '.data1'}[kind]
            lines.append('%d %s$%08X  # %s\n' % (sec.index, prefix, va, sec.label()))
            ranges.append((va, sec.size, kind,'%s %s:%s' % (os.path.basename(os.path.dirname(os.path.abspath(obj.path))), base, sec.label())))
            if sec.is_code:
                ext = [s.name for s in sec.symbols if s.external]
                if ext:
                    includes.add(ext[0])
        # symbols of removed sections that placed code of this object still uses
        undef = set()
        for sec in obj.sections:
            key = (oi, sec.index)
            if key not in placer.va:
                continue
            for sym, target, typ in placer.targets(key, placer.va[key]):
                if sym.defined and sym.external and (oi, sym.secnum) not in placer.va \
                        and not obj.sections[sym.secnum - 1].is_meta:
                    undef.add(sym.name)
        # COMMON symbols (tentative C definitions) would be allocated by the
        # linker; they stay undefined so that they bind to the original address
        for sym in obj.symbols.values():
            if sym.external and sym.secnum == 0 and sym.value:
                undef.add(sym.name)
        lines.extend('U %s\n' % n for n in sorted(undef))
        lines.extend('N %s %s\n' % (n, a) for (o, n), a in sorted(placer.renames.items()) if o == oi)
        status = 'REJECTED' if oi in rejected else 'ok'
        report.append('%-24s %s %d/%d sections placed\n' % (base, status, placed, total))
        for sec in obj.sections:
            key = (oi, sec.index)
            if key in placer.reasons and key not in placer.va:
                report.append('    %-40s %s\n' % (sec.label()[:40], placer.reasons[key]))
        if oi not in rejected and placed:  # objects with nothing placed are not linked
            with open(os.path.join(outdir, base + '.map'), 'w', newline='\n') as f:
                f.write('# generated by tools/place.py\n')
                f.writelines(lines)
    # Same-named COMDATs from several objects are one section after linking, and
    # identical COMDATs at one address were folded by the original link
    # (/OPT:ICF); the build links with /OPT:ICF too, so both collapse again.
    unique = {}
    for r in ranges:
        unique.setdefault((r[0], r[1], r[2]), r)
    ranges = sorted(unique.values())
    for a, b in zip(ranges, ranges[1:]):
        if a[0] + a[1] > b[0]:
            sys.exit('overlapping placements: %r %r' % (a, b))
    with open(os.path.join(outdir, 'ranges.txt'), 'w', newline='\n') as f:
        for va, size, kind, label in ranges:
            f.write('%08X %X %s  # %s\n' % (va, size, kind, label))
    with open(os.path.join(outdir, 'defined.txt'), 'w', newline='\n') as f:
        # external symbols the placed library code defines (with their address);
        # decompiled code binds to these directly, never via absolute symbols
        for key, va in sorted(placer.va.items(), key=lambda x: x[1]):
            for s in placer.key_sec(key).symbols:
                if s.external:
                    f.write('%08X %s\n' % (va + s.value, s.name))
    with open(os.path.join(outdir, 'includes.txt'), 'w', newline='\n') as f:
        for name in sorted(includes):
            f.write('/INCLUDE:%s\n' % name)
    with open(os.path.join(outdir, 'externs.txt'), 'w', newline='\n') as f:
        for name, (va, kind) in sorted(externs.items(), key=lambda x: x[1]):
            f.write('%08X %s %s\n' % (va, kind, name))
        f.write('# referenced only by removed code or by nothing: placeholder values\n')
        for name in sorted(unused):
            f.write('00000000 D %s\n' % name)
    with open(os.path.join(outdir, 'report.txt'), 'w', newline='\n') as f:
        f.writelines(report)
    code = sum(r[1] for r in ranges if r[2] == 'text')
    print('%d sections placed (%d bytes of code), %d objects rejected, %d externs'
          % (len(ranges), code, len(rejected), len(externs)))


if __name__ == '__main__':
    main()
