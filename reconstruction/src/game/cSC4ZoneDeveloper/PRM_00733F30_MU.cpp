//@@block 00733F30
struct G110I_00733F30_00733F30 {
    virtual void v0_00733F30(); virtual void v1_00733F30(); virtual void v2_00733F30(); virtual void v3();
    virtual void v4(); virtual void v5_00733F30(); virtual void v6_00733F30(); virtual void v7_00733F30();
    virtual void v8_00733F30(); virtual void v9_00733F30(); virtual void v10_00733F30(); virtual void v11_00733F30();
    virtual void v12_00733F30();
    virtual bool S34(int a);
};
struct G110_00733F30_00733F30 {
    char pad[0x40];
    G110I_00733F30_00733F30 *f40;
    char pad2[0x99 - 0x44];
    char f99;
    char pad3[0xa0 - 0x9a];
    unsigned fa0;
    int pada;
    int fa8;
    void M(int a, int b, int c, int d);
    void A_0072C0E0_00733F30();
    unsigned char B_00733770_00733F30(int a, int c);
    void C_0072DB60_00733F30(int a);
};
#pragma code_seg(".text$00733F30")
void G110_00733F30_00733F30::M(int a, int b, int c, int d)
{
    f99 = 0;
    fa0 = b;
    fa8 = c;
    if (f40->S34(b))
    {
        A_0072C0E0_00733F30();
        B_00733770_00733F30(a, d);
        C_0072DB60_00733F30(a);
    }
    f99 = 1;
    fa0 = 0;
    fa8 = 0;
}
#pragma code_seg()
