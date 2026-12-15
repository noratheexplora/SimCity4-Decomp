#include <list>
extern float FLT_00b21ba4;
struct V3i { int a, b, c; V3i(const V3i& o) : a(o.a), b(o.b), c(o.c) {} };
extern V3i DAT_00b09a04;
extern int DAT_00b09970;
struct V3f { float x, y, z;
    __forceinline void Init() { x = FLT_00b21ba4; y = FLT_00b21ba4; z = FLT_00b21ba4; }
    __forceinline void Set(float a, float b, float c) { x = a; y = b; z = c; } };
struct V3g { float x, y, z; V3g() : x(FLT_00b21ba4), y(FLT_00b21ba4), z(FLT_00b21ba4) {} };

struct K_Ba { virtual void c0_ba(); int d[4]; };
struct K_Bb { virtual void e0_bb(); };
struct K_B8 : K_Ba, K_Bb { K_B8(); virtual ~K_B8(); int m20; unsigned m24; unsigned char m28; };
struct K_C { short s; char c; unsigned char d; K_C() : s(0), c(0) {} };
struct K_I0 { virtual void a0_i0(); };
struct K_I1 { virtual void b0_i1(); };
struct K_X : K_I0, K_I1, K_B8, K_C {
    void *m30;
    K_X();
};
struct A0 { virtual void z0_a0(); A0() {} };
struct C38 { virtual void y0_c38(); C38() {} };
struct G130M { int f[15]; char b; G130M(); };
struct PG { int pre; G130M g; PG() : pre(0) {} };
struct V7 { int a, b, c, d, e, f, g; V7() : a(0), b(0), c(0), d(0), e(0), f(0), g(0) {} };
struct V6 { int a, b, c, d, e, f; V6() : a(0), b(0), c(0), d(0), e(0), f(0) {} };
struct V5 { int a, b, c, d, e; V5() : a(0), b(0), c(0), d(0), e(0) {} };
struct P7c { int a, b; P7c() : a(0), b(DAT_00b09970) {} };
struct V5E8 { int x[11]; };
struct G1270 { virtual void v0(); int m4; char m[12]; G1270(); };

struct V3p { V3g a, b; V3p() { a.x = 1.0f; a.y = 1.0f; a.z = 1.0f; b.x = 0; b.y = 0; b.z = 0; } };
struct R1a0 { int a0, a4, a8, ac; R1a0() { a4 = DAT_00b09970; ac = 0; a8 = 0; a0 = a4; } };
struct Q1b0 { float a, b, c, d; Q1b0() { d = 0; c = 0; b = 1.0f; a = 1.0f; } };
struct Z8 { int a, b, c, d, e, f, g, h; Z8() : a(0), b(0), c(0), d(0), e(0), f(0), g(0), h(0) {} };
struct Z7 { int a, b, c, d, e, f, g; Z7() : a(0), b(0), c(0), d(0), e(0), f(0), g(0) {} };
struct One { float x, y, z; One() : x(1.0f), y(0), z(0) {} };
struct One2 { float x, y, z; One2() { y = 0; z = 0; x = 1.0f; } };

struct Automaton : A0, K_X, C38 {
    unsigned char b3c;
    V3i v40, v4c;
    One o58;
    float f64, f68, f6c, f70, f74, f78;
    int i7c, i80, i84, i88, i8c;
    unsigned char b90;
    int i94, i98, i9c, ia0;
    V3g va4;
    V7 zb0;
    PG gd0;
    V6 z110;
    PG g12c;
    int pad_0x16c;
    V3p s170;
    std::list<int> l188;
    G1270 g18c;
    R1a0 r1a0;
    Q1b0 q1b0;
    V5 z1c0;
    int i1d4, i1d8;
    unsigned char b1dc;
    int i1e0;
    Automaton(int a, V3i v);
    bool F(const V3i *k);
    virtual void z0_a0();
    virtual void y0_c38();
    virtual void a0_i0();
    virtual void b0_i1();
    virtual void c0_ba();
    virtual void e0_bb();
};

#pragma code_seg(".text$005140A0")
Automaton::Automaton(int a, V3i v)
    : b3c(0), v40(DAT_00b09a04), v4c(DAT_00b09a04),
      
      f64(-10000.0f), f68(-10000.0f), f6c(-10000.0f), f70(-10000.0f), f74(-10000.0f), f78(-10000.0f),
      i7c(0), i80(DAT_00b09970), i84(0), i88(0), i8c(0), b90(0),
      i94(0), i98(0), i9c(0), ia0(0),
                  i1d4(0), i1d8(0), b1dc(0), i1e0(0)
{
    m24 = 0x49d57875;
    K_C::d |= 0x10;
    if (v.c)
        F(&v);
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005140A0
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005140A0
