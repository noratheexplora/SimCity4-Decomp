//@@block 00523FF0
#include <math.h>
struct G197City_00523FF0_00523FF0 { virtual void d0_00523FF0(); virtual void d1_00523FF0(); virtual void d2_00523FF0(); virtual void d3_00523FF0(); virtual void d4_00523FF0(); virtual void d5_00523FF0(); virtual void d6_00523FF0(); virtual void d7_00523FF0(); virtual void d8_00523FF0(); virtual void d9_00523FF0(); virtual void d10_00523FF0(); virtual void d11_00523FF0(); virtual void d12_00523FF0(); virtual void d13_00523FF0(); virtual void d14_00523FF0(); virtual void d15(); virtual void d16(); virtual void d17_00523FF0(); virtual void d18_00523FF0(); virtual void d19_00523FF0(); virtual void d20_00523FF0(); virtual void d21_00523FF0(); virtual void d22_00523FF0(); virtual void d23_00523FF0(); virtual void d24_00523FF0(); virtual void d25_00523FF0(); virtual void d26_00523FF0(); virtual void d27_00523FF0(); virtual void d28_00523FF0(); virtual void d29_00523FF0(); virtual void d30_00523FF0(); virtual void d31_00523FF0(); virtual void d32_00523FF0(); virtual void d33_00523FF0(); virtual void d34_00523FF0(); virtual void d35_00523FF0(); virtual void d36_00523FF0(); virtual void d37_00523FF0(); virtual void d38_00523FF0(); virtual void d39_00523FF0(); virtual void d40_00523FF0(); virtual void d41_00523FF0(); virtual void d42_00523FF0(); virtual void d43_00523FF0(); virtual void d44_00523FF0(); virtual void d45_00523FF0(); virtual void d46_00523FF0(); virtual void d47_00523FF0(); virtual void d48_00523FF0(); virtual void d49_00523FF0(); virtual void d50_00523FF0(); virtual void d51_00523FF0(); virtual void d52_00523FF0(); virtual void d53_00523FF0(); virtual void d54_00523FF0(); virtual void d55_00523FF0(); virtual void d56_00523FF0(); virtual void d57_00523FF0(); virtual void d58_00523FF0(); virtual void d59_00523FF0(); virtual void d60_00523FF0(); virtual void d61_00523FF0(); virtual void d62_00523FF0(); virtual void d63_00523FF0(); virtual void d64_00523FF0(); virtual void d65_00523FF0(); virtual void d66_00523FF0(); virtual void d67_00523FF0(); virtual void d68_00523FF0(); virtual void d69_00523FF0(); virtual void d70_00523FF0(); virtual void d71_00523FF0(); virtual void d72_00523FF0(); virtual void d73_00523FF0(); virtual void d74_00523FF0(); virtual void d75_00523FF0(); virtual void d76_00523FF0(); virtual void d77_00523FF0(); virtual void d78_00523FF0(); virtual void d79_00523FF0(); virtual void d80_00523FF0(); virtual void d81_00523FF0(); virtual void d82_00523FF0(); virtual void d83_00523FF0(); virtual void d84_00523FF0(); virtual void d85_00523FF0(); virtual void d86_00523FF0(); virtual void d87_00523FF0(); virtual void d88_00523FF0(); virtual void d89_00523FF0(); virtual void d90_00523FF0(); virtual void d91_00523FF0(); virtual void d92_00523FF0(); virtual int GetW(); virtual int GetH(); };
extern const float DAT_00b09a98_00523FF0;
struct G197R_00523FF0_00523FF0 { double Range_00913A46(double lo, double hi); };
extern G197City_00523FF0_00523FF0 *DAT_00b43cec_00523FF0;
extern G197R_00523FF0_00523FF0 *DAT_00b21af4_00523FF0;
struct G197V_00523FF0_00523FF0 { float x, y, z;
    inline G197V_00523FF0_00523FF0 &operator-=(const G197V_00523FF0_00523FF0 &o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    __forceinline void Normalize() {
        float len = (float)sqrt(x * x + y * y + z * z);
        float inv = DAT_00b09a98_00523FF0 / len;
        x = x * inv; y = y * inv; z = z * inv;
    }
};
struct G197B_00523FF0_00523FF0 {
    void F(const G197V_00523FF0_00523FF0 &in, G197V_00523FF0_00523FF0 &out);
};
#pragma code_seg(".text$00523FF0")
void G197B_00523FF0_00523FF0::F(const G197V_00523FF0_00523FF0 &in, G197V_00523FF0_00523FF0 &out)
{
    (&out.x)[0] = (float)DAT_00b21af4_00523FF0->Range_00913A46(0.0, (double)DAT_00b43cec_00523FF0->GetW());
    (&out.x)[1] = in.y;
    float* pz = &out.z;
    *pz = (float)DAT_00b21af4_00523FF0->Range_00913A46(0.0, (double)DAT_00b43cec_00523FF0->GetH());
    out -= in;
    out.Normalize();
}
#pragma code_seg()








