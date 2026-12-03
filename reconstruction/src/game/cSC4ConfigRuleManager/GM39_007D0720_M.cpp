struct G39U { int x[3]; void M007d0230(G39U *); };
struct G39S { int a; G39U s; };
#pragma code_seg(".text$007D0720")
void __cdecl F007D0720(G39S *b, G39S *e, G39S *src) { for (; b != e; b++) { b->a = src->a; b->s.M007d0230(&src->s); } }
#pragma code_seg()
