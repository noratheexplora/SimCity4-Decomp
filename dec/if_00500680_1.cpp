//@@block 00500680
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
extern "C" double __cdecl acos(double);
#pragma intrinsic(acos)
extern float DAT_00b098f4;
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Vec50 { float x, y, z; Vec50() {} Vec50(float a, float b, float c) : x(a), y(b), z(c) {} };
struct V2_50 { float x, y; V2_50() {} V2_50(float a, float b) : x(a), y(b) {} };
static __forceinline void Norm3(Vec50 &v)
{
    float inv = DAT_00b098f4 / (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
    v.x *= inv; v.y *= inv; v.z *= inv;
}
static __forceinline void Norm2(V2_50 &v)
{
    float inv = DAT_00b098f4 / (float)sqrt(v.x * v.x + v.y * v.y);
    v.x *= inv; v.y *= inv;
}
float __cdecl FUN_005d71f0(Vec50 *, Vec50 *, Vec50 *);
float __cdecl FUN_005d6890(V2_50 *, V2_50 *, V2_50 *);
struct Air50 {
    char p0[0x40]; float f40, f44, f48; char p4c[0xc]; float f58, f5c, f60; char p64[0x190]; float f1f4, f1f8;
    char p1fc[0x10c]; W_prmw<float> f308; char p30c[0x1c]; float f328;
    int AI_FollowRay(float *pt, float *dir, float dt);
};
#pragma code_seg(".text$00500680")
int Air50::AI_FollowRay(float *pt, float *dir, float dt)
{
    float * c_422 = *(float * volatile*)&dir;
    float * c_403 = *(float * *)&dir;
    float * c_288 = c_403;
    Vec50 a(c_288[0], 0.0f, c_288[2]);
    float * c_404 = pt;
    float * c_208 = c_404;
    float * c_107 = c_208;
    float * c_84 = c_107;
    Vec50 P1(c_84[0], 0.0f, c_84[2]);
    Vec50 Q1(f40, 0.0f, f48);
    V2_50 Q2(f40, f48);
    float * c_29 = c_84;
    float * volatile c_553 = c_29;
    float * c_39 = c_553;
    float * c_374 = c_39;
    V2_50 P2(c_374[0], c_374[2]);
    Norm3(a);
    Vec50 b(f58, 0.0f, f60);
    Norm3(b);
    float * c_269 = c_403;
    float * c_246 = c_269;
    float * c_191 = c_246;
    float * c_30 = c_191;
    V2_50 c(c_30[0], c_30[2]);
    Norm2(c);
    int sgn = 1;
    float dist = FUN_005d71f0((&Q1), &P1, &a);
    V2_50 * a_170 = &c;
    V2_50 * a_375 = &Q2;
    if (!(FUN_005d6890(a_375, &P2, a_170) > 0.0f))
    {
        sgn = -1;
    }
    float s = (float)sgn;
    float k = dist * 0.01f;
    if (k < 0.0f)
    {
        k = 0.0f;
    }
    else
    {
        if (k > 1.0f)
        {
            k = 1.0f;
        }
    }
    float lim = dt * f308;
    float nlim = -lim;
    {
        float d = k * s - f1f4;
        if (d < nlim)
        {
            d = nlim;
        }
        else
        {
            if (d > lim)
            {
                d = lim;
            }
        }
        f1f4 = d + f1f4;
    }
    float cy = a.z * b.x - b.z * a.x;
    float dot = b.z * a.z + b.y * a.y + b.x * a.x;
    float cc;
    if (dot < -1.0f)
    {
        cc = -1.0f;
    }
    else
    {
        if (dot > 1.0f)
        {
            cc = 1.0f;
        }
        else
        {
            cc = dot;
        }
    }
    float ang = (float)acos(cc);
    float t;
    if (cy > 0.0f)
    {
        t = 1.0f - cc;
    }
    else
    {
        t = cc - 1.0f;
    }
    {
        float fs_9 = t * 0.5f;
        t = fs_9 * 3.0f;
    }
    if (dist > 5.0f)
    {
        t = t + s * dist * 0.001f;
    }
    dt = (float)(dt * f328);
    float nlim2 = -dt;
    float d2;
    d2 = t - f1f8;
    if (d2 < nlim2)
    {
        d2 = nlim2;
    }
    else
    {
        if (d2 > dt)
        {
            d2 = dt;
        }
    }
    f1f8 = d2 + f1f8;
    if (dist < 5.0f)
    {
        if (ang < 0.10471976f)
        {
            return 1;
        }
    }
    return 0;
}
#pragma code_seg()
