// flags: eh
#define D1_00683CD0(x) virtual void x();
#define D4_00683CD0(x) D1_00683CD0(x##a) D1_00683CD0(x##b) D1_00683CD0(x##c) D1_00683CD0(x##d)
struct SS_00683CD0_00683CD0 { D4_00683CD0(a) D4_00683CD0(b) D1_00683CD0(c) virtual void Rd(void *); D4_00683CD0(d) D4_00683CD0(e) virtual bool Fail(); };
struct E3_00683CD0_00683CD0 { int a, b, c; };
struct VEC_00683CD0_00683CD0 { E3_00683CD0_00683CD0 *begin; void Resize_00683c40(unsigned n, E3_00683CD0_00683CD0 *z); };
struct C_00683CD0_00683CD0 {
    char p[0xc]; VEC_00683CD0_00683CD0 vec;
    bool F(SS_00683CD0_00683CD0 *s);
};
#pragma code_seg(".text$00683CD0")
bool C_00683CD0_00683CD0::F(SS_00683CD0_00683CD0 *s)
{
    unsigned n;
    s->Rd(&n);
    E3_00683CD0_00683CD0 z;
    z.a = 0;
    z.b = 0;
    z.c = 0;
    vec.Resize_00683c40(n, &z);
    for (unsigned i = 0; i < n; i++)
    {
        E3_00683CD0_00683CD0 *e = &vec.begin[i];
        s->Rd(&e->a);
        s->Rd(&e->b);
        s->Rd(&e->c);
    }
    return !s->Fail();
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: recorded draft casts the count argument to the stream and never reads the count (missing first Rd call), dead code after return
