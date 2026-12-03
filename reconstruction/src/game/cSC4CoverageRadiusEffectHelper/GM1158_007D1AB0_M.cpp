//@@block 007D1AB0
struct G151_Occ_007D1AB0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual struct G151_Occ_007D1AB0 *GetType(); };
struct G151_A_007D1AB0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual bool Test(G151_Occ_007D1AB0 *o); };
struct G151_B_007D1AB0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual bool Test(G151_Occ_007D1AB0 *o); };
extern G151_A_007D1AB0 *DAT_00b43d78;
extern G151_B_007D1AB0 *DAT_00b43d98;
bool __cdecl G151_Has_005FD480(G151_Occ_007D1AB0 *o, unsigned id, unsigned *out);
struct G151_H_007D1AB0 {
    unsigned Cats(G151_Occ_007D1AB0 *o);
};
#pragma code_seg(".text$007D1AB0")
unsigned G151_H_007D1AB0::Cats(G151_Occ_007D1AB0 *o)
{
    unsigned r = 0;
    unsigned t;
    G151_A_007D1AB0 *d78 = DAT_00b43d78;
    G151_B_007D1AB0 *d98 = DAT_00b43d98;
    G151_Occ_007D1AB0 *c_131 = o->GetType();
    if (d98->Test(o))
    {
        r = 1;
    }
    if (d78->Test(o))
    {
        r |= 2;
    }
    if (G151_Has_005FD480(c_131, 0x091b42a2, &t))
    {
        r |= 4;
    }
    if (G151_Has_005FD480(c_131, 0x691b42b3, &t))
    {
        r |= 8;
    }
    return r;
}
#pragma code_seg()







