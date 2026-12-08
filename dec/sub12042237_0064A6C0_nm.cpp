#include <math.h>
#pragma intrinsic(sqrt)
extern float g_one_b0c0ac;
struct JVec {
    float x, y, z;
    JVec() {}
    JVec& operator=(const JVec& o) { x = o.x; y = o.y; z = o.z; return *this; }
    JVec(float a, float b, float c) : x(a), y(b), z(c) {}
    JVec operator-(const JVec& o) const { return JVec(x - o.x, y - o.y, z - o.z); }
    JVec operator+(const JVec& o) const { return JVec(x + o.x, y + o.y, z + o.z); }
    JVec operator*(float s) const { return JVec(x * s, y * s, z * s); }
    JVec& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
    float Normalize() { float l = Length(); float i = g_one_b0c0ac / l; x *= i; y *= i; z *= i; return l; }
    float Length() const { return (float)sqrt(z * z + y * y + x * x); }
};
extern float g_one_b0c0ac;
extern float g_b46748, g_b4674c, g_b46750, g_b46754, g_b46744;
extern unsigned long g_b46740;
__forceinline const float& JMin(const float& a, const float& b) { return (b < a) ? b : a; }
__forceinline const float& JMax(const float& a, const float& b) { return (a < b) ? b : a; }
#pragma code_seg(".text$0064A6C0")
void __stdcall FUN_0064a6c0(JVec p1, JVec p2, JVec* o1, JVec* o2, unsigned int* o3)
{
    JVec d = p2 - p1;
    float len = d.Length();
    d *= g_one_b0c0ac / len;
    float off = JMin((g_b46750 * 0.01f) * len, g_b46754);
    float drop = JMin(((g_b46748 * 0.01f) * len) * len, g_b4674c);
    float half = len * 0.5f;
    *o1 = d * (half - off) + p1;
    float* p1y = &o1->y; *p1y -= drop;
    *o2 = d * (half + off) + p1;
    float* p2y = &o2->y; *p2y -= drop;
    float cnt = (float)g_b46740;
    float r = len / g_b46744;
    *o3 = (unsigned int)JMax(r, cnt);
}
#pragma code_seg()
// submitted: draft8-a; model claude-opus-5-5
// fixes-bug: old draft used z2 before computing it, double 0.01/0.5 literals and wrong store order; params are two JVec by value
// improves: 0064A6C0
