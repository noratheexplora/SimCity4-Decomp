// @place 0084B5C0 ?Blit_0084B5C0@@YAXPAIHUSurf_0084B5C0@@1UPar_0084B5C0@@@Z
struct Surf_0084B5C0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0084B5C0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct ARGB_0084B5C0 { unsigned a, r, g, b; };
struct RGB_0084B5C0 { unsigned r, g, b; };
unsigned __cdecl XB83c490_0084B5C0(unsigned d, unsigned s, int a);
unsigned __cdecl XB845450_0084B5C0(unsigned d, unsigned s, int a);
unsigned __cdecl XB84bd40_0084B5C0(unsigned d, unsigned s, int a);
inline unsigned B555b_0084B5C0(unsigned d, unsigned s, int a)
{
    return ((((s & 0x3e0) - (d & 0x3e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0x7c00) +
            (((s & 0x7c1f) - (d & 0x7c1f)) * a + 0x4010 + (d & 0xfffffc1f) * 0x20 & 0xf83e0)) >> 5 | 0x8000;
}
inline unsigned B555_0084B5C0(unsigned d, unsigned s, int a)
{
    return ((((s & 0x3e0) - (d & 0x3e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0x7c00) +
            (((s & 0x7c1f) - (d & 0x7c1f)) * a + 0x4010 + (d & 0xfffffc1f) * 0x20 & 0xf83e0) | 0x100000) >> 5;
}
inline unsigned B565_0084B5C0(unsigned d, unsigned s, int a)
{
    return (((s & 0x7e0) - (d & 0x7e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
           (((s & 0xf81f) - (d & 0xf81f)) * a + (d & 0xfffff81f) * 0x20 + 0x8010 & 0x1f03e0) >> 5;
}
inline unsigned B4444_0084B5C0(unsigned d, unsigned s, int a)
{
    return (((s & 0xf0) - (d & 0xf0)) * a + ((d & 0xfffffff0) + 8) * 0x10 & 0xf00) +
           (((s & 0xf0f) - (d & 0xf0f)) * a + (d & 0xffffff0f) * 0x10 + 0x808 & 0xf0f0) >> 4 | 0xf000;
}
inline unsigned Conv_0084B5C0(unsigned c) { ARGB_0084B5C0 p; p.a = -((c >> 15) & 1) & 0xf000; p.r = (c >> 3) & 0xf00; p.g = (c >> 2) & 0xf0; p.b = (c >> 1) & 0xf; return p.a + (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf); }
void __cdecl Blit_0084B5C0(unsigned* spans, int n, Surf_0084B5C0 dst, Surf_0084B5C0 src, Par_0084B5C0 p)
{
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned sx = (x + p.x) % src.w;
        unsigned short* row = (unsigned short*)(src.base + (y + p.y) % src.h * src.pitch);
        unsigned short* sp = row + sx;
        for (unsigned len = e - s; len; --len) {
            unsigned c = *sp;
            if ((c & 0x7fff) != p.c) {
                *d = (unsigned short)Conv_0084B5C0(c);
            }
            d++;
            sp++;
            if (++sx >= src.w) { sx = 0; sp = row; }
        }
    } while (--n);
}
// submitted: g2-b; model opus
