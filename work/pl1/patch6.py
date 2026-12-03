# sixth-stage edit of patch.py: a tied same-bytes overlap (fopen/_wfopen while their callees
# __fsopen/__wfsopen are still both placed) waits until the other overlaps of the pass are settled
s = open('patch.py').read()
a = '''                    if sc_a != sc_b:
                        drop.add(bk if sc_a > sc_b else ak)
                        continue
'''
assert s.count(a) == 1
s = s.replace(a, '''                    if sc_a != sc_b:
                        drop.add(bk if sc_a > sc_b else ak)
                        continue
                    tied.append((ak, bk))
                    continue
''')
a = '''            data_pairs = []
'''
assert s.count(a) == 1
s = s.replace(a, '''            data_pairs = []
            tied = []
''')
a = '''            if not drop and data_pairs:'''
assert s.count(a) == 1
s = s.replace(a, '''            if not drop:    # (otherwise decided next pass, once their callees are)
                for ak, bk in tied:
                    drop.update((ak, bk))
            if not drop and data_pairs:''')
open('patch.py', 'w', newline='\n').write(s)
