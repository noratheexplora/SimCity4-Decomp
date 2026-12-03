# third-stage edit of patch.py: identical overlapping data (an SEH scope table both the
# narrow and the wide copy of a CRT function define) follows the code decision
s = open('patch.py').read()
a = '''                        drop.add(bk if sc_a > sc_b else ak)
                        continue
                pick = [k for k in (ak, bk) if k in self.searched] or [ak, bk]""")'''
assert s.count(a) == 1
s = s.replace(a, '''                        drop.add(bk if sc_a > sc_b else ak)
                        continue
                if a == b and asz == bsz and sa.data == sb.data and not sa.is_code and not sb.is_code \\
                        and ak[0] != bk[0]:
                    data_pairs.append((ak, bk))
                    continue
                pick = [k for k in (ak, bk) if k in self.searched] or [ak, bk]""")
rep("""            drop = set()
            for (a, asz, ak), (b, bsz, bk) in zip(spans, spans[1:]):""", """            drop = set()
            data_pairs = []
            for (a, asz, ak), (b, bsz, bk) in zip(spans, spans[1:]):""")
rep("""            if not drop:
                return
            for k in drop:""", """            if not drop and data_pairs:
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
            for k in drop:""")''')
open('patch.py', 'w', newline='\n').write(s)
