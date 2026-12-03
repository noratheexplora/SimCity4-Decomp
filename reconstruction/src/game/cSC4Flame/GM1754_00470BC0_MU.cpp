//@@block 00470BC0
template <class T> struct W_prmw_00470BC0 { T v; W_prmw_00470BC0() {} W_prmw_00470BC0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00470BC0 &operator=(T x) { v = x; return *this; } };
extern float g_b21640_00470BC0;
struct V3_0BC0_00470BC0 {
    W_prmw_00470BC0<float> x, y, z;
    V3_0BC0_00470BC0() { x = g_b21640_00470BC0; y = g_b21640_00470BC0; z = g_b21640_00470BC0; }
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
};
struct M3_0BC0_00470BC0 {
    V3_0BC0_00470BC0 r[3];
    __forceinline M3_0BC0_00470BC0() {}
    __forceinline void SetIdentity() {
        r[1].x = 0.0f; r[2].x = 0.0f; r[0].x = 1.0f; r[0].y = 0.0f; r[2].y = 0.0f; r[1].y = 1.0f; r[0].z = 0.0f; r[1].z = 0.0f; r[2].z = 1.0f;
    }
};
struct Xform_0BC0_00470BC0 {
    bool f0_00470BC0, f1;
    M3_0BC0_00470BC0 m;
    V3_0BC0_00470BC0 pos;
    float scale;
    __forceinline Xform_0BC0_00470BC0() : f0_00470BC0(false), f1(false) {
        m.SetIdentity();
        scale = 1.0f;
        pos.Set(0.0f, 0.0f, 0.0f);
        f1 = false;
        f0_00470BC0 = false;
    }
};
struct cSC4Flame_00470BC0 {
    bool b0_00470BC0, b1_00470BC0, b2_00470BC0;
    int i4_00470BC0;
    V3_0BC0_00470BC0 v8;
    Xform_0BC0_00470BC0 xf;
    int f4c_00470BC0;
    cSC4Flame_00470BC0();
};
#pragma code_seg(".text$00470BC0")
cSC4Flame_00470BC0::cSC4Flame_00470BC0() : b0_00470BC0(false), b1_00470BC0(true), b2_00470BC0(false), i4_00470BC0(0), f4c_00470BC0(0)
{
}
#pragma code_seg()



