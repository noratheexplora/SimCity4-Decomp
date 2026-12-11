// @place 0083C3F0 ?Blit_0083C3F0@@YAXPAIHUSurf_0083C3F0@@1UPar_0083C3F0@@@Z
struct Surf_0083C3F0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0083C3F0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct ARGB_0083C3F0 { unsigned a, r, g, b; };
struct RGB_0083C3F0 { unsigned r, g, b; };
unsigned __cdecl XB83c490_0083C3F0(unsigned d, unsigned s, int a);
unsigned __cdecl XB845450_0083C3F0(unsigned d, unsigned s, int a);
unsigned __cdecl XB84bd40_0083C3F0(unsigned d, unsigned s, int a);
inline unsigned B555b_0083C3F0(unsigned d, unsigned s, int a)
{
    return ((((s & 0x3e0) - (d & 0x3e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0x7c00) +
            (((s & 0x7c1f) - (d & 0x7c1f)) * a + 0x4010 + (d & 0xfffffc1f) * 0x20 & 0xf83e0)) >> 5 | 0x8000;
}
inline unsigned B555_0083C3F0(unsigned d, unsigned s, int a)
{
    return ((((s & 0x3e0) - (d & 0x3e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0x7c00) +
            (((s & 0x7c1f) - (d & 0x7c1f)) * a + 0x4010 + (d & 0xfffffc1f) * 0x20 & 0xf83e0) | 0x100000) >> 5;
}
inline unsigned B565_0083C3F0(unsigned d, unsigned s, int a)
{
    return (((s & 0x7e0) - (d & 0x7e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
           (((s & 0xf81f) - (d & 0xf81f)) * a + (d & 0xfffff81f) * 0x20 + 0x8010 & 0x1f03e0) >> 5;
}
inline unsigned B4444_0083C3F0(unsigned d, unsigned s, int a)
{
    return (((s & 0xf0) - (d & 0xf0)) * a + ((d & 0xfffffff0) + 8) * 0x10 & 0xf00) +
           (((s & 0xf0f) - (d & 0xf0f)) * a + (d & 0xffffff0f) * 0x10 + 0x808 & 0xf0f0) >> 4 | 0xf000;
}
inline unsigned Conv_0083C3F0(unsigned c) { ARGB_0083C3F0 p; p.a = (c & 0x80) << 8; return (p.a & 0x8000) + 0x7fff | 0xffff0000; }
void __cdecl Blit_0083C3F0(unsigned* spans, int n, Surf_0083C3F0 dst, Surf_0083C3F0 src, Par_0083C3F0 p)
{
    int a = p.alpha >> 27;
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned char* sp = (unsigned char*)(src.base + y * src.pitch) + x;
        for (unsigned len = e - s; len; --len) {
            unsigned dv = *d;
                *d = (unsigned short)XB83c490_0083C3F0(dv, Conv_0083C3F0(*sp), a);
            d++;
            sp++;
        }
    } while (--n);
}
// submitted: g2-b; model opus
