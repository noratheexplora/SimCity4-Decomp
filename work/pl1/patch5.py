# fifth-stage edit of patch.py: two objects' copies of one COMDAT (with its associative
# __ehhandler$ / $T funcinfo statics) at the same address are one section after linking,
# even though the statics' names carry per-object numbers ($T20247 vs $T20251)
s = open('patch.py').read()
a = "open('place.py', 'w', newline='\\n').write(s)"
assert s.count(a) == 1
s = s.replace(a, '''rep("""                    return [(off, typ, obj.symbols[i].name) for off, i, typ in self.key_sec(key).relocs]""",
    """                    return [(off, typ, obj.symbols[i].name if obj.symbols[i].external else '<static>')
                            for off, i, typ in self.key_sec(key).relocs]""")
''' + a)
open('patch.py', 'w', newline='\n').write(s)
