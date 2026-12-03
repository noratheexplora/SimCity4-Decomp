//@@block 005EA550
struct St5EA550_005EA550 {
    virtual void s0_005EA550(); virtual void s1(); virtual void s2(); virtual void s3_005EA550(); virtual void s4_005EA550(); virtual void s5_005EA550(); virtual void s6_005EA550();
    virtual void GetU16(unsigned short *p);
    virtual void s8_005EA550();
    virtual void GetU32(unsigned *p);
    virtual void s10_005EA550(); virtual void s11_005EA550(); virtual void s12_005EA550(); virtual void s13_005EA550(); virtual void s14_005EA550(); virtual void s15_005EA550(); virtual void s16_005EA550(); virtual void s17_005EA550();
    virtual bool Fail();
};
struct V5EA550_005EA550 { char pad[0x10]; int f10; void A(int n); void B(void *out, unsigned *t); };
struct S5EA550_005EA550 { char pad[7]; V5EA550_005EA550 v; bool Read(St5EA550_005EA550 *s); };
#pragma code_seg(".text$005EA550")
bool S5EA550_005EA550::Read(St5EA550_005EA550 *s)
{
    unsigned short ver;
    s->GetU16(&ver);
    if (ver != 3)
        return false;
    bool ok = false;
    {
        unsigned short ver2;
        s->GetU16(&ver2);
        if (ver2 == 3)
            ok = !s->Fail();
    }
    if (ok)
    {
        unsigned n;
        s->GetU32(&n);
        for (unsigned i = 0; i < n; i++)
        {
            unsigned t;
            s->GetU32(&t);
            V5EA550_005EA550 *pv = &v;
            pv->A(pv->f10 + 1);
            char o[12];
            pv->B(o, &t);
        }
    }
    return !s->Fail();
}
#pragma code_seg()
