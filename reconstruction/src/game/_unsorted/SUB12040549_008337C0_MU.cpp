//@@block 008337C0
struct G241S6_008337C0 { int a[6]; };
struct G241S8_008337C0 { unsigned a[6]; };
struct G241BS_008337C0 { int base; int stride; };
#pragma code_seg(".text$008337C0")
void FUN_008337c0_008337C0(unsigned* p, int n, G241BS_008337C0 bs, G241S6_008337C0 s1, G241S6_008337C0 s2, G241S8_008337C0 s3)
{
    unsigned a = s3.a[3] >> 27;
    do
    {
        unsigned x = p[0];
        unsigned y = p[1];
        p += 2;
        unsigned lo = x & 0xffff;
        unsigned hi = x >> 16;
        unsigned short* d = (unsigned short*)(hi * bs.stride + bs.base + lo * 2);
        unsigned row = (((s3.a[1] * hi + s2.a[5]) >> 16) * s1.a[5]) + s1.a[4];
        unsigned v = s3.a[0] * lo + s2.a[4];
        int c = y - x;
        while (c != 0)
        {
            unsigned t = *(unsigned short*)(row + (v >> 16) * 2) | 0xffff0000;
            unsigned dv = *d;
            unsigned g = ((t & 0x3e0) - (dv & 0x3e0)) * a + ((((dv & 0xffffffe0) + 0x10) << 5));
            unsigned rb = ((t & 0x7c1f) - (dv & 0x7c1f)) * a + ((dv & 0xfffffc1f) << 5) + 0x4010;
            *d = (unsigned short)((((g & 0x7c00) + (rb & 0xf83e0)) >> 5) | 0x8000);
            d++;
            v += s3.a[0];
            c--;
        }
        n--;
    }
    while (0 != n);
}
// submitted: wave26-a; model claude-opus-5-5
