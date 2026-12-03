//@@block 00535970
template <class T> struct W_prmw_00535970 { T v; W_prmw_00535970() {} W_prmw_00535970(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00535970 &operator=(T x) { v = x; return *this; } };
typedef unsigned int u32_00535970;
extern float gDef833d_00535970;   // 0x00B22898
__forceinline W_prmw_00535970<float> &Wf_00535970(float &f) { return *(W_prmw_00535970<float> *)&f; }
struct Vec3_833d_00535970 {
    W_prmw_00535970<float> x, y, z;
    __forceinline Vec3_833d_00535970() { x = gDef833d_00535970; y = gDef833d_00535970; z = gDef833d_00535970; }
};
struct PV3_833d_00535970 { float x, y, z; };
struct Mat3_833d_00535970 {
    Vec3_833d_00535970 r[3];
    __forceinline Mat3_833d_00535970() {}
    __forceinline void Identity() {
        r[1].x = 0.0f; r[2].x = 0.0f; r[0].x = 1.0f; r[0].y = 0.0f; r[1].y = 1.0f; r[2].y = 0.0f; r[0].z = 0.0f; r[1].z = 0.0f; r[2].z = 1.0f;
    }
};
struct Xf833d_00535970 {
    bool b0_00535970, b1_00535970; Mat3_833d_00535970 m; Vec3_833d_00535970 t; W_prmw_00535970<float> s;
    __forceinline Xf833d_00535970() : b0_00535970(0), b1_00535970(0) { Identity(); }
    __forceinline void Identity() {
        m.Identity();
        s = 1.0f;
        t.x = 0.0f; t.y = 0.0f; t.z = 0.0f;
        b1_00535970 = 0; b0_00535970 = 0;
    }
};
struct Vec3_833e_00535970 {
    float x, y, z;
    __forceinline Vec3_833e_00535970() { x = gDef833d_00535970; y = gDef833d_00535970; z = gDef833d_00535970; }
};
struct PV3_833e_00535970 { float x, y, z; };
struct Mat3_833e_00535970 {
    Vec3_833e_00535970 r[3];
    __forceinline Mat3_833e_00535970() {}
    __forceinline void Identity() {
        Wf_00535970(r[0].x) = 1.0f; Wf_00535970(r[1].x) = 0.0f; Wf_00535970(r[2].x) = 0.0f; Wf_00535970(r[1].y) = 1.0f; Wf_00535970(r[0].y) = 0.0f; Wf_00535970(r[2].y) = 0.0f; Wf_00535970(r[2].z) = 1.0f; Wf_00535970(r[0].z) = 0.0f; Wf_00535970(r[1].z) = 0.0f;
    }
};
struct Xf833e_00535970 {
    bool b0_00535970, b1_00535970; Mat3_833e_00535970 m; Vec3_833e_00535970 t; W_prmw_00535970<float> s;
    __forceinline Xf833e_00535970() : b0_00535970(0), b1_00535970(0) { Identity(); }
    __forceinline void Identity() {
        m.Identity();
        s = 1.0f;
        t.x = 0.0f; t.y = 0.0f; t.z = 0.0f;
        b1_00535970 = 0; b0_00535970 = 0;
    }
};
struct HELI_DATA833d_00535970 {
    int m0[4]; int m10_00535970, m14_00535970, m18_00535970, m1c_00535970;
    Xf833d_00535970 a; Xf833e_00535970 b;
    char pad90[0x40]; Vec3_833d_00535970 vd0; char paddc[8]; Vec3_833d_00535970 ve4; Vec3_833d_00535970 vf0;
    char padfc[0x5c]; Vec3_833d_00535970 v158; char pad164[0x1c]; Vec3_833d_00535970 v180, v18c, v198;
    HELI_DATA833d_00535970();
};
#pragma code_seg(".text$00535970")
HELI_DATA833d_00535970::HELI_DATA833d_00535970() : m10_00535970(0), m14_00535970(0), m18_00535970(0), m1c_00535970(0)
{
}
#pragma code_seg()












