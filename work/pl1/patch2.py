# second-stage edits on top of patch.py's (run after it): C names only for renames; overlap scoring
s = open('patch.py').read()
a = "conflicted = {n for n, g in names.items() if len(g) > 1 and n not in defined}"
assert s.count(a) == 1
s = s.replace(a, "conflicted = {n for n, g in names.items() if len(g) > 1 and n not in defined\n                      and not n.startswith('?')}   # (C names: CRT, imports, png/jpeg; C++ copies are gamecopies' job)")
a = '''# maps: N lines for renamed references'''
assert s.count(a) == 1
s = s.replace(a, '''# overlaps: of two same-size, same-bytes code sections at one address whose
# relocations name different symbols (printf/wprintf), keep the one whose
# references agree with what is placed; drop only the other
rep("""                pick = [k for k in (ak, bk) if k in self.searched] or [ak, bk]""", """                if a == b and asz == bsz and sa.data == sb.data and sa.is_code and sb.is_code:
                    sc_a, sc_b = self.agreement(ak), self.agreement(bk)
                    if sc_a != sc_b:
                        drop.add(bk if sc_a > sc_b else ak)
                        continue
                pick = [k for k in (ak, bk) if k in self.searched] or [ak, bk]""")
rep("""    def placed_def(self, key, sym):""", """    def agreement(self, key):
        \\"\\"\\"+1 per reference whose target is where a placed section defines that
        name, -1 per reference to a placed name elsewhere or to another placed name.\\"\\"\\"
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
# maps: N lines for renamed references''')
open('patch.py', 'w', newline='\n').write(s)
