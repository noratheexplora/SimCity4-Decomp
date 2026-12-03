p='work/gx/gx.py'; s=open(p,encoding='utf-8').read()
def rep(a,b):
    global s
    assert s.count(a)==1, a[:60]
    s=s.replace(a,b)
rep("""    arts = sorted(set(ART.findall(body)))""","""    arts = sorted(a for a in set(ART.findall(body))
                  if not re.search(r'^\s*[\w ]+?[\s*]%s(\[\w*\])?;' % re.escape(a), body, re.M))""")
rep("""        decl = ''.join('  %s %s = 0;\n' % ('float10' if 'ST' in a and a.startswith('in_') else 'uint', a) for a in arts)
        j = body.index('{') + 1
        body = body[:j] + '\n' + decl + body[j:]""","""        decl = ''.join('  %s %s;\n' % ('float10' if 'ST' in a and a.startswith('in_') else 'uint', a) for a in arts)
        j = body.index('{') + 1
        body = body[:j] + '\n' + decl + body[j:]
    # C89: declarations first; Ghidra already writes them first""")
rep("""        txt += 'extern "C++" uint %s(...);\n' % f""","""        txt += 'uint %s();\n' % f""")
rep("""    path = 'dec/gx_%s_nm.cpp' % funcs[0][0]""","""    path = 'dec/gx_%s_nm.c' % funcs[0][0]""")
rep("""         '#define halt_baddata() do{}while(0)',""","""         'typedef int bool; typedef unsigned short wchar_t;',
         '#define true 1',
         '#define false 0',
         '#define halt_baddata() do{}while(0)',""")
open(p,'w',encoding='utf-8',newline='\n').write(s)
