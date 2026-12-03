//@@block 007F7F60
typedef unsigned int undefined4;
extern const float DAT_00b4e658_007F7F60;
struct V3f_007F7F60 {
    float x, y, z;
    inline V3f_007F7F60() : x(DAT_00b4e658_007F7F60), y(DAT_00b4e658_007F7F60), z(DAT_00b4e658_007F7F60) {}
    inline V3f_007F7F60(const float& a, const float& b, const float& c) : x(a), y(b), z(c) {}
    inline V3f_007F7F60& operator=(const V3f_007F7F60& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline V3f_007F7F60 operator-(const V3f_007F7F60& a, const V3f_007F7F60& b) { return V3f_007F7F60(a.x - b.x, a.y - b.y, a.z - b.z); }
struct V4f_007F7F60 {
    float a, b, c, d;
    inline V4f_007F7F60(float x, float y, float z, float w) : a(x), b(y), c(z), d(w) {}
};
struct P2f_007F7F60 { float x, z; };
char FUN_005d7360_007F7F60(const V3f_007F7F60*, const V3f_007F7F60*, const V4f_007F7F60&, V3f_007F7F60*);
void FUN_005d79d0_007F7F60(const P2f_007F7F60*, int, const P2f_007F7F60*, int, P2f_007F7F60*, int, int*);
void FUN_005d6ba0_007F7F60(const P2f_007F7F60*, int, V3f_007F7F60*, V3f_007F7F60*);
struct VU7F_007F7F60 {
    char pad[0x20];
    float m20, m24;
    char pad2[0xa8 - 0x28];
    V3f_007F7F60 near_[12];
    char pad3[0x26c - 0xa8 - 12 * 12];
    V3f_007F7F60 far_[12];
    void GetFrustumAABBCityClipped(bool, V3f_007F7F60&, V3f_007F7F60&);
};
#pragma code_seg(".text$007F7F60")
void VU7F_007F7F60::GetFrustumAABBCityClipped(bool useNear, V3f_007F7F60& mn, V3f_007F7F60& mx)
{
    V3f_007F7F60 hit;
    V3f_007F7F60 dir;
    V3f_007F7F60* f = near_;
    if (!useNear) f = far_;
    P2f_007F7F60 quad[4];
    quad[0].x = f[3].x;
    quad[0].z = f[3].z;
    quad[1].x = f[0].x;
    quad[1].z = f[0].z;
    dir = f[4] - f[0];
    FUN_005d7360_007F7F60(f, &dir, V4f_007F7F60(0.0f, 1.0f, 0.0f, 0.0f), &hit);
    quad[2].x = hit.x;
    quad[2].z = hit.z;
    dir = f[7] - f[3];
    FUN_005d7360_007F7F60(&f[3], &dir, V4f_007F7F60(0.0f, 1.0f, 0.0f, 0.0f), &hit);
    quad[3].x = hit.x;
    quad[3].z = hit.z;
    P2f_007F7F60 clip[4];
    clip[0].x = 0.0f;
    clip[0].z = 0.0f;
    clip[1].x = 0.0f;
    clip[1].z = m24;
    clip[2].x = m20;
    clip[2].z = m24;
    clip[3].x = m20;
    clip[3].z = 0.0f;
    P2f_007F7F60 out[10];
    int n;
    FUN_005d79d0_007F7F60(quad, 4, clip, 4, out, 10, &n);
    if (n <= 0) {
        mx.z = 0.0f;
        mx.x = 0.0f;
        mn.z = 0.0f;
        mn.x = 0.0f;
    } else {
        FUN_005d6ba0_007F7F60(out, n, &mn, &mx);
        mn.z = mn.y;
        mx.z = mx.y;
    }
    mn.y = 0.0f;
    mx.y = f[3].y;
}
#pragma code_seg()


















