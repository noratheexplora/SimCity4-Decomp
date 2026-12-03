struct __declspec(novtable) X0_7C0120_007C0120 { virtual void x0(); char d[0xd8 - 4]; };
struct __declspec(novtable) Y0_7C0120_007C0120 { virtual void y0_007C0120(); char d[0x24 - 4]; };
struct B0_7C0120_007C0120 : X0_7C0120_007C0120, Y0_7C0120_007C0120 { B0_7C0120_007C0120(); };   // 0x009bc4ba
struct B3_7C0120_007C0120 { B3_7C0120_007C0120() {} virtual void z0(); };
struct T_7C0120_007C0120 { float f104_007C0120, f108_007C0120; int f10c; int f110; float f114_007C0120; T_7C0120_007C0120() : f104_007C0120(0.125f), f108_007C0120(16.0f), f114_007C0120(1.0f) {} };
struct C_7C0120_007C0120 : B0_7C0120_007C0120, B3_7C0120_007C0120 {
    C_7C0120_007C0120();
    virtual void x0(); virtual void y0_007C0120(); virtual void z0();
    bool b100, b101, b102; T_7C0120_007C0120 t;
    int f118, f11c, f120, f124, f128, f12c, f130, f134, f138, f13c;
};
#pragma code_seg(".text$007C0120")
C_7C0120_007C0120::C_7C0120_007C0120()
{
    b100 = true; b101 = true; b102 = false; t.f110 = 0;
    f118 = 0; f11c = 0; f120 = 0; f124 = 0; f128 = 0; f12c = 0; f130 = 0; f134 = 0; f138 = 0; f13c = 0x14;
}
#pragma code_seg()
