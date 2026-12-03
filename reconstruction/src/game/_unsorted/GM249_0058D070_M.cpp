struct E_0058D070 { char d[56]; };
E_0058D070* Mv_058B9A0(E_0058D070* a, E_0058D070* b, E_0058D070* c, unsigned* tag, int z);
void Dt_058BE50(E_0058D070* a, E_0058D070* b, unsigned* tag);
struct R_0058D070 {
    E_0058D070* b; E_0058D070* e;
    void Ins_058C8E0(E_0058D070* pos, unsigned cnt, unsigned x);
    void Fn(unsigned n, unsigned x);
};
#pragma code_seg(".text$0058D070")
void R_0058D070::Fn(unsigned n, unsigned x)
{
    E_0058D070* first = b;
    E_0058D070* last = e;
    unsigned sz = last - first;
    if (n < sz) {
        E_0058D070* q = first + n;
        E_0058D070* p = Mv_058B9A0(last, last, q, &n, 0);
        Dt_058BE50(p, e, &n);
        e = p;
    } else {
        Ins_058C8E0(last, n - sz, x);
    }
}
#pragma code_seg()
