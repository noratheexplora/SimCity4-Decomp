# fourth-stage edit of patch.py: a call target is verified by its bytes at that address,
# not only against the first 3 search hits (small functions have many look-alikes)
s = open('patch.py').read()
a = "open('place.py', 'w', newline='\\n').write(s)"
assert s.count(a) == 1
s = s.replace(a, '''rep("""                    if tsec.is_code:
                        if tva in self.cands.get(tkey, ()):""", """                    if tsec.is_code:
                        if tva not in self.cands.get(tkey, ()) and len(self.cands.get(tkey, ())) >= 3:
                            data = img.bytes_at(tva, len(tsec.data))
                            if data is not None and pattern(tsec).fullmatch(data):
                                self.cands[tkey].add(tva)   # (search stopped after 3 hits)
                        if tva in self.cands.get(tkey, ()):""")
''' + a)
open('patch.py', 'w', newline='\n').write(s)
