struct E_0071F7C0 { char d[28]; };
E_0071F7C0* Mv_0714000(E_0071F7C0* a, E_0071F7C0* b, E_0071F7C0* c, unsigned* tag, int z);
void Dt_0716A70(E_0071F7C0* a, E_0071F7C0* b, unsigned* tag);
struct R_0071F7C0 {
    E_0071F7C0* b; E_0071F7C0* e;
    void Ins_071DEC0(E_0071F7C0* pos, unsigned cnt, unsigned x);
    void Fn(unsigned n, unsigned x);
};
#pragma code_seg(".text$0071F7C0")
void R_0071F7C0::Fn(unsigned n, unsigned x)
{
    E_0071F7C0* first = b;
    E_0071F7C0* last = e;
    unsigned sz = last - first;
    if (n < sz) {
        E_0071F7C0* q = first + n;
        E_0071F7C0* p = Mv_0714000(last, last, q, &n, 0);
        Dt_0716A70(p, e, &n);
        e = p;
    } else {
        Ins_071DEC0(last, n - sz, x);
    }
}
#pragma code_seg()
