//@@block 00418870
struct G148_U_00418870_00418870 { virtual void u0_00418870(); virtual void AddRef(); };
struct G148_L_00418870_00418870 { virtual void a0_00418870(); virtual void a1_00418870(); virtual void a2(); virtual void a3_00418870(); virtual void a4_00418870(); virtual void a5_00418870(); virtual void a6_00418870(); virtual void a7_00418870(); virtual void a8(); virtual void a9_00418870(); virtual void a10_00418870(); virtual void s11(int); virtual void a12_00418870(); virtual void a13_00418870(); virtual void a14_00418870(); virtual void a15_00418870(); virtual void a16_00418870(); virtual void a17_00418870(); virtual void a18_00418870(); virtual void a19_00418870(); virtual void a20_00418870(); virtual void a21_00418870(); virtual void a22_00418870(); virtual void a23_00418870(); virtual void a24_00418870(); virtual void a25_00418870(); virtual void a26_00418870(); virtual void a27_00418870(); virtual void a28_00418870(); virtual void a29_00418870(); virtual void a30_00418870(); virtual void a31_00418870(); virtual void a32_00418870(); virtual void s33(G148_U_00418870_00418870*); virtual void a34_00418870(); virtual void a35_00418870(); virtual void a36_00418870(); virtual void s37(const char*); virtual void a38_00418870(); virtual void a39_00418870(); virtual void a40_00418870(); virtual void a41_00418870(); virtual void a42_00418870(); virtual void a43_00418870(); virtual void a44_00418870(); virtual void a45_00418870(); virtual void s46(int); virtual void a47_00418870(); virtual void a48_00418870(); virtual void a49_00418870(); virtual void a50_00418870(); virtual void a51_00418870(); virtual void a52_00418870(); virtual void a53_00418870(); virtual void a54_00418870(); virtual void a55_00418870(); virtual void a56_00418870(); virtual void a57_00418870(); virtual void a58_00418870(); virtual void a59_00418870(); virtual void a60_00418870(); virtual void a61_00418870(); virtual void a62_00418870(); virtual void a63_00418870(); virtual void a64_00418870(); virtual void a65_00418870(); virtual void a66_00418870(); virtual void a67_00418870(); virtual void a68_00418870(); virtual void s69(G148_U_00418870_00418870*, int); };
struct G148_C_00418870_00418870 {
    virtual void c0_00418870(); virtual void d1_00418870(); virtual void c2_00418870(); virtual void c3_00418870(); virtual void c4_00418870(); virtual void c5_00418870(); virtual void c6_00418870(); virtual void c7_00418870(); virtual void c8_00418870(); virtual void c9_00418870(); virtual void c10_00418870(); virtual void c11_00418870(); virtual void c12_00418870(); virtual void c13_00418870(); virtual void c14_00418870(); virtual void c15_00418870(); virtual void c16_00418870(); virtual void c17_00418870(); virtual void c18_00418870(); virtual void c19_00418870(); virtual void c20_00418870(); virtual void c21_00418870(); virtual int g22_00418870(int);
    char pad[0x58-4];
    G148_L_00418870_00418870* lua;
    bool F(G148_U_00418870_00418870* a, G148_U_00418870_00418870* b);
};
#pragma code_seg(".text$00418870")
bool G148_C_00418870_00418870::F(G148_U_00418870_00418870* a, G148_U_00418870_00418870* b)
{
    lua->s37("game");
    lua->s33(a);
    G148_U_00418870_00418870* c_113 = b;
    if (c_113 != 0)
    {
        c_113->AddRef();
    }
    G148_L_00418870_00418870* c_7 = lua;
    c_7->s69(c_113, g22_00418870(1));
    lua->s46((-3));
    lua->s11(1);
    return true;
}
#pragma code_seg()




