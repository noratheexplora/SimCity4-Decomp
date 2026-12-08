//@@block 007FF930
extern float g_unset_b4e660;
extern char vt_00abd2c4[];
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Vec3733 {
    float x, y, z;
    __forceinline Vec3733() { x = g_unset_b4e660; y = g_unset_b4e660; z = g_unset_b4e660; }
};
struct Vec4733 {
    float x, y, z, w;
    __forceinline Vec4733() { x = g_unset_b4e660; y = g_unset_b4e660; z = g_unset_b4e660; w = g_unset_b4e660; }
};
struct Mat3733 { Vec3733 r[3]; __forceinline Mat3733() {} };
struct Mat4733 { Vec4733 r[4]; __forceinline Mat4733() {} };
struct Xf733 {
    char a, b;
    Mat3733 m;
    Vec3733 t;
    W_prmw<float> s;
    __forceinline Xf733() {
        a = 0;
        b = 0;
        m.r[1].x = 0.0f; m.r[2].x = 0.0f; m.r[0].x = 1.0f;
        m.r[0].y = 0.0f; m.r[1].y = 1.0f; m.r[2].y = 0.0f;
        m.r[0].z = 0.0f; m.r[1].z = 0.0f; m.r[2].z = 1.0f;
        s = 1.0f;
        t.x = 0.0f; t.y = 0.0f; t.z = 0.0f;
        b = 0;
        a = 0;
    }
};
struct Cam733 {
    void* vt;
    int f4;
    int f8; int fc; W_prmw<float> f10;
    char f14;
    int f18, f1c;
    float f20, f24;
    Xf733 xf1, xf2;
    W_prmw<int> f98;
    Mat4733 m1, m2, m3;
    int f15c;
    Vec3733 v160;
    W_prmw<int> f16c;
    Vec3733 v170;
    int f17c, f180;
    float f184, f188, f18c, f190, f194, f198;
    int f19c, f1a0, f1a4;
    Cam733();
    void CreateQuadGrid();
};
#pragma code_seg(".text$007FF930")
Cam733::Cam733() : vt(vt_00abd2c4), f10(65536.0f), f8(100.0f), fc(100.0f), f20(100.0f), f24(100.0f), f14(0), f18(0), f1c(0), f4(0)
{
    f18c = -1.0f;
    f19c = 0;
    f1a4 = 0;
    f194 = 1.0f;
    f180 = 0;
    f198 = -1.0f;
    f1a0 = 0;
    f190 = 1.0f;
    f17c = 1;
    f188 = 2.0;
    f184 = 1.0f;
    CreateQuadGrid();
    f15c = 0;
}
#pragma code_seg()
