struct G1748F_5D2110_005D2110;
struct G1748I_5D2110_005D2110 { virtual void v0_005D2110(); virtual void v1_005D2110(); virtual void v2_005D2110(); virtual bool s3(G1748F_5D2110_005D2110 *f, int n); };
struct G1748B0_5D2110_005D2110 { virtual void b0_005D2110(); int x; };
struct G1748W_5D2110_005D2110 {
    virtual void w0_005D2110(); virtual void w1_005D2110(); virtual void w2_005D2110(); virtual void w3_005D2110(); virtual void w4_005D2110(); virtual void w5_005D2110();
    virtual bool M(bool a, int b);
    virtual bool s7_005D2110(); virtual void s8_005D2110();
};
struct G1748F_5D2110_005D2110 : G1748B0_5D2110_005D2110, G1748W_5D2110_005D2110 {
    char pad[0x1cc - 0xc];
    G1748I_5D2110_005D2110 *p1cc;
    char pad2[0x1d8 - 0x1d0];
    int m1d8;
    bool M(bool a, int b);
};
// G1748W_5D2110_005D2110::M is the framework base method at 0x972A17
#pragma code_seg(".text$005D2110")
bool G1748F_5D2110_005D2110::M(bool a, int b)
{
    m1d8 = 0;
    if (G1748W_5D2110_005D2110::M(a, b))
    {
        if (p1cc->s3(this, (a == 0) + 1))
            return true;
    }
    if (s7_005D2110())
        s8_005D2110();
    return false;
}
#pragma code_seg()
