struct R_00510410 { virtual void s0(); virtual void s1(); virtual void Release(); };
struct E_00510410 { R_00510410 *p; char pad[0x38]; };
void __cdecl gzFree90cf63(void *p);
struct C_00510410 {
    E_00510410 *b, *e;
    void M();
};
#pragma code_seg(".text$00510410")
void C_00510410::M()
{
    E_00510410 *i = b;
    E_00510410 *q = e;
    for (; i != q; ++i)
        if (i->p) i->p->Release();
    if (b) gzFree90cf63(b);
}
#pragma code_seg()
