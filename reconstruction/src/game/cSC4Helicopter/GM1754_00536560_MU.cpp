template <class T> struct W_prmw_00536560 { T v; W_prmw_00536560() {} W_prmw_00536560(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00536560 &operator=(T x) { v = x; return *this; } };
extern float g_b22898_00536560;
struct V3_6560_00536560 { W_prmw_00536560<float> x, y, z; V3_6560_00536560() { x = g_b22898_00536560; y = g_b22898_00536560; z = g_b22898_00536560; } };
struct M3_6560_00536560 { V3_6560_00536560 r[3]; __forceinline M3_6560_00536560() {}
    void SetIdentity() {
        r[1].x = 0.0f; r[2].x = 0.0f; r[0].x = 1.0f; r[0].y = 0.0f; r[2].y = 0.0f; r[1].y = 1.0f; r[0].z = 0.0f; r[1].z = 0.0f; r[2].z = 1.0f;
    }
};
struct X_6560_00536560 {
    bool b0_00536560; bool b1_00536560; M3_6560_00536560 m; V3_6560_00536560 t; W_prmw_00536560<float> s;
    __forceinline X_6560_00536560() : b0_00536560(false), b1_00536560(false) {
        m.SetIdentity(); s = 1.0f; t.x = 0.0f; t.y = 0.0f; t.z = 0.0f; b1_00536560 = false; b0_00536560 = false;
    }
};
struct S_6560_00536560 { V3_6560_00536560 a, b; X_6560_00536560 x; S_6560_00536560(); };
#pragma code_seg(".text$00536560")
S_6560_00536560::S_6560_00536560()
{
}
#pragma code_seg()
