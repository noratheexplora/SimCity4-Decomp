struct G33Z { int a,b,c; void C(int*); };
#pragma code_seg(".text$004B2330")
void __cdecl G33Rng(G33Z *f, G33Z *l, int *s) { for (; f != l; ++f) f->C(s); }
#pragma code_seg()
