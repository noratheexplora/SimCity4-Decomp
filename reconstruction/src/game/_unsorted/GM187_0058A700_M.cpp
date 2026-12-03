struct G187E40_0058A700 { int d[10]; };
G187E40_0058A700* G187Mv_00588560(G187E40_0058A700* a, G187E40_0058A700* b, G187E40_0058A700* c, unsigned* tag, int z);
void G187Dt_00587EE0(G187E40_0058A700* a, G187E40_0058A700* b, unsigned* tag);
struct G187R_0058A700 {
    G187E40_0058A700* b; G187E40_0058A700* e;
    void G187Ins_00589100(G187E40_0058A700* pos, unsigned cnt, unsigned x);
    void Fn(unsigned n, unsigned x);
};
#pragma code_seg(".text$0058A700")
void G187R_0058A700::Fn(unsigned n, unsigned x)
{
    G187E40_0058A700* first = b;
    G187E40_0058A700* last = e;
    unsigned sz = last - first;
    if (n < sz) {
        G187E40_0058A700* q = first + n;
        G187E40_0058A700* p = G187Mv_00588560(last, last, q, &n, 0);
        G187Dt_00587EE0(p, e, &n);
        e = p;
    } else {
        G187Ins_00589100(last, n - sz, x);
    }
}
#pragma code_seg()
