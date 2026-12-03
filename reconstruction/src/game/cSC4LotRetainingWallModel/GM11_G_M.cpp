void* __cdecl G11new(unsigned);
struct G11Q { bool QI(unsigned, void**); };
struct G11G1 { virtual void v0(); virtual void AddRef(); char p[0x34 - 4]; G11Q sub; bool QI(unsigned iid, void** out); };
struct G11G2 { int a, b, c, d, e, f, g, h, i, j, k; char *s0, *s1, *s2; G11G2(); };
#pragma code_seg(".text$005E1200")
bool G11G1::QI(unsigned iid, void** out) { if (iid == 0xa9e2831e) { AddRef(); *out = this; return true; } return sub.QI(iid, out); }
#pragma code_seg()
struct G11S { char *a, *b, *c; G11S(); };
struct G11G3 { int a, b, c, d, e, f, g, h; int i; int pad[2]; char *x, *y, *z; G11G3(); };
#pragma code_seg()
