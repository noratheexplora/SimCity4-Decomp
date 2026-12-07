//@@block 006A0440
struct GA_006A0440 { int f1c_006A0440, f20, f24, f28, f2c_006A0440, f30, f34, f38, f3c_006A0440, f40, f44_006A0440, f48_006A0440, f4c_006A0440, f50, f54, f58, f5c_006A0440, f60_006A0440, f64_006A0440, f68_006A0440, f6c_006A0440, f70_006A0440, f74_006A0440, f78_006A0440;
  GA_006A0440() : f1c_006A0440(0), f20(0), f24(0), f28(0), f2c_006A0440(0), f30(0), f34(0), f38(0), f3c_006A0440(0), f40(0), f44_006A0440(1), f48_006A0440(0), f4c_006A0440(0), f50(0), f54(0), f58(0), f5c_006A0440(0), f60_006A0440(0), f64_006A0440(0), f68_006A0440(0), f6c_006A0440(0), f70_006A0440(0), f74_006A0440(0), f78_006A0440(0) {} };
struct RC3_006A0440 { int d[4]; RC3_006A0440(); };
struct FP16_006A0440 { float a, b; FP16_006A0440() : a(0.5f), b(1.0f) {} };
struct __declspec(novtable) I0_006A0440 { virtual void f0_006A0440(); };
struct I1_006A0440 { virtual void f1(); };
struct I2_006A0440 { virtual void f2(); };
struct I3_006A0440 { virtual void f3_006A0440(); };
struct Crime_006A0440 : I0_006A0440, I1_006A0440, I2_006A0440, I3_006A0440 {
    bool b10_006A0440, b11_006A0440; int f14; bool b18_006A0440, b19_006A0440, b1a_006A0440;
    GA_006A0440 ga; int f7c_006A0440, f80_006A0440, f84_006A0440, f88_006A0440;
    float f8c_006A0440; char b90_006A0440; char p91[0x3b]; int fcc, fd0, fd4, fd8_006A0440;
    RC3_006A0440 c0; RC3_006A0440 a1[3]; RC3_006A0440 a2[3]; RC3_006A0440 c3; RC3_006A0440 c4; FP16_006A0440 f16c;
    Crime_006A0440();
    virtual void f0_006A0440(); virtual void f1(); virtual void f2(); virtual void f3_006A0440();
    void SetActive_006A0440(bool b) { if (b19_006A0440 != b) { b19_006A0440 = b; b1a_006A0440 = b; } }
};
#pragma code_seg(".text$006A0440")
Crime_006A0440::Crime_006A0440()
    : b10_006A0440(false), b11_006A0440(false), f14(0), b18_006A0440(true), b19_006A0440(true), b1a_006A0440(true),
      f7c_006A0440(0), f80_006A0440(0), f84_006A0440(0), f88_006A0440(0), f8c_006A0440(1.0f), b90_006A0440(6), fd8_006A0440(0)
{
    SetActive_006A0440(true);
    fcc = 0;
    fd0 = 0;
    fd4 = 0;
}
#pragma code_seg()
// submitted: wave11-c; model claude-opus-5-5
