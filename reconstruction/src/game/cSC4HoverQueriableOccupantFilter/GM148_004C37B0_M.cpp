struct G148_P_004C37B0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual char Has(unsigned id); };
struct G148_O_004C37B0 {
    virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual void o5();
    virtual G148_P_004C37B0* Props();
    virtual unsigned Type();
};
struct G148_C_004C37B0 {
    bool F(G148_O_004C37B0* o);
};
#pragma code_seg(".text$004C37B0")
bool G148_C_004C37B0::F(G148_O_004C37B0* o)
{
    switch (o->Type()) {
    case 0x278128a0:
    case 0x2890d4de:
    case 0x6a11bd2b:
    case 0xc772bf98:
        return true;
    case 0x74758926:
    case 0xa823821e:
        return o->Props()->Has(0x8a416a99);
    }
    return false;
}
#pragma code_seg()
