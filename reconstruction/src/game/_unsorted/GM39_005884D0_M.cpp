struct G39A { int x[3]; void M0050c540(G39A *); };
struct G39B { int x[3]; void M00464430(G39B *); };
struct G39S { G39A a; G39B b; int c; };
#pragma code_seg(".text$005884D0")
void __cdecl F005884D0(G39S *b, G39S *e, G39S *src) { for (; b != e; b++) { b->a.M0050c540(&src->a); b->b.M00464430(&src->b); b->c = src->c; } }
#pragma code_seg()
