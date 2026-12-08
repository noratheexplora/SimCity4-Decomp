//@@block 007AABB0
typedef unsigned int u32;
struct Src_7AA { u32* a; u32* p4; u32* p8; u32* b; };
static inline int Clamp_7AA(int v)
{
    if ((u32)v >= 0x100)
        v = (unsigned char)~(v >> 31);
    return v;
}
#pragma code_seg(".text$007AABB0")

void Blend_7AA(u32* dst, Src_7AA* s, int n, int* w)
{
    u32 c;
    int A2;
    for (int i = 0; i < n; ++i)
    {
        c = s->a[i];
        int w0 = w[0];
        int A0 = (c & 0xff) * w0;
        unsigned A1 = ((c >> 8) & 0xff) * w0;
        A2 = ((c >> 16) & 0xff) * w0;
        unsigned A3 = (c >> 24) * w0;
        c = s->b[i];
        int w1 = w[1];
        A3 += (c >> 24) * w1;
        A1 += ((c >> 8) & 0xff) * w1;
        A0 += (c & 0xff) * w1;
        int a_187 = (A2 + 0x2000) >> 14;
        A2 += ((c >> 16) & 0xff) * w1;
        int r0 = Clamp_7AA((A0 + 0x2000) >> 14);
        int r2 = Clamp_7AA(a_187);
        int r1 = Clamp_7AA((A1 + 0x2000) >> 14);
        *dst++ = ((((((Clamp_7AA((A3 + 0x2000) >> 14)) << 8) + r2) << 8) + r1) << 8) + r0;
    }
}
#pragma code_seg()
