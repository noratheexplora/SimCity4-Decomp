#include <math.h>
#pragma intrinsic(fabs)
struct D4V {
    float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
#ifdef CREF
    __forceinline void operator*=(const float &s) { x *= s; y *= s; z *= s; }
#else
    __forceinline void operator*=(float s) { x *= s; y *= s; z *= s; }
#endif
};
struct D4M { float m[3][3]; };
struct D4Xf { char p0[0x28]; D4M r; };
struct D4Obj { char p0[0x94]; D4Xf *xf; char p98[0xcc - 0x98]; float fcc; char pd0[0x10c - 0xd0]; float f10c; char p110[0x1cc - 0x110]; int f1cc; };
struct D4Heli { void F534ab0(float spd, D4Obj *o, D4V *out, float p4); };
#pragma code_seg(".text$00534AB0")
void D4Heli::F534ab0(float spd, D4Obj *o, D4V *out, float p4)
{
    float by = 0.0f;
    float bz = 0.0f;
    const D4M &r = o->xf->r;
    D4V A, B, C;
    A[0] = (float)fabs(r.m[0][0]);
    A[1] = (float)fabs(r.m[1][0]);
    A[2] = (float)fabs(r.m[2][0]);
    B[0] = (float)fabs(r.m[0][1]);
    B[1] = (float)fabs(r.m[1][1]);
    B[2] = (float)fabs(r.m[2][1]);
    C[0] = (float)fabs(r.m[0][2]);
    C[1] = (float)fabs(r.m[1][2]);
    C[2] = (float)fabs(r.m[2][2]);
    float f = 0.0f;
    if (p4 < 100.0f)
        f = (100.0f - p4) * 0.01f;
    A *= (f * 0.001f + 0.005f) * spd + (f * 0.005f + 0.004f);
    C *= (f * 0.0009f + 0.0005f) * spd + (f * 0.0003f + 0.0001f);
    spd = (f * 0.001f + 0.04f) * spd + (f * 0.01f + 0.003f);
    p4 = B[0] * spd * 0.25f;
    bz = B[2] * spd * 0.25f;
    by = B[1] * spd;
    if (o->f1cc == 0 && o->f10c < 0.0f && o->fcc > 5.0f)
    {
        spd = -o->f10c; spd = spd / 900.0f * 14.0f;
        p4 += (p4 * spd);
        by += (by * spd + by * spd);
        bz += (bz * spd);
    }
    out->x = C[0] + p4 + A[0];
    out->y = C[1] + by + A[1];
    out->z = C[2] + bz + A[2];
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00534AB0
