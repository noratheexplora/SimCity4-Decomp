extern float g_b4e324_007D39C0;
struct V4_39C0_007D39C0 { float x, y, z, w; V4_39C0_007D39C0() { x = g_b4e324_007D39C0; y = g_b4e324_007D39C0; z = g_b4e324_007D39C0; w = g_b4e324_007D39C0; }
    V4_39C0_007D39C0 &operator=(const V4_39C0_007D39C0 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct M3_39C0_007D39C0 { V4_39C0_007D39C0 r[3]; __forceinline M3_39C0_007D39C0() {} };
struct B8_39C0_007D39C0 { unsigned char b[10]; unsigned short w22; };
struct S_39C0_007D39C0 {
    int i0, i4, i8, ic, i10, i14;
    B8_39C0_007D39C0 bb;
    unsigned char b24;
    V4_39C0_007D39C0 r0;
    M3_39C0_007D39C0 m;
    S_39C0_007D39C0(const S_39C0_007D39C0 &o);
};
#pragma code_seg(".text$007D39C0")
S_39C0_007D39C0::S_39C0_007D39C0(const S_39C0_007D39C0 &o)
    : i0(o.i0), i4(o.i4), i8(o.i8), ic(o.ic), i10(o.i10), i14(o.i14), bb(o.bb), b24(o.b24)
{
    r0 = o.r0; m.r[0] = o.m.r[0]; m.r[1] = o.m.r[1]; m.r[2] = o.m.r[2];
}
#pragma code_seg()
// submitted: draft2-c; model claude-opus-5-5
