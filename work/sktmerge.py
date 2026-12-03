"""Merge socket functions that need SKT_Conv_0081FED0 in the same file into the
integrated socket source: skt file + each blocked file minus its Conv copy.
    python work/sktmerge.py  -> dec/skt2_0081FED0_m.cpp"""
import re
FILES = ['gm211_00820890', 'gm211_00821010', 'gm226_008204E0', 'gm226_00820760', 'gm226_008209E0',
         'gm226_00821500', 'gm227_00821450', 'gm253_00820B70', 'gm253_00820C60', 'gm253_00820BE0',
         'gm253_00820CD0', 'gm253_00820EE0', 'gm261_00820840']
out = open('dec/skt_0081FED0_m.cpp', encoding='utf-8', errors='replace').read().rstrip() + '\n'
for f in FILES:
    s = open('dec/%s.cpp' % f, encoding='utf-8', errors='replace').read()
    s = re.sub(r'\b\w+_Conv_0081FED0\b', 'SKT_Conv_0081FED0', s)    # (whatever the worker called it)
    m = re.search(r'(#pragma\s+code_seg\("\.text\$0081FED0"\)\s*)?int __cdecl SKT_Conv_0081FED0\(int e\)\s*\{', s)
    i = m.end()
    depth = 1
    while depth:
        depth += {'{': 1, '}': -1}.get(s[i], 0)
        i += 1
    s = s[:m.start()] + s[i:]
    s = s.replace('SKT_Sock_0081FED0', 'SKT_Sock_' + f[-8:])
    out += '\n// %s\n' % f + s.strip() + '\n'
open('dec/skt2_0081FED0_m.cpp', 'w', encoding='utf-8', newline='\n').write(out)
print(len(out.splitlines()), 'lines')
