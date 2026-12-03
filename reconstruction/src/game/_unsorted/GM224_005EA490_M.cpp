struct G224L_St_005EA490 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void GetU16(unsigned short *p);
    virtual void s8();
    virtual void GetU32(unsigned *p);
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual bool Fail();
};
struct G224L_V_005EA490 { unsigned *b; unsigned *e; unsigned *c; void F_6bdf10(unsigned n, unsigned *v); };
struct G224L_S_005EA490 {
    char pad[8]; G224L_V_005EA490 v;
    bool Read(G224L_St_005EA490 *s);
};
#pragma code_seg(".text$005EA490")
bool G224L_S_005EA490::Read(G224L_St_005EA490 *s)
{
    unsigned short ver;
    s->GetU16(&ver);
    if (ver != 3) return false;
    bool ok = false;
    { unsigned short ver2;
    s->GetU16(&ver2);
    if (ver2 == 3) ok = !s->Fail(); }
    if (ok) {
        unsigned n;
        s->GetU32(&n);
        unsigned z = 0;
        v.F_6bdf10(n, &z);
        for (unsigned i = 0; i < n; i++) s->GetU32(&v.b[i]);
    }
    return !s->Fail();
}
#pragma code_seg()
