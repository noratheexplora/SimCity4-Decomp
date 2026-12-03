import sys, re, random, itertools
sys.path.insert(0, 'work'); sys.path.insert(0, 'tools')
import f197_h, f197_cmp
from f197_g1 import head
SW = {
 'plain': '''		switch (type)
		{
		case 0: WPStr(dst, cRZString("blttype"), cRZString("tiled")); break;
		case 1: WPStr(dst, cRZString("blttype"), cRZString("normal")); break;
		case 2: WPStr(dst, cRZString("blttype"), cRZString("edge")); break;
		}
''',
 'def': '''		switch (type)
		{
		case 0: WPStr(dst, cRZString("blttype"), cRZString("tiled")); break;
		case 1: WPStr(dst, cRZString("blttype"), cRZString("normal")); break;
		case 2: WPStr(dst, cRZString("blttype"), cRZString("edge")); break;
		default: break;
		}
''',
 'blk': '''		switch (type)
		{
		case 0:
			{ WPStr(dst, cRZString("blttype"), cRZString("tiled")); }
			break;
		case 1:
			{ WPStr(dst, cRZString("blttype"), cRZString("normal")); }
			break;
		case 2:
			{ WPStr(dst, cRZString("blttype"), cRZString("edge")); }
			break;
		}
''',
}
VI = {
 'a': '\tv[0] = 0;\n\tv[1] = 0;\n\tv[2] = 0;\n',
 'c': '\tv[0] = v[1] = v[2] = 0;\n',
 'r': '\tv[2] = 0;\n\tv[1] = 0;\n\tv[0] = 0;\n',
}
GV = {
 'p': '\tif (GetVec3(win->GetProps(), 0xAB428C5D, (int *)v))\n\t\tWPHex2(dst, cRZString("image"), v[1], v[2]);\n',
 'b': '\tif (GetVec3(win->GetProps(), 0xAB428C5D, (int *)v))\n\t{\n\t\tWPHex2(dst, cRZString("image"), v[1], v[2]);\n\t}\n',
 'n': '\tif (!GetVec3(win->GetProps(), 0xAB428C5D, (int *)v))\n\t\t;\n\telse\n\t\tWPHex2(dst, cRZString("image"), v[1], v[2]);\n',
}
BT = {
 'p': ('\taux = 0;\n\tif (win->GetBltType(&type, &aux))\n\t{\n\t\taux = 0;\n', '\t}\n'),
 'd': ('\tint aux = 0;\n\tif (win->GetBltType(&type, &aux))\n\t{\n\t\taux = 0;\n', '\t}\n'),
 'r': ('\taux = 0;\n\tif (!win->GetBltType(&type, &aux))\n\t\tgoto skip;\n\taux = 0;\n\t{\n', '\t}\nskip:\n'),
}
UD = {
 'p': '\tWPInt(dst, cRZString("userdata"), win->GetUserData());\n',
 'v': '\tint ud = win->GetUserData();\n\tWPInt(dst, cRZString("userdata"), ud);\n',
}
DC = {
 'a': '\tint v[3];\n\tint type, aux;\n\tint ga, gb;\n',
 'b': '\tint ga, gb;\n\tint type, aux;\n\tint v[3];\n',
 'u': '\tuint32_t v[3];\n\tint type; int aux;\n\tint ga, gb;\n',
}
src = open('dec/f197_gen.cpp').read()
tail = src[src.index('\tGFLAG(1, "moveable")'):src.rindex('}')]
def build(k):
    dc, vi, gv, bt, sw, ud = k
    d = DC[dc]
    if bt == 'd':
        d = d.replace('int type, aux;', 'int type;').replace('int type; int aux;', 'int type;')
    s = 'void VNN(cGenWin *win, cTextBuf *dst)\n{\n' + d + VI[vi] + GV[gv] + BT[bt][0] + SW[sw] + BT[bt][1] + UD[ud] + tail + '}\n'
    return s
keys = list(itertools.product(DC, VI, GV, BT, SW, UD))
random.seed(int(sys.argv[1]))
random.shuffle(keys)
n = int(sys.argv[2])
pick = keys[:n]
tu_bodies = [build(k) for k in pick]
variants = [[('BODYX', b)] for b in tu_bodies]
res = f197_h.run(0x960D07, head, 'struct cTextBuf { void *vptr; std::string text; };', '', 'BODYX', [[('BODYX', b.replace('VNN', 'V%d' % (j + 1)))] for j, b in enumerate(tu_bodies)], stem='f197_gr%s' % sys.argv[1])
for (s, sz, i), k in zip(res, pick):
    print(k, s, sz)
