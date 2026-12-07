template <class T> struct W_prmw_0073BC20 { T v; W_prmw_0073BC20() {} W_prmw_0073BC20(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0073BC20 &operator=(T x) { v = x; return *this; } };
struct Ifc73a_0073BC20 { virtual void a0_0073BC20(); };
struct Ifc73b_0073BC20 { virtual void b0_0073BC20(); };
struct __declspec(novtable) Ifc73c_0073BC20 { virtual void c0_0073BC20(); };
class cRZUnknownD3_0073BC20 { public: cRZUnknownD3_0073BC20(); virtual void u0_0073BC20(); int refs; };
struct Mid73_0073BC20 : public Ifc73b_0073BC20, public cRZUnknownD3_0073BC20, public Ifc73c_0073BC20 {
    virtual void b0_0073BC20(); virtual void u0_0073BC20(); virtual void c0_0073BC20();
    Mid73_0073BC20() {}
};
extern float DAT_00b4b3c8_0073BC20;
struct BS4_BC20_0073BC20 { unsigned char a, b, c, d; BS4_BC20_0073BC20() : a(1), b(0), c(3), d(1) {} };
struct B12_BC20_0073BC20 { BS4_BC20_0073BC20 s0, s1; unsigned char e, f; unsigned short w; B12_BC20_0073BC20() : e(0), f(0), w(0) {} };
struct V3_BC20_0073BC20 { float x, y, z; V3_BC20_0073BC20() : x(DAT_00b4b3c8_0073BC20), y(DAT_00b4b3c8_0073BC20), z(DAT_00b4b3c8_0073BC20) {} };
struct R5a_BC20_0073BC20 { int a, b, c, d, e; R5a_BC20_0073BC20() : a(0), b(0), c(0), d(-1), e(-1) {} };
struct R5b_BC20_0073BC20 { int a, b, c, d, e; R5b_BC20_0073BC20() : a(0), b(0), c(-1), d(-1), e(0) {} };
#pragma code_seg(".text$0073BC20")
struct B12f_BC20_0073BC20 { unsigned char b0_0073BC20, b1_0073BC20, b2_0073BC20, b3_0073BC20, b4_0073BC20, b5_0073BC20, b6_0073BC20, b7_0073BC20, b8_0073BC20, b9_0073BC20; unsigned short w; B12f_BC20_0073BC20() : b0_0073BC20(1), b1_0073BC20(0), b2_0073BC20(3), b3_0073BC20(1), b4_0073BC20(1), b5_0073BC20(0), b6_0073BC20(3), b7_0073BC20(1), b8_0073BC20(0), b9_0073BC20(0), w(0) {} };
struct S14_BC20_0073BC20 { unsigned char a; int b; int c; unsigned char f; S14_BC20_0073BC20() : a(0), b(2), c(0), f(1) {} };
struct cSTEOverlayManager_0073BC20 : public Ifc73a_0073BC20, public Mid73_0073BC20 {
    S14_BC20_0073BC20 s14;
    int m24_0073BC20, m28_0073BC20, m2c_0073BC20, m30_0073BC20, m34_0073BC20;
    B12f_BC20_0073BC20 bs0, bs1, bs2;
    int pad5c[4];
    V3_BC20_0073BC20 v6c;
    int pad78[4];
    int m88_0073BC20, m8c_0073BC20, m90_0073BC20;
    int pad94;
    R5a_BC20_0073BC20 r0, r1, r2; int md4_0073BC20;
    int padd8[6];
    int mf0_0073BC20, mf4_0073BC20, mf8_0073BC20;
    virtual void a0_0073BC20(); virtual void b0_0073BC20(); virtual void u0_0073BC20(); virtual void c0_0073BC20();
    cSTEOverlayManager_0073BC20();
};
cSTEOverlayManager_0073BC20::cSTEOverlayManager_0073BC20() : m24_0073BC20(0), m28_0073BC20(0), m2c_0073BC20(0), m30_0073BC20(0), m34_0073BC20(0),
    m88_0073BC20(0), m8c_0073BC20(0), m90_0073BC20(0), md4_0073BC20(0), mf0_0073BC20(0), mf4_0073BC20(0), mf8_0073BC20(0) {}
#pragma code_seg()
// submitted: draft2-c; model claude-opus-5-5
