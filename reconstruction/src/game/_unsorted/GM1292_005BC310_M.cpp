//@@block 005BC310
extern float DAT_00b22e48;
struct O5BC310 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); char pad[0x30]; int f34; };
struct G5BC_I0 { virtual void i0(); };
struct cRZRefCount { cRZRefCount(); virtual void r0(); int rc; };
struct G5BC_P { O5BC310 *p; G5BC_P(O5BC310 *o) : p(o) { if (p) p->v4(); } };
struct G5BC_S { int f30, f34, f38, f3c; bool b40; G5BC_S() : f30(0), f34(0), f38(0), f3c(0), b40(0) {} };
struct G5BC : G5BC_I0, cRZRefCount {
    G5BC_P o0c;
    float f10, f14, f18;
    int f1c, f20;
    bool b24, b25;
    int f28, f2c;
    G5BC_S s30;
    char pad[0x58 - 0x44];
    int f58;
    G5BC(O5BC310 *o);
    virtual void i0();
    virtual void r0();
};
#pragma code_seg(".text$005BC310")
G5BC::G5BC(O5BC310 *o)
    : o0c(o), f10(DAT_00b22e48), f14(DAT_00b22e48), f18(DAT_00b22e48),
      f1c(-1), f20(-1), b24(1), b25(0), f28(0), f2c(0)
{
    f58 = o->f34;
    s30.f30 = 0;
}
#pragma code_seg()





