//@@block 00749C40
#include <math.h>
#pragma intrinsic(atan2, sin, cos, fabs)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G35C_It { unsigned* p; int a, b, c; void Sub(int n);
  G35C_It operator-(int n) const { G35C_It t = *this; t.Sub(n); return t; } };
struct G35C_Wave { char GetMeanWaveOrientation(float* o); };
extern float g35c_r; extern float g35c_tol;
struct G35C_T {
    V64 V1 virtual char Set(float x, float y, float a);
    char pad[0x34]; unsigned w; char pad2[0xf4 - 0x3c]; G35C_Wave* wave;
    float CX(unsigned i) const { return (float)((i % w) << 4); }
    float CZ(unsigned i) const { return (float)((i / w) << 4); }
    char Pick(G35C_It* it, int b, int c, float* ox, float* oy, float* oa);
};
#pragma code_seg(".text$00749C40")

char G35C_T::Pick(G35C_It* it, int b, int c, float* ox, float* oy, float* oa)
{
    float r = g35c_r;
    float tol = g35c_tol;
    float mean;
    char ok = wave->GetMeanWaveOrientation(&mean);
    G35C_It i0 = *it - b;
    G35C_It i1 = *it - b;
    G35C_It i2 = *it - c;
    float a = atan2(CZ(*i2.p) - CZ(*i1.p), CX(*i2.p) - CX(*i0.p)) + 6.2831855f;
    if (a >= 6.2831855f) a -= 6.2831855f;
    a += 1.5707964f;
    *oa = a;
    if (a >= 6.2831855f) *oa = a - 6.2831855f;
    if (ok) {
        float d = fabs(*oa - mean);
        if (d > 3.1415927f) d = 6.2831855f - d;
        if (d > tol && 6.2831855f - d > tol) return 0;
    }
    G35C_It i3 = *it - (c + b) / 2;
    unsigned v = *i3.p;
    float fx = CZ(v);
    float fz = CX(v);
    *ox = fz - cos(*oa) * r;
    float y = fx - sin(*oa) * r;
    *oy = y;
    return Set(*ox, y, *oa);
}
#pragma code_seg()
// submitted: wave17-g; model claude-opus-5-5
// improves: 00749C40
