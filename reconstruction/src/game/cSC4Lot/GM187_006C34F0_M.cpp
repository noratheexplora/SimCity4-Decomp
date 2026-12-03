struct G187E12_006C34F0 { int d[3]; };
G187E12_006C34F0* G187Mv_006C10A0(G187E12_006C34F0* a, G187E12_006C34F0* b, G187E12_006C34F0* c, unsigned* tag, int z);
void G187Dt_00459170(G187E12_006C34F0* a, G187E12_006C34F0* b, unsigned* tag);
struct G187R_006C34F0 {
    G187E12_006C34F0* b; G187E12_006C34F0* e;
    void G187Ins_006C2E70(G187E12_006C34F0* pos, unsigned cnt, unsigned x);
    void Fn(unsigned n, unsigned x);
};
#pragma code_seg(".text$006C34F0")
void G187R_006C34F0::Fn(unsigned n, unsigned x)
{
    G187E12_006C34F0* first = b;
    G187E12_006C34F0* last = e;
    unsigned sz = last - first;
    if (n < sz) {
        G187E12_006C34F0* q = first + n;
        G187E12_006C34F0* p = G187Mv_006C10A0(last, last, q, &n, 0);
        G187Dt_00459170(p, e, &n);
        e = p;
    } else {
        G187Ins_006C2E70(last, n - sz, x);
    }
}
#pragma code_seg()
