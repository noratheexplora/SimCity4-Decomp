struct E_005F4040 { char d[12]; };
E_005F4040* Mv_05F3B90(E_005F4040* a, E_005F4040* b, E_005F4040* c, unsigned* tag, int z);
void Dt_05F3D70(E_005F4040* a, E_005F4040* b, unsigned* tag);
struct R_005F4040 {
    E_005F4040* b; E_005F4040* e;
    void Ins_05F3EF0(E_005F4040* pos, unsigned cnt, unsigned x);
    void Fn(unsigned n, unsigned x);
};
#pragma code_seg(".text$005F4040")
void R_005F4040::Fn(unsigned n, unsigned x)
{
    E_005F4040* first = b;
    E_005F4040* last = e;
    unsigned sz = last - first;
    if (n < sz) {
        E_005F4040* q = first + n;
        E_005F4040* p = Mv_05F3B90(last, last, q, &n, 0);
        Dt_05F3D70(p, e, &n);
        e = p;
    } else {
        Ins_05F3EF0(last, n - sz, x);
    }
}
#pragma code_seg()
