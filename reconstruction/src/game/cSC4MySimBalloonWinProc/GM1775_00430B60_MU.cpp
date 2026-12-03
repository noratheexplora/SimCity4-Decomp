//@@block 00430B60
extern char PTR_PTR_00a83524, PTR_PTR_00a81174, PTR_FUN_00a8576c, PTR_FUN_00a8575c, PTR_FUN_00a85744_00430B60;
struct U43_00430B60 { virtual void s0_00430B60(); virtual void AddRef(); virtual void Release(); };
struct S43_00430B60 {
    virtual void s0_00430B60(); virtual void s1(); virtual void s2(); virtual void s3_00430B60(); virtual void s4_00430B60(); virtual void s5_00430B60(); virtual void s6_00430B60(); virtual void s7_00430B60();
    virtual void s8_00430B60(); virtual void s9_00430B60(); virtual void s10_00430B60(); virtual void s11(int, U43_00430B60 *, int, int, int);
};
struct F43_00430B60 { virtual void s0_00430B60(); virtual void s1(); virtual void s2(); virtual void s3_00430B60(); virtual void s4_00430B60(); virtual bool Get(unsigned, unsigned, void *); };
F43_00430B60 *FUN_008793ec_00430B60();
struct B43_00430B60 { void *vt; int x; B43_00430B60(); };
struct M43_00430B60 { int pad[6]; M43_00430B60(int); };
struct L43_00430B60 { S43_00430B60 *p; L43_00430B60() : p(0) {} ~L43_00430B60(); };
struct VB0_43_00430B60 { void *vt; VB0_43_00430B60() { vt = &PTR_PTR_00a83524; } };
struct VB1_43_00430B60 { void *vt; VB1_43_00430B60() { vt = &PTR_PTR_00a81174; } };
struct X43_00430B60 : VB0_43_00430B60, VB1_43_00430B60, B43_00430B60 {
    X43_00430B60() { VB0_43_00430B60::vt = &PTR_FUN_00a8576c; VB1_43_00430B60::vt = &PTR_FUN_00a8575c; B43_00430B60::vt = &PTR_FUN_00a85744_00430B60; }
};
struct R43_00430B60 { U43_00430B60 *p; R43_00430B60(U43_00430B60 *q) : p(q) { if (p) p->AddRef(); } };
struct C43_00430B60 : X43_00430B60 {
    int f10, f14; R43_00430B60 ref; int f1c_00430B60, f20, f24, f28; struct Q43_00430B60 { bool b; M43_00430B60 m; Q43_00430B60(int n) : b(false), m(n) {} } q; int f48, f4c, f50; bool b54, b55;
    C43_00430B60(U43_00430B60 *p);
};
#pragma code_seg(".text$00430B60")
C43_00430B60::C43_00430B60(U43_00430B60 *p) : f10(5), f14(0), ref(p), f1c_00430B60(0), f20(0), f24(0), f28(0), q(4)
{
    f48 = 300;
    f4c = 2500;
    f50 = 300;
    b54 = false;
    b55 = false;
    {
    L43_00430B60 s;
    F43_00430B60 *f = FUN_008793ec_00430B60();
    if (f)
        f->Get(0x23cecba0, 0x106077d2, &s.p);
    if (s.p && b55) {
        s.p->s11(2, ref.p, 1, 0, 0);
        b55 = false;
    }
    }
}
#pragma code_seg()
