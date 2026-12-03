struct E_00805190 { char d[52]; };
E_00805190* Mv_08022E0(E_00805190* a, E_00805190* b, E_00805190* c, unsigned* tag, int z);
void Dt_08021F0(E_00805190* a, E_00805190* b, unsigned* tag);
struct R_00805190 {
    E_00805190* b; E_00805190* e;
    void Ins_0804C80(E_00805190* pos, unsigned cnt, unsigned x);
    void Fn(unsigned n, unsigned x);
};
#pragma code_seg(".text$00805190")
void R_00805190::Fn(unsigned n, unsigned x)
{
    E_00805190* first = b;
    E_00805190* last = e;
    unsigned sz = last - first;
    if (n < sz) {
        E_00805190* q = first + n;
        E_00805190* p = Mv_08022E0(last, last, q, &n, 0);
        Dt_08021F0(p, e, &n);
        e = p;
    } else {
        Ins_0804C80(last, n - sz, x);
    }
}
#pragma code_seg()
