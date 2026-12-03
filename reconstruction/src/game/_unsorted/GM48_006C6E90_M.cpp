struct R_006C6E90 { virtual void s0(); virtual void s1(); virtual void Release(); };
void __cdecl gzFree90cf63(void *p);
struct C_006C6E90 {
    R_006C6E90 **b, **e;
    void M();
};
#pragma code_seg(".text$006C6E90")
void C_006C6E90::M()
{
    R_006C6E90 **i = b;
    R_006C6E90 **q = e;
    for (; i != q; ++i) {
        R_006C6E90 *x = *i;
        if (x) x->Release();
    }
    if (b) gzFree90cf63(b);
}
#pragma code_seg()
