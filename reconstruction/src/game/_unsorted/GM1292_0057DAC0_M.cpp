//@@block 0057DAC0
#include <list>
struct cRZUnknown { cRZUnknown(); virtual ~cRZUnknown(); virtual void u1(); int rc; };
struct G312_I0 { virtual void a0(); };
struct G312_I1 { virtual void b0(); };
struct G312_I2 { virtual void c0(); };
struct cRZTimer { cRZTimer(int units); char d[0x18]; };
struct cSC4ResponseCurve { cSC4ResponseCurve(); char d[0x10]; };
struct G312_E { int a[5]; };
struct G312_C : cRZUnknown, G312_I0, G312_I1, G312_I2 {
    int f14, f18;
    std::list<G312_E> l1c;
    bool f20; int f24, f28, f2c;
    cRZTimer t30;
    int f48, f4c, f50, f54, f58, f5c;
    struct RC { int n; cSC4ResponseCurve c; RC() : n(0) {} } c60;
    G312_C();
    virtual ~G312_C();
    virtual void a0();
    virtual void b0();
    virtual void c0();
};
#pragma code_seg(".text$0057DAC0")
G312_C::G312_C()
    : f14(0), f18(0), f20(0), f24(0), f28(0), t30(4),
      f48(0), f4c(0), f50(0), f54(0), f58(0), f5c(0)
{
}
#pragma code_seg()






