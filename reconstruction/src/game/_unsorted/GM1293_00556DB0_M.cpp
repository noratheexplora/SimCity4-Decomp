//@@block 00556DB0
struct S3_556 { int a, b, c; };
class K0_556 { public: virtual void k0(); };
class K1_556 { public: virtual void k1(); };
class K2_556 { public: virtual void k2(); };
class K3_556 { public: virtual void k3(); char p[0x10]; };
class K4_556 { public: virtual void k4(); char p[0x14]; };
class K5_556 { public: virtual void k5(); char p[0x2b8 - 0x38 - 4]; };
class Base_556 : public K0_556, public K1_556, public K2_556, public K3_556, public K4_556, public K5_556 {
public:
    Base_556(int a, S3_556 s);
};
struct W_556 {
    int a, b, c, d, e, f;
    W_556() : a(0), b(0), c(0), d(0), e(0), f(0) {}
};
struct V3_556 { float x, y, z; V3_556(float a, float b, float c) : x(a), y(b), z(c) {} };
struct P_556 { void *p; P_556() : p(0) {} };
class Der_556 : public Base_556 {
public:
    W_556 w;
    V3_556 v;
    P_556 g;
    Der_556(int a, S3_556 s);
    virtual void k0(); virtual void k1(); virtual void k2(); virtual void k3(); virtual void k4(); virtual void k5();
};
#pragma code_seg(".text$00556DB0")
Der_556::Der_556(int a, S3_556 s) : Base_556(a, s), v(-1.0f, -1.0f, -1.0f)
{
}
#pragma code_seg()









