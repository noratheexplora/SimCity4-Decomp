struct G201R_006BA2A0 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6();
    virtual void Rd16(unsigned short *p);
    virtual void d8();
    virtual void Rd32(unsigned *p);
};
struct G201T_006BA2A0 {
    int f0; unsigned f4, f8; char f0c, f0d; unsigned f10, f14, f18;
    bool F(G201R_006BA2A0 *r);
};
#pragma code_seg(".text$006BA2A0")
bool G201T_006BA2A0::F(G201R_006BA2A0 *r)
{
    unsigned short t1;
    r->Rd16(&t1);
    if (t1 != 2) return false;
    unsigned short t2;
    r->Rd32(&f4);
    r->Rd32(&f8);
    r->Rd16(&t2);
    f0c = (t2 == 1);
    r->Rd16(&t2);
    f0d = (t2 == 1);
    r->Rd32(&f18);
    r->Rd32(&f14);
    return true;
}
#pragma code_seg()
