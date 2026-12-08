//@@block 007FD950
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
extern int DAT_00b0e324;
struct V3_FD9 {
    float x, y, z;
    __forceinline V3_FD9() {}
    __forceinline V3_FD9(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline V3_FD9(const V3_FD9& o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline V3_FD9& operator=(const V3_FD9& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline void Normalize() { float inv = 1.0f / sqrt(z * z + x * x + y * y); x = x * inv; y = inv * y; z = z * inv; }
};
__forceinline V3_FD9 CrossB_FD9(float d_x, float d_y, const float &d_z, const V3_FD9& u) { return V3_FD9(d_z * u.y - d_y * u.z, d_x * u.z - d_z * u.x, d_y * u.x - d_x * u.y); }
struct Xf_FD9 { unsigned char ver, flags; short pad; float m[9]; };
struct O_FD9 { char p0[0x34]; Xf_FD9 xf; int F(const V3_FD9* dir, const V3_FD9* up); };
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$007FD950")
int O_FD9::F(const V3_FD9* dir, const V3_FD9* up)
{
    V3_FD9 d(*dir);
    d.Normalize();
    const V3_FD9* c_209 = up;
    const V3_FD9* c_365 = *(const V3_FD9* volatile*)&c_209;
    V3_FD9 s = CrossB_FD9(d.x, d.y, d.z, *c_365);
    double a_163 = (s.z * s.z + s.y * s.y + s.x * s.x);
    float inv2 = 1.0f / (float)sqrt(a_163);
    xf.m[6] = (s.z * inv2);
    float sx = s.x * inv2;
    V3_FD9 t((s.z * inv2) * d.y - (s.y * inv2) * d.z, sx * d.z - (s.z * inv2) * d.x, (s.y * inv2) * d.x - sx * d.y);
    xf.m[0] = sx;
    xf.m[3] = (s.y * inv2);
    xf.m[2] = d.x;
    *W_addr(xf.m[1]) = t.x;
    xf.m[5] = d.y;
    xf.m[4] = t.y;
    xf.m[7] = t.z;
    xf.m[8] = d.z;
    xf.flags |= 4;
    xf.ver++;
    return 2;
}
#pragma code_seg()
