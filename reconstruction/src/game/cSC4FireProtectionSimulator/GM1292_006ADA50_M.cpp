//@@block 006ADA50
struct G310_I0 { virtual void i0(); int x; };
struct G310_P0 { virtual void p0(); };
struct G310_P1 { virtual void p1(); };
struct G310_P2 { virtual void p2(); };
struct cSC4ProtectionSimulator : G310_P0, G310_P1, G310_P2 {
    cSC4ProtectionSimulator();
    char d[0xb8 - 0xc];
};
struct cSC4ResponseCurve { cSC4ResponseCurve(); char d[0x10]; };
struct cSC4FireProtectionSimulator : G310_I0, cSC4ProtectionSimulator {
    struct RC { int n; cSC4ResponseCurve c; RC() : n(0) {} };
    char f0; int f1; char f2; int f3; struct RC1 { int n; cSC4ResponseCurve c; int m; RC1() : n(0), m(0) {} } m1; float f6; RC m2; float f8; int f9;
    cSC4FireProtectionSimulator();
    virtual void i0();
    virtual void p0();
    virtual void p1();
    virtual void p2();
};
#pragma code_seg(".text$006ADA50")
cSC4FireProtectionSimulator::cSC4FireProtectionSimulator()
    : f0(0), f1(0), f2(0), f3(0), f6(1.0f), f8(1.0f), f9(0)
{
}
#pragma code_seg()









