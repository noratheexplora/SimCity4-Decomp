struct E_00447A90 { char d[12]; };
E_00447A90* Mv_00447350(E_00447A90* a, E_00447A90* b, E_00447A90* c, unsigned* tag, int z);
void Dt_00447550(E_00447A90* a, E_00447A90* b, unsigned* tag);
struct R_00447A90 {
    E_00447A90* b; E_00447A90* e;
    void Ins_004477B0(E_00447A90* pos, unsigned cnt, unsigned x);
    void Fn(unsigned n, unsigned x);
};
#pragma code_seg(".text$00447A90")
void R_00447A90::Fn(unsigned n, unsigned x)
{
    E_00447A90* first = b;
    E_00447A90* last = e;
    unsigned sz = last - first;
    if (n < sz) {
        E_00447A90* q = first + n;
        E_00447A90* p = Mv_00447350(last, last, q, &n, 0);
        Dt_00447550(p, e, &n);
        e = p;
    } else {
        Ins_004477B0(last, n - sz, x);
    }
}
#pragma code_seg()
