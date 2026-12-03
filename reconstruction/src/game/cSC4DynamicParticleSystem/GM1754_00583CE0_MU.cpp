extern float DAT_00b22c34_f_00583CE0;
template <class T> struct W_prmw_00583CE0 { T v; W_prmw_00583CE0() {} W_prmw_00583CE0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00583CE0 &operator=(T x) { v = x; return *this; } };
struct V3_00583CE0_00583CE0 { W_prmw_00583CE0<float> x, y, z; V3_00583CE0_00583CE0() { x = DAT_00b22c34_f_00583CE0; y = DAT_00b22c34_f_00583CE0; z = DAT_00b22c34_f_00583CE0; } };
struct M3_00583CE0_00583CE0 { V3_00583CE0_00583CE0 r[3]; __forceinline M3_00583CE0_00583CE0() {}
    void SetIdentity() {
        r[1].x = 0.0f; r[2].x = 0.0f; r[0].x = 1.0f; r[0].y = 0.0f; r[2].y = 0.0f; r[1].y = 1.0f; r[0].z = 0.0f; r[1].z = 0.0f; r[2].z = 1.0f;
    }
};
struct X00583CE0_00583CE0 {
    bool b0_00583CE0; bool b1_00583CE0; M3_00583CE0_00583CE0 m; V3_00583CE0_00583CE0 t; W_prmw_00583CE0<float> s;
    __forceinline X00583CE0_00583CE0() : b0_00583CE0(false), b1_00583CE0(false) {
        m.SetIdentity(); s = 1.0f; t.x = 0.0f; t.y = 0.0f; t.z = 0.0f; b1_00583CE0 = false; b0_00583CE0 = false;
    }
};
struct O00583CE0_00583CE0 { int a0; int a4_00583CE0; char pad[0x10]; X00583CE0_00583CE0 x; O00583CE0_00583CE0(); };
#pragma code_seg(".text$00583CE0")
O00583CE0_00583CE0::O00583CE0_00583CE0() : a4_00583CE0(0)
{
}
#pragma code_seg()
