#define IDA
#define CC
extern float g_b4e710;
struct V3 {
    float x, y, z;
    __forceinline V3() { x = g_b4e710; y = g_b4e710; z = g_b4e710; }
    __forceinline V3(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline void Set(float a, float b, float c) { x = a; y = b; z = c; }
#ifdef CC
    __forceinline V3(const V3& o) { x = o.x; y = o.y; z = o.z; }
#endif
};
extern const V3 g_b0e35c;
struct M3 { V3 r[3]; __forceinline M3() {}
  __forceinline void Identity() {
#if defined(IDF)
        r[0] = V3(1.0f, 0, 0); r[1] = V3(0, 1.0f, 0); r[2] = V3(0, 0, 1.0f);
#elif defined(IDG)
        r[0].Set(1.0f, 0, 0); r[1].Set(0, 1.0f, 0); r[2].Set(0, 0, 1.0f);
#elif defined(IDC)
        r[1].x = r[2].x = 0; r[0].x = 1.0f; r[0].y = 0; r[1].y = 1.0f; r[2].y = 0; r[0].z = 0; r[1].z = 0; r[2].z = 1.0f;
#elif defined(IDD)
        r[0].x = r[1].y = r[2].z = 1.0f; r[0].y = r[0].z = r[1].x = r[1].z = r[2].x = r[2].y = 0;
#elif defined(IDE)
        float one = 1.0f, zero = 0.0f;
        r[1].x = zero; r[2].x = zero; r[0].x = one; r[0].y = zero; r[1].y = one; r[2].y = zero; r[0].z = zero; r[1].z = zero; r[2].z = one;
#elif defined(IDB)
        r[0].x = 1.0f; r[1].x = 0; r[2].x = 0; r[0].y = 0; r[1].y = 1.0f; r[2].y = 0; r[0].z = 0; r[1].z = 0; r[2].z = 1.0f;
#elif defined(IDA)
        r[1].x = 0; r[2].x = 0; r[0].x = 1.0f; r[0].y = 0;
        r[1].y = 1.0f; r[2].y = 0; r[0].z = 0; r[1].z = 0; r[2].z = 1.0f;
#else
        r[0].x = 1.0f; r[0].y = 0; r[0].z = 0;
        r[1].x = 0; r[1].y = 1.0f; r[1].z = 0;
        r[2].x = 0; r[2].y = 0; r[2].z = 1.0f;
#endif
  }
};
struct Xf {
    char a, b;
    M3 m;
    V3 t;
    float s;
    __forceinline Xf() : a(0), b(0) {
        m.Identity();
        s = 1.0f;
        t.x = 0; t.y = 0; t.z = 0;
        b = 0; a = 0;
    }
};
struct Sc {
    V3 s, t;
    char a, b;
    __forceinline Sc() { s.x = 1.0f; s.y = 1.0f; s.z = 1.0f; t.x = 0; t.y = 0; t.z = 0; a = 0; b = 0; }
};
struct B7 {

#ifdef B2
    int f[6];
    B7() { f[0] = 0; f[1] = 0; f[2] = 0; f[3] = 0; f[4] = 0; f[5] = 0; }
};
struct B1 { int g; B1() { g = 0; }
#elif defined(BB)
    int a,b,c,d,e,f2,g;
    B7() : a(0),b(0),c(0),d(0),e(0),f2(0),g(0) {}
#else
    int f[7];
    B7() { f[0] = 0; f[1] = 0; f[2] = 0; f[3] = 0; f[4] = 0; f[5] = 0; f[6] = 0; }
#endif
};
struct VB {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
};
#ifdef B2
struct S : B7, B1, virtual VB {
#else
struct S : B7, virtual VB {
#endif
    int i24, i28;
    Xf x;
    Sc sc;
    V3 c;
    float f8c;
    int i90;
    short w94, w96;
    char b98, b99, b9a;
    S();
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4();
    virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8();
    void v0(); void v1(); void v2(); void v3(); void v4();
    void v5(); void v6(); void v7(); void v8(); void v9();
    void v10(); void v11(); void v12(); void v13(); void v14();
    void v15(); void v16(); void v17(); void v18();
};
// @place 00802950 ??0S@@QAE@XZ
S::S() : i24(0), i28(0), c(g_b0e35c), f8c(1.0f), i90(0), w94(0), w96(2), b98(1), b99(0), b9a(1)
{
}
// submitted: draft2-a; model claude-opus-5-5
// improves: 00802950
