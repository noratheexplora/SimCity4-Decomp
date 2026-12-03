//@@block 007D3C60
extern float g_b4e324_007D3C60;
template <class T> struct W_prmw_007D3C60 { T v; W_prmw_007D3C60() {} W_prmw_007D3C60(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_007D3C60 &operator=(T x) { v = x; return *this; } };
struct V4_7D3C60_007D3C60 { W_prmw_007D3C60<float> x; float y, z, w; V4_7D3C60_007D3C60() { x = g_b4e324_007D3C60; y = g_b4e324_007D3C60; z = g_b4e324_007D3C60; w = g_b4e324_007D3C60; } };
struct M3_7D3C60_007D3C60 {
    V4_7D3C60_007D3C60 r[3];
    __forceinline M3_7D3C60_007D3C60() {}
};
struct B8_7D3C60_007D3C60 { unsigned char b18_007D3C60, b19_007D3C60, b1a_007D3C60, b1b_007D3C60, b1c_007D3C60, b1d_007D3C60, b1e_007D3C60, b1f_007D3C60, b20_007D3C60, b21_007D3C60; unsigned short w22; B8_7D3C60_007D3C60() : b18_007D3C60(1), b19_007D3C60(0), b1a_007D3C60(3), b1b_007D3C60(1), b1c_007D3C60(1), b1d_007D3C60(0), b1e_007D3C60(3), b1f_007D3C60(1), b20_007D3C60(0), b21_007D3C60(0), w22(0) {} };
struct B4_7D3C60_007D3C60 { unsigned char a, b, c, d; B4_7D3C60_007D3C60() : a(1), b(0), c(3), d(1) {} };
struct S_7D3C60_007D3C60 {
    int i0_007D3C60, i4_007D3C60, i8_007D3C60, ic_007D3C60, i10_007D3C60, i14_007D3C60;
    B8_7D3C60_007D3C60 bb;
    W_prmw_007D3C60<unsigned char> b24_007D3C60;
    V4_7D3C60_007D3C60 r0;
    M3_7D3C60_007D3C60 m;
    S_7D3C60_007D3C60();
};
#pragma code_seg(".text$007D3C60")
S_7D3C60_007D3C60::S_7D3C60_007D3C60()
    : i0_007D3C60(-1), i4_007D3C60(0), i8_007D3C60(-1), ic_007D3C60(-1), i10_007D3C60(-1), i14_007D3C60(-1), b24_007D3C60(0)
{
    m.r[0].x = 0;
    m.r[1].x = 0;
    m.r[2].x = 0;
    r0.x = 1.0f;
    r0.y = 0;
    m.r[0].y = 1.0f;
    m.r[1].y = 0;
    m.r[2].y = 0;
    r0.z = 0;
    m.r[0].z = 0;
    m.r[1].z = 1.0f;
    m.r[2].z = 0;
    r0.w = 0;
    m.r[0].w = 0;
    m.r[1].w = 0;
    m.r[2].w = 1.0f;
    bb.w22 = 1;
}
#pragma code_seg()
