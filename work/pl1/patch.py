# applies the pl1 changes to a copy of tools/place.py (work/pl1/place.py)
# usage (in work/pl1): cp ../../tools/place.py place.py && python patch.py
s = open('place.py').read()


def rep(a, b):
    global s
    assert s.count(a) == 1, a
    s = s.replace(a, b)


# P0/P1: excluded sections never seed or receive addresses; a section that calls a
# placed function at an address whose bytes do not match it is the wrong one
rep("""        self.reasons = {}
""", """        self.reasons = {}
        self.renames = {}       # (obj index, symbol) -> alias bound to a second address
        self.banned = {}        # code sections found to call a mismatching copy

    def ename(self, key, sym):
        return self.renames.get((key[0], sym.name), sym.name)
""")
rep("""                    text.append(key)
        # propagate addresses through relocations until nothing changes
        changed = True
        while changed:""", """                    text.append(key)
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
        \"\"\"Returns True when it banned a section (the caller starts over).\"\"\"
        img = self.img
        banned = False
        changed = True
        while changed:""")
rep("""                    tva = target - sym.value
                    if tkey in self.va:
                        if self.va[tkey] != tva:""", """                    tva = target - sym.value
                    if tkey in excluded:
                        continue
                    if tkey in self.va and self.va[tkey] != tva and tsec.is_code \\
                            and tva not in self.cands.get(tkey, ()) \\
                            and self.cands.get(tkey) == {self.va[tkey]} and key not in self.banned \
                            and self.key_sec(key).size < tsec.size:
                        self.banned[key] = 'calls %s at 0x%X, where its bytes do not match' % (sym.name, tva)
                        banned = True
                        continue
                    if tkey in self.va:
                        if self.va[tkey] != tva:""")
rep("""                        self.bad.add(tkey)
                        self.reasons[tkey] = 'data at 0x%X does not match' % tva
        # unreferenced non-COMDAT data: unique byte search""", """                        self.bad.add(tkey)
                        self.reasons[tkey] = 'data at 0x%X does not match' % tva
        return banned

    def place_data(self):
        img = self.img
        # unreferenced non-COMDAT data: unique byte search""")
# P2/P3 in validate
rep("""                    if self.placed_def(key, sym) is None and (not sym.defined or sym.external):
                        ext_va[(sym.name, typ)].add(target)
            defined = {}
            for key, va in self.va.items():
                for s in self.key_sec(key).symbols:
                    if s.external:
                        defined[s.name] = va + s.value
""", """                    if self.placed_def(key, sym) is None and (not sym.defined or sym.external):
                        ext_va[(self.ename(key, sym), typ)].add(target)
            defined = {}
            for key, va in self.va.items():
                for s in self.key_sec(key).symbols:
                    if s.external:
                        defined[s.name] = va + s.value
            if self.split_externals(ext_va, defined):
                continue
""")
rep("""                    elif sym.name in defined and defined[sym.name] != target:
                        why = 'external %s placed elsewhere' % sym.name
                    elif len(ext_va[(sym.name, typ)]) > 1:
                        why = 'external %s has several addresses' % sym.name
                    elif sym.name not in defined and                             (sym.name, coff.REL_DIR32 if typ == coff.REL_REL32 else coff.REL_REL32) in ext_va:""", """                    elif sym.name in defined and defined[sym.name] != target:
                        why = 'external %s placed elsewhere' % sym.name
                    elif sym.name in defined:
                        pass    # (other references to it are dropped as placed elsewhere)
                    elif len(ext_va[(self.ename(key, sym), typ)]) > 1:
                        why = 'external %s has several addresses' % sym.name
                    elif (self.ename(key, sym), coff.REL_DIR32 if typ == coff.REL_REL32 else coff.REL_REL32) in ext_va:""")
rep("""                        and not (sym.defined and self.key_sec((key[0], sym.secnum)).is_meta):
                    externs[sym.name] = (target, 'F' if typ == coff.REL_REL32 else 'D')
        return live
""", """                        and not (sym.defined and self.key_sec((key[0], sym.secnum)).is_meta):
                    externs[self.ename(key, sym)] = (target, 'F' if typ == coff.REL_REL32 else 'D')
        return live

    def split_externals(self, ext_va, defined):
        \"\"\"An undefined external the placed code uses at several addresses (or as
        both code and data): the original has several copies (two import slots,
        a second CRT copy). The use with the most code keeps the name; objects
        whose every use is another (address, kind) get their reference renamed
        to an alias (objplace "N") bound to that address. Returns True if any.\"\"\"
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
""")
# overlaps: of two same-size, same-bytes code sections at one address whose
# relocations name different symbols (printf/wprintf), keep the one whose
# references agree with what is placed; drop only the other
rep("""                pick = [k for k in (ak, bk) if k in self.searched] or [ak, bk]""", """                if a == b and asz == bsz and sa.data == sb.data and sa.is_code and sb.is_code:
                    sc_a, sc_b = self.agreement(ak), self.agreement(bk)
                    if sc_a != sc_b:
                        drop.add(bk if sc_a > sc_b else ak)
                        continue
                    tied.append((ak, bk))
                    continue
                if a == b and asz == bsz and sa.data == sb.data and not sa.is_code and not sb.is_code \
                        and ak[0] != bk[0]:
                    data_pairs.append((ak, bk))
                    continue
                pick = [k for k in (ak, bk) if k in self.searched] or [ak, bk]""")
rep("""            drop = set()
            for (a, asz, ak), (b, bsz, bk) in zip(spans, spans[1:]):""", """            drop = set()
            data_pairs = []
            tied = []
            for (a, asz, ak), (b, bsz, bk) in zip(spans, spans[1:]):""")
rep("""            if not drop:
                return
            for k in drop:""", """            if not drop:    # (otherwise decided next pass, once their callees are)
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
            for k in drop:""")
rep("""    def placed_def(self, key, sym):""", """    def agreement(self, key):
        \"\"\"+1 per reference whose target is where a placed section defines that
        name, -1 per reference to a placed name elsewhere or to another placed name.\"\"\"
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

    def placed_def(self, key, sym):""")
# maps: N lines for renamed references
rep("""        lines.extend('U %s\\n' % n for n in sorted(undef))""", """        lines.extend('U %s\\n' % n for n in sorted(undef))
        lines.extend('N %s %s\\n' % (n, a) for (o, n), a in sorted(placer.renames.items()) if o == oi)""")
rep("""                    if tsec.is_code:
                        if tva in self.cands.get(tkey, ()):""", """                    if tsec.is_code:
                        if tva not in self.cands.get(tkey, ()) and len(self.cands.get(tkey, ())) >= 3:
                            data = img.bytes_at(tva, len(tsec.data))
                            if data is not None and pattern(tsec).fullmatch(data):
                                self.cands[tkey].add(tva)   # (search stopped after 3 hits)
                        if tva in self.cands.get(tkey, ()):""")
rep("""                    return [(off, typ, obj.symbols[i].name) for off, i, typ in self.key_sec(key).relocs]""",
    """                    return [(off, typ, obj.symbols[i].name if obj.symbols[i].external else '<static>')
                            for off, i, typ in self.key_sec(key).relocs]""")
open('place.py', 'w', newline='\n').write(s)
