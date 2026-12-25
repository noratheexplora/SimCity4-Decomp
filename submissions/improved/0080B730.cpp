//@@block 0080B730
#include <math.h>
#pragma intrinsic(sqrt)
extern const float DAT_00a81228, DAT_00b0ec64;
struct G203R_0080B730 { float Rand(double a, double b); };
struct G203V_0080B730 { float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; } };
#pragma code_seg(".text$0080B730")
void __cdecl G203F_0080B730(G203V_0080B730* out, G203R_0080B730* rng)
{
    G203V_0080B730 v;
    float d, s;
    do
    {
        v[0] = rng->Rand(-1.0, 1.0);
        v[1] = rng->Rand(-1.0, 1.0);
        v[2] = rng->Rand(-1.0, 1.0);
        d = v[2] * v[2] + v[1] * v[1] + v[0] * v[0];
    }
    while (d > DAT_00a81228 || d < 0.0001);
    s = DAT_00b0ec64 / (float)sqrt(v[2] * v[2] + v[1] * v[1] + v[0] * v[0]);
    v[0] *= s; v[1] = s * v[1]; v[2] = s * v[2];
    out->x = v[0]; out->y = v[1]; out->z = v[2];
}
#pragma code_seg()





// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0080B730
