//@@block 00742CF0
#include <math.h>
#pragma intrinsic(sqrt)
extern const float DAT_00b0d688;
extern const float DAT_00b0d684;
struct F8V {
    float x, y, z;
    __forceinline F8V() {}
    __forceinline F8V(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline F8V(const F8V &o) { x = o.x; y = o.y; z = o.z; }
    __forceinline F8V operator*(float s) const { return F8V(x * s, y * s, z * s); }
    __forceinline F8V operator+(const F8V &o) const { return F8V(x + o.x, y + o.y, z + o.z); }
    __forceinline F8V operator-(const F8V &o) const { return F8V(x - o.x, y - o.y, z - o.z); }
};
struct F8Cell { float f0; F8V n; char p10[0x24 - 0x10]; };
__forceinline int F8Floor(float x)
{
    float t = (x - 0.5f) + 12582912.0f;
    int i = *(int *)&t - 0x4b400000;
    if (x == (float)(i + 1))
        i = i + 1;
    return i;
}
struct F8Terr {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();
    virtual void a10();
    virtual bool In(float x, float z);   // 11
    char p4[0x38 - 4];
    int w;                               // 38
    char p3c[0x6c - 0x3c];
    F8Cell *cells;                       // 6c
    void Normal(float x, float z, F8V *out);
};
#pragma code_seg(".text$00742CF0")
void F8Terr::Normal(float x, float z, F8V *out)
{
    if (!In(x, z))
    {
        return;
    }
    float tx = DAT_00b0d688 * x;
    const float c_182 = DAT_00b0d688;
    float tz = c_182 * z;
    unsigned ix = F8Floor(tx);
    unsigned iz = F8Floor(tz);
    float fx = tx - (float)ix;
    float fz = tz - (float)iz;
    int idx = w * iz + ix;
    F8Cell *c0 = &cells[idx];
    F8Cell *c1 = &cells[idx + w];
    F8V a0 = c0[0].n;
    F8Cell * c_104 = c0;
    F8V a1 = c_104[1].n;
    F8V c_181 = a0;
    F8V a = (a1 - c_181) * fx + c_181;
    F8Cell * c_231 = c1;
    F8V b0 = c_231[0].n;
    F8V b1 = c_231[1].n;
    F8V c_232 = b1;
    F8V b = (c_232 - b0) * fx + b0;
    F8V r = (b - a) * fz + a;
    float inv = DAT_00b0d684 / (float)sqrt(r.z * r.z + r.x * r.x + r.y * r.y);
    *out = r * inv;
}
#pragma code_seg()
