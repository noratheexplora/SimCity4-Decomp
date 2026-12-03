//@@block 005059C0
struct I5059b_005059C0 {
    virtual void b0_005059C0();
    virtual void b1_005059C0();
    virtual void b2_005059C0();
    virtual void b3_005059C0();
    virtual void b4_005059C0();
    virtual void b5_005059C0();
    virtual void b6_005059C0();
    virtual void b7_005059C0();
    virtual void b8_005059C0();
    virtual void b9_005059C0();
    virtual void b10_005059C0();
    virtual void b11_005059C0();
    virtual void b12_005059C0();
    virtual void b13_005059C0();
    virtual void b14_005059C0();
    virtual void b15_005059C0();
    virtual void b16_005059C0();
    virtual void b17_005059C0();
    virtual void b18_005059C0();
    virtual void b19_005059C0();
    virtual void b20_005059C0();
    virtual void b21_005059C0();
    virtual void b22_005059C0();
    virtual void b23_005059C0();
    virtual void b24_005059C0();
    virtual void b25_005059C0();
    virtual void b26_005059C0();
    virtual void b27_005059C0();
    virtual void b28_005059C0();
    virtual void b29_005059C0();
    virtual void b30_005059C0();
    virtual void b31_005059C0();
    virtual void b32_005059C0();
    virtual unsigned GetFlags();
};
struct I5059a_005059C0 {
    virtual void a0_005059C0();
    virtual void a1_005059C0();
    virtual void a2();
    virtual void a3_005059C0();
    virtual void a4_005059C0();
    virtual void a5_005059C0();
    virtual void a6_005059C0();
    virtual void a7_005059C0();
    virtual void a8();
    virtual void a9_005059C0();
    virtual void a10_005059C0();
    virtual void a11_005059C0();
    virtual void a12_005059C0();
    virtual void a13_005059C0();
    virtual void a14_005059C0();
    virtual void a15_005059C0();
    virtual void a16_005059C0();
    virtual void a17_005059C0();
    virtual void a18_005059C0();
    virtual void a19_005059C0();
    virtual void a20_005059C0();
    virtual void a21_005059C0();
    virtual void a22_005059C0();
    virtual void a23_005059C0();
    virtual void a24_005059C0();
    virtual void a25_005059C0();
    virtual void a26_005059C0();
    virtual void a27_005059C0();
    virtual void a28_005059C0();
    virtual void a29_005059C0();
    virtual void a30_005059C0();
    virtual bool IsType(unsigned t);
    virtual void a32_005059C0();
    virtual void a33_005059C0();
    virtual void a34_005059C0();
    virtual void a35_005059C0();
    virtual void a36_005059C0();
    virtual void a37_005059C0();
    virtual void a38_005059C0();
    virtual void a39_005059C0();
    virtual void a40_005059C0();
    virtual void a41_005059C0();
    virtual void a42_005059C0();
    virtual void a43_005059C0();
    virtual void a44_005059C0();
    virtual void a45_005059C0();
    virtual void a46_005059C0();
    virtual void a47_005059C0();
    virtual void a48_005059C0();
    virtual void a49_005059C0();
    virtual void a50_005059C0();
    virtual void a51_005059C0();
    virtual void a52_005059C0();
    virtual void a53_005059C0();
    virtual void a54_005059C0();
    virtual void a55_005059C0();
    virtual void a56_005059C0();
    virtual void a57_005059C0();
    virtual void a58_005059C0();
    virtual void a59_005059C0();
    virtual void a60_005059C0();
    virtual void a61_005059C0();
    virtual void a62_005059C0();
    virtual void a63_005059C0();
    virtual void a64_005059C0();
    virtual void a65_005059C0();
    virtual void a66_005059C0();
    virtual void a67_005059C0();
    virtual void a68_005059C0();
    virtual void a69_005059C0();
    virtual void a70_005059C0();
    virtual void a71_005059C0();
    virtual void a72_005059C0();
    virtual void a73_005059C0();
    virtual void a74_005059C0();
    virtual void a75_005059C0();
    virtual void a76_005059C0();
    virtual void a77_005059C0();
    virtual void a78_005059C0();
    virtual void a79_005059C0();
    virtual void a80_005059C0();
    virtual void a81_005059C0();
    virtual void a82_005059C0();
    virtual void a83_005059C0();
    virtual void a84_005059C0();
    virtual bool IsFlagged();
};
struct C5059_005059C0 : public I5059a_005059C0, public I5059b_005059C0 {
    bool F(C5059_005059C0* o);
};
#pragma code_seg(".text$005059C0")
bool C5059_005059C0::F(C5059_005059C0* o)
{
    bool r = false;
    if (o == 0 || o == this)
    {
        return false;
    }
    if (o->IsType(8) && !o->IsFlagged())
    {
        r = true;
        if (IsType(0x200000) && !o->IsType(0x200000) && (o->GetFlags() & 4) == 0)
        {
            r = false;
        }
    }
    return r;
}
#pragma code_seg()
