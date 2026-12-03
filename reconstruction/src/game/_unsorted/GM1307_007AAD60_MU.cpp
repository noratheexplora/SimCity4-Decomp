//@@block 007AAD60
struct G1307_007AAD60_007AAD60 { char pad[0x1c]; int w; float s; int F(float px, float py); };
#define G1307FLR_007AAD60(dst, xs) { float t = (xs - 0.5f) + 12582912.0f; int i = *(int *)&t + 0xb4c00000; if (xs == (float)(i + 1)) i = i + 1; dst = i; }
#pragma code_seg(".text$007AAD60")
int G1307_007AAD60_007AAD60::F(float px, float py)
{
    float inv = 1.0f / s;
    int iy, ix;
    { float ys = py * inv; G1307FLR_007AAD60(iy, ys) }
    { float xs = inv * px; G1307FLR_007AAD60(ix, xs) }
    return w * iy + ix;
}
#pragma code_seg()








