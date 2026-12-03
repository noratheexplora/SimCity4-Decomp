//@@block 0055B2F0
struct S3_55B { int a, b, c; };
class K0_55B { public: virtual void k0(); };
class K1_55B { public: virtual void k1(); };
class K2_55B { public: virtual void k2(); };
class K3_55B { public: virtual void k3(); char p[0x10]; };
class K4_55B { public: virtual void k4(); char p[0x14]; };
class K5_55B { public: virtual void k5(); char p[0x2c8 - 0x38 - 4]; };
class Base_55B : public K0_55B, public K1_55B, public K2_55B, public K3_55B, public K4_55B, public K5_55B {
public:
    Base_55B(int a, S3_55B s);
};
struct W_55B {
    int a, b, c;
    W_55B() : a(0), b(0), c(0) {}
};
struct V3_55B { float x, y, z; V3_55B(float a, float b, float c) : x(a), y(b), z(c) {} };
struct P_55B { void *p; P_55B() : p(0) {} };
class Der_55B : public Base_55B {
public:
    int n2c8, n2cc;
    W_55B w;
    V3_55B v;
    P_55B d;
    int n2ec;
    P_55B p2f0;
    Der_55B(int a, S3_55B s);
    virtual void k0(); virtual void k1(); virtual void k2(); virtual void k3(); virtual void k4(); virtual void k5();
};
#pragma code_seg(".text$0055B2F0")
Der_55B::Der_55B(int a, S3_55B s) : Base_55B(a, s), n2c8(0), n2cc(0), v(-1.0f, -1.0f, -1.0f)
{
}
#pragma code_seg()









