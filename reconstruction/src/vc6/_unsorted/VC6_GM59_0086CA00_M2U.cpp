// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
#pragma code_seg(".text$0086CA00")
bool __cdecl F0086CA00_0086CA00(unsigned a)
{
    void *o = *(void **)(a + 0x3c);
    void (__stdcall *f)(void *, unsigned *) = (*(void (__stdcall ***)(void *, unsigned *))o)[9];
    unsigned *p = &a;
    f(o, p);
    return !(a & 1);
}
#pragma code_seg()
