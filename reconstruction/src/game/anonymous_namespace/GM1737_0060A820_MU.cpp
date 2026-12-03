struct G195_V3_0060A820_0060A820 { float x, y, z; G195_V3_0060A820_0060A820() {} G195_V3_0060A820_0060A820(float a, float b, float c) : x(a), y(b), z(c) {} };
struct G195_T_0060A820_0060A820 {
virtual void d0_0060A820(); virtual void d1_0060A820(); virtual void d2_0060A820(); virtual void d3_0060A820(); virtual void d4_0060A820(); virtual void d5_0060A820(); virtual void d6_0060A820(); virtual void d7_0060A820(); virtual void d8_0060A820(); virtual void d9_0060A820(); virtual void d10_0060A820(); virtual void d11_0060A820(); virtual void d12_0060A820();
virtual float A(float x, float z);
virtual void d14_0060A820(); virtual void d15(); virtual void d16(); virtual void d17_0060A820(); virtual void d18_0060A820(); virtual void d19_0060A820(); virtual void d20_0060A820(); virtual void d21_0060A820(); virtual void d22_0060A820(); virtual void d23_0060A820(); virtual void d24_0060A820(); virtual void d25_0060A820(); virtual void d26_0060A820(); virtual void d27_0060A820(); virtual void d28_0060A820(); virtual void d29_0060A820(); virtual void d30_0060A820(); virtual void d31_0060A820();
virtual float B(float x, float z);
};
struct G195_M_0060A820_0060A820 { static inline const float &Max(const float &a, const float &b) { return a < b ? b : a; } };
#pragma code_seg(".text$0060A820")
void G195_Cell_0060A820_0060A820(G195_V3_0060A820_0060A820 *out, G195_T_0060A820_0060A820 *t, int x, int z)
{
    x <<= 4;
    z <<= 4;
    G195_V3_0060A820_0060A820 v((float)x, 0.0f, (float)z);
    float h1 = t->B(v.x, v.z);
    float h2 = t->A(v.x, v.z);
    v.y = G195_M_0060A820_0060A820::Max(h2, h1);
    out->x = v.x; out->y = v.y; out->z = v.z;

}
#pragma code_seg()
