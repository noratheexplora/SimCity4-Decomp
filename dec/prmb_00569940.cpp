//@@block 00569940
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(sqrt, fabs, sin, cos)
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct HVec {
    float x, y, z;
    __forceinline HVec() {}
    __forceinline HVec(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline HVec operator*(float s) const { return HVec(x * s, y * s, z * s); }
    __forceinline HVec operator-(const HVec& o) const { return HVec(x - o.x, y - o.y, z - o.z); }
    __forceinline HVec operator+(const HVec& o) const { return HVec(x + o.x, y + o.y, z + o.z); }
    __forceinline HVec& operator=(const HVec& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
__forceinline HVec HCross(const HVec& a, const HVec& b)
{
    return HVec(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
extern const float g_one_b0a18c;
__forceinline void HNorm(HVec& v)
{
    v = v * (g_one_b0a18c / (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z));
}
struct HXf { unsigned char cnt, fl; char pad[2]; float m[9]; float t[3]; W_prmw<float> s; };
struct HTerr { V16 V4 V4 V4 V1 virtual float F74(); };
extern HTerr* g_b43cf4;
struct HObj {
    char p0[0x2dc]; float a2dc, a2e0; char p2e4[0x2f4 - 0x2e4]; HVec pos;
    char p300[0x30c - 0x300]; HVec u; char p318[0x354 - 0x318];
    float k354; char p358[4]; float k35c, k360, k364, k368; char p36c[4]; float k370, k374;
    void Steer(float dt, HXf* oxf, HVec* out, HXf* xf);
};
#pragma code_seg(".text$00569940")
void HObj::Steer(float dt, HXf* oxf, HVec* out, HXf* xf)
{
    HVec Y(0.0f, 1.0f, 0.0f);
    HVec n1 = HCross(Y, u);
    HVec n2 = HCross(u, Y);
    HNorm(n1);
    HNorm(n2);
    float k = k354 * a2dc * dt;
    float R;
    if (a2dc > 0.0f)
    {
        R = ((1.0f - (float)fabs(a2e0) / k368) + (a2dc / k360 + 0.5f)) * k370;
    }
    else
    {
        R = ((1.0f - (float)fabs(a2e0) / (float)fabs(k364)) + ((float)fabs(a2dc) / (float)fabs(k35c) + 0.5f)) * k374;
    }
    float tx, ty, tz;
    if (a2e0 > 0.0f)
    {
        tz = n1.z * R + pos.z;
        ty = g_b43cf4->F74();
        tx = n1.x * R + pos.x;
    }
    else
    {
        tz = n2.z * R + pos.z;
        ty = g_b43cf4->F74();
        tx = n2.x * R + pos.x;
    }
    HVec d(pos.x - tx, pos.y - ty, pos.z - tz);
    HNorm(d);
    float ang = k / R;
    if (!(a2e0 > 0.0f))
    {
        ang = -ang;
    }
    if (xf->fl)
    {
        xf->m[3] = 0.0f;
        xf->m[6] = 0.0f;
        xf->m[1] = 0.0f;
        xf->m[7] = 0.0f;
        xf->m[4] = 1.0f;
        xf->m[2] = 0.0f;
        xf->m[5] = 0.0f;
        xf->m[8] = 1.0f;
        xf->m[0] = 1.0;
        xf->s = 1.0f;
        xf->t[0] = 0.0f;
        xf->t[1] = 0.0f;
        xf->t[2] = 0.0f;
        xf->fl = 0;
        xf->cnt++;
    }
    dt = (float)((float)cos(ang));
    float s = (float)sin(ang);
    HVec Z(xf->m[2], xf->m[5], xf->m[8]);
    HVec X(xf->m[0], xf->m[3], xf->m[6]);
    HVec xc = X * dt;
    HVec nX = xc - (Z * s);
    xf->m[6] = nX.z;
    xf->m[0] = nX.x;
    xf->m[3] = nX.y;
    HVec zc = Z * dt;
    HVec xs;
    xs = X * s;
    HVec c_88 = xs;
    HVec nZ = c_88 + zc;
    xf->m[8] = nZ.z;
    xf->m[5] = nZ.y;
    xf->m[2] = nZ.x;
    xf->fl |= 4;
    xf->cnt++;
    HVec r(d.x * xf->m[0] + d.y * xf->m[1] + d.z * xf->m[2],
           d.x * xf->m[3] + d.y * xf->m[4] + d.z * xf->m[5],
           d.x * xf->m[6] + d.y * xf->m[7] + d.z * xf->m[8]);
    {
        float sc = xf->s;
        r = r * sc;
    }
    HNorm(r);
    HVec T(tx, ty, tz);
    *out = r * R + T;
    if ((float)fabs(out->z - tz) > 1e-05)
    {
        g_b43cf4->F74();
    }
    HVec rel = *out - pos;
    HVec nt = rel + pos;
    oxf->t[2] = nt.z;
    oxf->t[0] = nt.x;
    oxf->t[1] = nt.y;
    oxf->fl |= 1;
    unsigned char c_67 = oxf->cnt;
    oxf->cnt++;
}
#pragma code_seg()
