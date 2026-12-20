#include <string.h>
extern float g_b09a20_00515290;
template <class T> inline const T &Minimum(const T &a, const T &b) { return b < a ? b : a; }
struct BoundsProvider_00515290 {
    virtual void v0_00515290(); virtual void v1_00515290(); virtual void v2_00515290(); virtual void v3(); virtual void v4();
    virtual void v5_00515290(); virtual void v6_00515290(); virtual void v7_00515290(); virtual void v8_00515290(); virtual void v9_00515290();
    virtual void v10_00515290(); virtual void v11_00515290(); virtual void v12_00515290(); virtual void v13_00515290(); virtual void v14_00515290();
    virtual void v15_00515290(); virtual void v16_00515290(); virtual void v17_00515290(); virtual void v18_00515290(); virtual void v19_00515290();
    virtual void v20_00515290();
    virtual void G(float *a, float *b);
};
inline int RoundDown_00515290(float x)
{
    float t = (x - 0.5f) + 12582912.0f;
    int i = *(int*)&t - 0x4b400000;
    int j = i + 1;
    if (x == (float)j)
        i = j;
    return i;
}
struct CellBounds_00515290 { char pad[0xc]; unsigned char w, h; void Calculate(BoundsProvider_00515290 *q, unsigned char *o); };
#pragma code_seg(".text$00515290")
void CellBounds_00515290::Calculate(BoundsProvider_00515290 *q, unsigned char *o)
{
    float b[3];
    float a[3];
    q->G(a, b);
    int x0 = RoundDown_00515290(g_b09a20_00515290 * a[0]);
    float z = g_b09a20_00515290 * a[2];
    o[0] = (unsigned char)x0;
    int z0 = RoundDown_00515290(z);
    float x = g_b09a20_00515290 * b[0];
    o[1] = (unsigned char)z0;
    int x1 = RoundDown_00515290(x);
    z = g_b09a20_00515290 * b[2];
    o[2] = (unsigned char)x1;
    o[3] = (unsigned char)RoundDown_00515290(z);
    o[2] = Minimum(o[2], (unsigned char)(w - 1));
    o[3] = Minimum(o[3], (unsigned char)(h - 1));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
