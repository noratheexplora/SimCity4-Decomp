struct R_00590040 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void V20(); };
struct E_00590040 { char pad[0x38]; R_00590040 *p; char pad2[0x8]; };
void __cdecl gzFree90cf63(void *p);
struct C_00590040 {
    E_00590040 *b, *e;
    void M();
};
#pragma code_seg(".text$00590040")
void C_00590040::M()
{
    E_00590040 *i = b;
    E_00590040 *q = e;
    for (; i != q; ++i) {
        R_00590040 *x = i->p;
        if (x) x->V20();
    }
    if (b) gzFree90cf63(b);
}
#pragma code_seg()
