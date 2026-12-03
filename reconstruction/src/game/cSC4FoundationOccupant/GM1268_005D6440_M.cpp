//@@block 005D6440
typedef unsigned int uint;
extern uint DAT_00b2303c;
struct I0_5D64 { virtual void i0(); };
struct I1_5D64 { virtual void i1(); };
struct I2_5D64 { virtual void i2(); };
struct I3_5D64 { virtual void i3(); int d[4]; };
struct I4_5D64 { virtual void i4(); };
struct Occ_5D64 : I1_5D64, I2_5D64, I3_5D64, I4_5D64 {
    Occ_5D64();
    int x24, x28, x2c, x30, x34;
};
struct Z5_5D64 { int a, b, c, d, e; Z5_5D64() : a(0), b(0), c(0), d(0), e(0) {} };
struct G_5D64 { uint v; G_5D64() : v(DAT_00b2303c) {} };
struct B_5D64 { char c; B_5D64() : c(0) {} };
struct FO_5D64 : I0_5D64, Occ_5D64 {
    Z5_5D64 z;
    G_5D64 g0, g1, g2;
    B_5D64 b0, b1;
    FO_5D64();
    virtual void i0();
    virtual void i1();
    virtual void i2();
    virtual void i3();
    virtual void i4();
};
#pragma code_seg(".text$005D6440")
FO_5D64::FO_5D64()
{
  x28 = 0x68fd0c69;
}












