// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cRZUnknown_VT_00576150 {        // interface, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00576150();   // +0x0
    virtual int slot1_00576150();   // +0x4
    virtual int slot2_00576150();   // +0x8
    virtual int slot3_00576150();   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int slot5_00576150();   // +0x14
};
// ---- end generated types ----
//@@block 00576150
template <class T> struct W_prmw_00576150 { T v; W_prmw_00576150() {} W_prmw_00576150(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00576150 &operator=(T x) { v = x; return *this; } };
struct cRZUnknownD3_00576150 { virtual void u0_00576150(); int rc; cRZUnknownD3_00576150(); };
struct I1_57_00576150 { virtual void i1(); };
struct I2_57_00576150 { virtual void i2(); };
struct V12_57_00576150 { int b, e, c; V12_57_00576150() : b(0), e(0), c(0) {} };
struct S38_57_00576150 {
    int pad0[4];
    int id; bool on; float sx_00576150, sy; int mode;
    int pad1[4];
    float range;
    S38_57_00576150() : id(-1), on(true), sx_00576150(1.0f), sy(1.0f), mode(3), range(100.0f) {}
};
struct G149Ev_00576150 : cRZUnknownD3_00576150, I1_57_00576150, I2_57_00576150
{
    struct H10_57_00576150 { bool active; int a14, a18, a1c, a20; float rate_00576150; float minA, minB; H10_57_00576150() : rate_00576150(0.1f) { active = false; a14 = 0; a18 = 0; a1c = 0; a20 = 0; minA = -3.4028235e38f; minB = -3.4028235e38f; } } h;
    int pad30[2];
    W_prmw_00576150<int> a38_00576150;
    int pad3c;
    int a40_00576150, a44_00576150;
    V12_57_00576150 vecs[2];
    int pad60[6];
    int a78_00576150, a7c_00576150;
    int pad80;
    int a84_00576150, a88_00576150;
    int pad8c[4];
    S38_57_00576150 w1, w2;
    int t10c_00576150, t110_00576150, t114_00576150, t118_00576150, t11c_00576150;
    G149Ev_00576150();
    virtual void u0_00576150();
    virtual void i1();
    virtual void i2();
};
#pragma code_seg(".text$00576150")
G149Ev_00576150::G149Ev_00576150()
    :
      a38_00576150(0), a40_00576150(0), a44_00576150(0), a78_00576150(0), a7c_00576150(0), a84_00576150(0), a88_00576150(0),
      t10c_00576150(0), t110_00576150(0), t114_00576150(0), t118_00576150(0), t11c_00576150(0)
{
}
#pragma code_seg()




