// @place 00840A20 ?Blit_00840A20@@YAXPAIHUSurf_00840A20@@1UPar_00840A20@@@Z
struct Surf_00840A20 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00840A20 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct ARGB_00840A20 { unsigned a, r, g, b; };
struct RGB_00840A20 { unsigned r, g, b; };
unsigned __cdecl XB83c490_00840A20(unsigned d, unsigned s, int a);
unsigned __cdecl XB845450_00840A20(unsigned d, unsigned s, int a);
unsigned __cdecl XB84bd40_00840A20(unsigned d, unsigned s, int a);
inline unsigned B555b_00840A20(unsigned d, unsigned s, int a)
{
    return ((((s & 0x3e0) - (d & 0x3e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0x7c00) +
            (((s & 0x7c1f) - (d & 0x7c1f)) * a + 0x4010 + (d & 0xfffffc1f) * 0x20 & 0xf83e0)) >> 5 | 0x8000;
}
inline unsigned B555_00840A20(unsigned d, unsigned s, int a)
{
    return ((((s & 0x3e0) - (d & 0x3e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0x7c00) +
            (((s & 0x7c1f) - (d & 0x7c1f)) * a + 0x4010 + (d & 0xfffffc1f) * 0x20 & 0xf83e0) | 0x100000) >> 5;
}
inline unsigned B565_00840A20(unsigned d, unsigned s, int a)
{
    return (((s & 0x7e0) - (d & 0x7e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
           (((s & 0xf81f) - (d & 0xf81f)) * a + (d & 0xfffff81f) * 0x20 + 0x8010 & 0x1f03e0) >> 5;
}
inline unsigned B4444_00840A20(unsigned d, unsigned s, int a)
{
    return (((s & 0xf0) - (d & 0xf0)) * a + ((d & 0xfffffff0) + 8) * 0x10 & 0xf00) +
           (((s & 0xf0f) - (d & 0xf0f)) * a + (d & 0xffffff0f) * 0x10 + 0x808 & 0xf0f0) >> 4 | 0xf000;
}
inline unsigned Conv_00840A20(unsigned c) { RGB_00840A20 p; p.r = (c & 0x7c00) << 1; unsigned g = (c & 0x3e0) << 1; p.g = g + (g >> 5); p.b = c; return (p.r & 0xfffff800) + (p.g & 0x7e0) + (p.b & 0x1f) | 0xffff0000; }
void __cdecl Blit_00840A20(unsigned* spans, int n, Surf_00840A20 dst, Surf_00840A20 src, Par_00840A20 p)
{
    int a = p.alpha >> 27;
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned short* sp = (unsigned short*)(src.base + y * src.pitch) + x;
        for (unsigned len = e - s; len; --len) {
            unsigned dv = *d;
                *d = (unsigned short)XB845450_00840A20(dv, Conv_00840A20(*sp), a);
            d++;
            sp++;
        }
    } while (--n);
}
// submitted: g2-b; model opus
