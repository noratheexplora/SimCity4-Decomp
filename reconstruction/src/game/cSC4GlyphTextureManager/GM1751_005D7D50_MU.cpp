struct G195C_005D7D50_005D7D50 { char pad[0x3b4]; unsigned v; };
struct G195X_005D7D50_005D7D50 { char pad[0x18]; G195C_005D7D50_005D7D50 *p; };
struct G195G_005D7D50_005D7D50 {
virtual void d0_005D7D50();
virtual void d1_005D7D50();
virtual void d2_005D7D50();
virtual void d3_005D7D50();
virtual void d4_005D7D50();
virtual void d5_005D7D50();
virtual void d6_005D7D50();
virtual void d7_005D7D50();
virtual void d8_005D7D50();
virtual void d9_005D7D50();
virtual void d10_005D7D50();
virtual void d11_005D7D50();
virtual void d12_005D7D50();
virtual void d13_005D7D50();
virtual void d14_005D7D50();
virtual void d15();
virtual void d16();
virtual void d17_005D7D50();
virtual void d18_005D7D50();
virtual void d19_005D7D50();
virtual void d20_005D7D50();
virtual void d21_005D7D50();
virtual void d22_005D7D50();
virtual void d23_005D7D50();
virtual void d24_005D7D50();
virtual void d25_005D7D50();
virtual void d26_005D7D50();
virtual void d27_005D7D50();
virtual void d28_005D7D50();
virtual void d29_005D7D50();
virtual void d30_005D7D50();
virtual void d31_005D7D50();
virtual void d32_005D7D50();
virtual void d33_005D7D50();
virtual void d34_005D7D50();
virtual void d35_005D7D50();
virtual void d36_005D7D50();
virtual void d37_005D7D50();
virtual void d38_005D7D50();
virtual void d39_005D7D50();
virtual void d40_005D7D50();
virtual void d41_005D7D50();
virtual void d42_005D7D50();
virtual void d43_005D7D50();
virtual G195X_005D7D50_005D7D50 *Get();
};
struct B0_5D7D50_005D7D50 { virtual void b0_005D7D50(); };
struct B1_5D7D50_005D7D50 { virtual void c0_005D7D50(); virtual bool Init(); char pad[0x18]; };
struct B2_5D7D50_005D7D50 { virtual void e0_005D7D50(); int x; };
struct G195Sv_005D7D50_005D7D50 {
virtual void d0_005D7D50();
virtual void d1_005D7D50();
virtual void d2_005D7D50();
virtual void A(B1_5D7D50_005D7D50 *p);
virtual void d4_005D7D50();
virtual void d5_005D7D50();
virtual void d6_005D7D50();
virtual void d7_005D7D50();
virtual void d8_005D7D50();
virtual void B(B1_5D7D50_005D7D50 *p);
};
struct G195Lg_005D7D50_005D7D50 {
virtual void d0_005D7D50();
virtual void d1_005D7D50();
virtual void d2_005D7D50();
virtual void d3_005D7D50();
virtual void d4_005D7D50();
virtual void Reg(B2_5D7D50_005D7D50 *p, unsigned id);
};
extern G195G_005D7D50_005D7D50 *DAT_00b43c94_005D7D50;
G195Sv_005D7D50_005D7D50 *__cdecl GetSrv_8793EC_005D7D50();
G195Lg_005D7D50_005D7D50 *__cdecl G195Lg_00913BC3_005D7D50();
struct G195M_005D7D50_005D7D50 : B0_5D7D50_005D7D50, B1_5D7D50_005D7D50, B2_5D7D50_005D7D50 {
    bool f28;
    char pad29[0x3c - 0x29];
    unsigned f3c;
    bool Init();
};
#pragma code_seg(".text$005D7D50")
bool G195M_005D7D50_005D7D50::Init()
{
    if (!f28)
    {
        f28 = true;
        f3c = DAT_00b43c94_005D7D50->Get()->p->v << 10;
        G195Sv_005D7D50_005D7D50 *s = GetSrv_8793EC_005D7D50();
        s->A(this);
        s->B(this);
        G195Lg_00913BC3_005D7D50()->Reg(this, 0x8acaa95f);
    }
    return true;
}
#pragma code_seg()
