//@@block 00793190
struct G221B_00793190_00793190 { virtual void d0_00793190(); virtual void d1_00793190(); virtual void d2_00793190(); virtual void d3_00793190(); virtual void d4_00793190(); virtual void d5_00793190(); virtual void d6_00793190(); virtual void d7_00793190(); virtual void d8_00793190(); virtual void d9_00793190(); virtual void d10_00793190(); virtual void d11_00793190(); virtual void d12_00793190(); virtual void d13_00793190(); virtual void d14_00793190(); virtual void d15(); virtual void d16(); virtual void d17_00793190(); virtual void d18_00793190(); virtual void d19_00793190(); virtual void d20_00793190(); virtual void d21_00793190(); virtual void d22_00793190(); virtual void d23_00793190(); virtual void d24_00793190(); virtual void d25_00793190(); virtual void d26_00793190(); virtual void d27_00793190(); virtual void d28_00793190(); virtual void d29_00793190(); virtual void d30_00793190(); virtual void d31_00793190(); virtual void d32_00793190(); virtual void d33_00793190(); virtual void d34_00793190(); virtual void d35_00793190(); virtual void d36_00793190(); virtual void d37_00793190(); virtual void d38_00793190(); virtual void d39_00793190(); virtual void d40_00793190(); virtual void d41_00793190(); virtual void d42_00793190(); virtual void d43_00793190(); virtual void d44_00793190(); virtual void d45_00793190(); virtual void d46_00793190(); virtual void d47_00793190(); virtual void d48_00793190(); virtual void d49_00793190(); virtual void d50_00793190(); virtual void d51_00793190(); virtual void d52_00793190(); virtual void d53_00793190(); virtual void d54_00793190(); virtual void Rect(int a, int b, int c, int d); };
struct G221S_00793190_00793190 { virtual void d0_00793190(); virtual void d1_00793190(); virtual void Rel(); virtual G221B_00793190_00793190* Get(); virtual void d4_00793190(); virtual void d5_00793190(); virtual void d6_00793190(); virtual void d7_00793190(); virtual void d8_00793190(); virtual void d9_00793190(); virtual void d10_00793190(); virtual void d11_00793190(); virtual void d12_00793190(); virtual void d13_00793190(); virtual void d14_00793190(); virtual void d15(); virtual void d16(); virtual void d17_00793190(); virtual void d18_00793190(); virtual void d19_00793190(); virtual void d20_00793190(); virtual void d21_00793190(); virtual void d22_00793190(); virtual void d23_00793190(); virtual void d24_00793190(); virtual void d25_00793190(); virtual void d26_00793190(); virtual void d27_00793190(); virtual void S70(int a); };
struct G221P_00793190_00793190 { G221S_00793190_00793190* p; G221P_00793190_00793190() : p(0) {} ~G221P_00793190_00793190() { if (p) p->Rel(); } };
struct G221C_00793190_00793190 { virtual void d0_00793190(); virtual void d1_00793190(); virtual void d2_00793190(); virtual bool Q(unsigned a, unsigned b, G221S_00793190_00793190** o); };
struct G221_00793190_00793190 {
    virtual void d0_00793190(); virtual void d1_00793190(); virtual void d2_00793190(); virtual void d3_00793190(); virtual void d4_00793190(); virtual void d5_00793190(); virtual void d6_00793190(); virtual void d7_00793190(); virtual void d8_00793190(); virtual void d9_00793190(); virtual void d10_00793190(); virtual void d11_00793190(); virtual void d12_00793190(); virtual void d13_00793190(); virtual void S38(G221B_00793190_00793190* a); virtual void d15(); virtual void d16(); virtual void d17_00793190(); virtual void d18_00793190(); virtual void d19_00793190(); virtual void d20_00793190(); virtual void d21_00793190(); virtual void d22_00793190(); virtual void d23_00793190(); virtual void d24_00793190(); virtual void d25_00793190(); virtual void d26_00793190(); virtual void d27_00793190(); virtual void d28_00793190(); virtual void d29_00793190(); virtual void d30_00793190(); virtual void d31_00793190(); virtual void d32_00793190(); virtual void d33_00793190(); virtual void d34_00793190(); virtual void d35_00793190(); virtual void d36_00793190(); virtual void d37_00793190(); virtual void d38_00793190(); virtual void d39_00793190(); virtual void d40_00793190(); virtual int A4_00793190(); virtual int A8_00793190();
    char pad[0xdc - 4]; G221S_00793190_00793190* sp;
    bool F_0099bc31_00793190(); bool F_0099c2c3_00793190();
    bool Init();
};
G221C_00793190_00793190* __cdecl G221Gz_0090ddf1_00793190();
#pragma code_seg(".text$00793190")
bool G221_00793190_00793190::Init()
{
    if (F_0099bc31_00793190() == 0)
    {
        G221P_00793190_00793190 sp0;
        G221S_00793190_00793190*& s = sp0.p;
        if (!F_0099c2c3_00793190())
        {
            return false;
        }
        G221C_00793190_00793190* g = G221Gz_0090ddf1_00793190();
        if (s)
        {
            G221S_00793190_00793190* o = s;
            s = 0;
            o->Rel();
        }
        if (g->Q(0xaa12e5f5, 0x4a11fd4a, &s))
        {
            G221B_00793190_00793190* b = s->Get();
            b->Rect(0, 0, A4_00793190(), A8_00793190());
            s->S70(0x40);
            S38(s->Get());
            sp = s;
        }
        else
            return false;
    }
    return true;
}
#pragma code_seg()





