//@@block 0080B730
#include <math.h>
#pragma intrinsic(sqrt)
extern const float DAT_00a81228, DAT_00b0ec64;
struct G203R_0080B730 { float Rand(double a, double b); };
struct G203V_0080B730 { float x, y, z; };
#pragma code_seg(".text$0080B730")
void __cdecl G203F_0080B730(G203V_0080B730* out, G203R_0080B730* rng)
{
    G203V_0080B730 v;
    float d, s;
    do
    {
        v.x = rng->Rand(-1.0, 1.0);
        v.y = rng->Rand(-1.0, 1.0);
        v.z = rng->Rand(-1.0, 1.0);
        d = v.z * v.z + v.y * v.y + v.x * v.x;
    }
    while (d > DAT_00a81228 || d < 0.0001);
    s = DAT_00b0ec64 / (float)sqrt(v.z * v.z + v.y * v.y + v.x * v.x);
    v.x *= s; v.y = s * v.y; v.z = s * v.z;
    out->x = v.x; out->y = v.y; out->z = v.z;
}
#pragma code_seg()





