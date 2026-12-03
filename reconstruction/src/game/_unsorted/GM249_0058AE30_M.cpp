struct E_0058AE30 { char d[28]; };
E_0058AE30* Mv_05885D0(E_0058AE30* a, E_0058AE30* b, E_0058AE30* c, unsigned* tag, int z);
void Dt_05887D0(E_0058AE30* a, E_0058AE30* b, unsigned* tag);
struct R_0058AE30 {
    E_0058AE30* b; E_0058AE30* e;
    void Ins_058A170(E_0058AE30* pos, unsigned cnt, unsigned x);
    void Fn(unsigned n, unsigned x);
};
#pragma code_seg(".text$0058AE30")
void R_0058AE30::Fn(unsigned n, unsigned x)
{
    E_0058AE30* first = b;
    E_0058AE30* last = e;
    unsigned sz = last - first;
    if (n < sz) {
        E_0058AE30* q = first + n;
        E_0058AE30* p = Mv_05885D0(last, last, q, &n, 0);
        Dt_05887D0(p, e, &n);
        e = p;
    } else {
        Ins_058A170(last, n - sz, x);
    }
}
#pragma code_seg()
