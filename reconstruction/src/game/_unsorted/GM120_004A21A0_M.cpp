#define D8(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d(); virtual void n##e(); virtual void n##f(); virtual void n##g(); virtual void n##h();
struct G120_I_004A21A0 { virtual void a0(); virtual void a1(); virtual void Rel(); };
struct G120_P_004A21A0 {
    D8(a) D8(b) D8(c) D8(d)
    virtual void z0();
    virtual bool Q(G120_I_004A21A0 **out, unsigned a, unsigned b, unsigned iid);
};
struct G120_C_004A21A0 {
    D8(a) D8(b) D8(c) D8(d)
    virtual void z0(); virtual void z1(); virtual void z2(); virtual void z3(); virtual void z4(); virtual void z5();
    virtual bool V(G120_I_004A21A0 *i);
    int pad[4];
    G120_P_004A21A0 *p;
    bool F(unsigned a, G120_I_004A21A0 *b);
};
#pragma code_seg(".text$004A21A0")
bool G120_C_004A21A0::F(unsigned a, G120_I_004A21A0 *b)
{
    bool r = false;
    if (p) {
        if (p->Q(&b, a, (unsigned)b, 0x278128a0)) {
            r = V(b);
            b->Rel();
        }
    }
    return r;
}
#pragma code_seg()
