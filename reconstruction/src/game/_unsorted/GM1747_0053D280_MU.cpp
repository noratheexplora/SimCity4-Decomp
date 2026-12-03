#include <math.h>
struct V_G53D_0053D280 { float x, y, z; V_G53D_0053D280() {} V_G53D_0053D280(float a, float b, float c) : x(a), y(b), z(c) {}
  V_G53D_0053D280 operator-(const V_G53D_0053D280 &o) const { return V_G53D_0053D280(x - o.x, y - o.y, z - o.z); }
  float Len() const { return (float)sqrt(x * x + y * y + z * z); } };
struct Path_G53D_0053D280 { V_G53D_0053D280 *b; V_G53D_0053D280 *e; int pad; float len; };

#pragma code_seg(".text$0053D280")
void __cdecl F_53D280_0053D280(Path_G53D_0053D280 *p)
{
    float len = 0.0f;
    V_G53D_0053D280 *c = p->b;
    V_G53D_0053D280 *a = c++;
    while (c != p->e)
    {
        len += (*c - *a).Len();
        a = c++;
    }
    p->len = len;

}
#pragma code_seg()
