extern float DAT_00b23178_f_005E6020;
template <class T> struct W_prmw_005E6020 { T v; W_prmw_005E6020() {} W_prmw_005E6020(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_005E6020 &operator=(T x) { v = x; return *this; } };
struct V3_005E6020_005E6020 { W_prmw_005E6020<float> x, y, z; V3_005E6020_005E6020() { x = DAT_00b23178_f_005E6020; y = DAT_00b23178_f_005E6020; z = DAT_00b23178_f_005E6020; } };
struct M3_005E6020_005E6020 { V3_005E6020_005E6020 r[3]; __forceinline M3_005E6020_005E6020() {}
    void SetIdentity() {
        r[1].x = 0.0f; r[2].x = 0.0f; r[0].x = 1.0f; r[0].y = 0.0f; r[2].y = 0.0f; r[1].y = 1.0f; r[0].z = 0.0f; r[1].z = 0.0f; r[2].z = 1.0f;
    }
};
struct X005E6020_005E6020 {
    bool b0_005E6020; bool b1_005E6020; M3_005E6020_005E6020 m; V3_005E6020_005E6020 t; W_prmw_005E6020<float> s;
    __forceinline X005E6020_005E6020() : b0_005E6020(false), b1_005E6020(false) {
        m.SetIdentity(); s = 1.0f; t.x = 0.0f; t.y = 0.0f; t.z = 0.0f; b1_005E6020 = false; b0_005E6020 = false;
    }
};
struct O005E6020_005E6020 { int a0_005E6020; X005E6020_005E6020 x; O005E6020_005E6020(); };
#pragma code_seg(".text$005E6020")
O005E6020_005E6020::O005E6020_005E6020() : a0_005E6020(0)
{
}
#pragma code_seg()
