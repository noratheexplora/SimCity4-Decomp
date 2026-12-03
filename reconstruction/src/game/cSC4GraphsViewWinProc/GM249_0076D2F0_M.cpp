struct E_0076D2F0 { char d[48]; };
E_0076D2F0* Mv_076CE00(E_0076D2F0* a, E_0076D2F0* b, E_0076D2F0* c, unsigned* tag, int z);
void Dt_076CA20(E_0076D2F0* a, E_0076D2F0* b, unsigned* tag);
struct R_0076D2F0 {
    E_0076D2F0* b; E_0076D2F0* e;
    void Ins_076D150(E_0076D2F0* pos, unsigned cnt, unsigned x);
    void Fn(unsigned n, unsigned x);
};
#pragma code_seg(".text$0076D2F0")
void R_0076D2F0::Fn(unsigned n, unsigned x)
{
    E_0076D2F0* first = b;
    E_0076D2F0* last = e;
    unsigned sz = last - first;
    if (n < sz) {
        E_0076D2F0* q = first + n;
        E_0076D2F0* p = Mv_076CE00(last, last, q, &n, 0);
        Dt_076CA20(p, e, &n);
        e = p;
    } else {
        Ins_076D150(last, n - sz, x);
    }
}
#pragma code_seg()
