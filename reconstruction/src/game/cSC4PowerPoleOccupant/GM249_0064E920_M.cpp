struct E_0064E920 { char d[44]; };
E_0064E920* Mv_064D3D0(E_0064E920* a, E_0064E920* b, E_0064E920* c, unsigned* tag, int z);
void Dt_064D450(E_0064E920* a, E_0064E920* b, unsigned* tag);
struct R_0064E920 {
    E_0064E920* b; E_0064E920* e;
    void Ins_064E200(E_0064E920* pos, unsigned cnt, unsigned x);
    void Fn(unsigned n, unsigned x);
};
#pragma code_seg(".text$0064E920")
void R_0064E920::Fn(unsigned n, unsigned x)
{
    E_0064E920* first = b;
    E_0064E920* last = e;
    unsigned sz = last - first;
    if (n < sz) {
        E_0064E920* q = first + n;
        E_0064E920* p = Mv_064D3D0(last, last, q, &n, 0);
        Dt_064D450(p, e, &n);
        e = p;
    } else {
        Ins_064E200(last, n - sz, x);
    }
}
#pragma code_seg()
