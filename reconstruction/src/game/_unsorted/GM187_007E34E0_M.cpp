struct G187E40_007E34E0 { int d[10]; };
G187E40_007E34E0* G187Mv_007DE8B0(G187E40_007E34E0* a, G187E40_007E34E0* b, G187E40_007E34E0* c, unsigned* tag, int z);
void G187Dt_007DE1B0(G187E40_007E34E0* a, G187E40_007E34E0* b, unsigned* tag);
struct G187R_007E34E0 {
    G187E40_007E34E0* b; G187E40_007E34E0* e;
    void G187Ins_007DED60(G187E40_007E34E0* pos, unsigned cnt, unsigned x);
    void Fn(unsigned n, unsigned x);
};
#pragma code_seg(".text$007E34E0")
void G187R_007E34E0::Fn(unsigned n, unsigned x)
{
    G187E40_007E34E0* first = b;
    G187E40_007E34E0* last = e;
    unsigned sz = last - first;
    if (n < sz) {
        G187E40_007E34E0* q = first + n;
        G187E40_007E34E0* p = G187Mv_007DE8B0(last, last, q, &n, 0);
        G187Dt_007DE1B0(p, e, &n);
        e = p;
    } else {
        G187Ins_007DED60(last, n - sz, x);
    }
}
#pragma code_seg()
