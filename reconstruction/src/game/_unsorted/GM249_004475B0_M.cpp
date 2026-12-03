struct E_004475B0 { char d[20]; };
E_004475B0* Mv_0446840(E_004475B0* a, E_004475B0* b, E_004475B0* c, unsigned* tag, int z);
void Dt_0446CE0(E_004475B0* a, E_004475B0* b, unsigned* tag);
struct R_004475B0 {
    E_004475B0* b; E_004475B0* e;
    void Ins_04473F0(E_004475B0* pos, unsigned cnt, unsigned x);
    void Fn(unsigned n, unsigned x);
};
#pragma code_seg(".text$004475B0")
void R_004475B0::Fn(unsigned n, unsigned x)
{
    E_004475B0* first = b;
    E_004475B0* last = e;
    unsigned sz = last - first;
    if (n < sz) {
        E_004475B0* q = first + n;
        E_004475B0* p = Mv_0446840(last, last, q, &n, 0);
        Dt_0446CE0(p, e, &n);
        e = p;
    } else {
        Ins_04473F0(last, n - sz, x);
    }
}
#pragma code_seg()
