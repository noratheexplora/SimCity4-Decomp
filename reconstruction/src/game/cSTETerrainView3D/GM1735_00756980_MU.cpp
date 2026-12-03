struct Ref_00756980 { virtual void v0_00756980(); virtual void v1_00756980(); virtual void Release(); };
struct A_R_00735820_00756980 { void D_008090E0(); };
struct RP1735_6980_00756980 { Ref_00756980 *p; ~RP1735_6980_00756980() { if (p) p->Release(); } };
struct HP1735_6980_00756980 { A_R_00735820_00756980 *p; ~HP1735_6980_00756980() { if (p) p->D_008090E0(); } };
struct B4_1735_6980_00756980 { int vp; ~B4_1735_6980_00756980(); int _pad_prm[1]; };
struct S1735_6980_00756980 {
    int v0_00756980;
    B4_1735_6980_00756980 b4;
    int v3, v4, v5;
    char f18;
    char p0[0x78 - 0x19];
    RP1735_6980_00756980 a[4];
    HP1735_6980_00756980 h88;
    void M_007560F0_00756980();
    ~S1735_6980_00756980();
};
extern char VT_00ab4480, VT_00ab4468, VT_00ab4410, VT_00ab4400, VT_00ab43e8_00756980;
#pragma code_seg(".text$00756980")
S1735_6980_00756980::~S1735_6980_00756980()
{
    v0_00756980 = (int)&VT_00ab4480;
    b4.vp = (int)&VT_00ab4468;
    v3 = (int)&VT_00ab4410;
    v4 = (int)&VT_00ab4400;
    v5 = (int)&VT_00ab43e8_00756980;
    if (f18)
    {
        M_007560F0_00756980();
    }
}
#pragma code_seg()
