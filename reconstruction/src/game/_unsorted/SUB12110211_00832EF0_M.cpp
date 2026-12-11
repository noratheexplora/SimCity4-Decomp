// @place 00832EF0 ?Blit_00832EF0@@YAXPAIHUSurf_00832EF0@@1UPar_00832EF0@@@Z
struct Surf_00832EF0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00832EF0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct ARGB_00832EF0 { unsigned a, r, g, b; };
struct RGB_00832EF0 { unsigned r, g, b; };
unsigned __cdecl XB83c490_00832EF0(unsigned d, unsigned s, int a);
unsigned __cdecl XB845450_00832EF0(unsigned d, unsigned s, int a);
unsigned __cdecl XB84bd40_00832EF0(unsigned d, unsigned s, int a);
inline unsigned B555b_00832EF0(unsigned d, unsigned s, int a)
{
    return ((((s & 0x3e0) - (d & 0x3e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0x7c00) +
            (((s & 0x7c1f) - (d & 0x7c1f)) * a + 0x4010 + (d & 0xfffffc1f) * 0x20 & 0xf83e0)) >> 5 | 0x8000;
}
inline unsigned B555_00832EF0(unsigned d, unsigned s, int a)
{
    return ((((s & 0x3e0) - (d & 0x3e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0x7c00) +
            (((s & 0x7c1f) - (d & 0x7c1f)) * a + 0x4010 + (d & 0xfffffc1f) * 0x20 & 0xf83e0) | 0x100000) >> 5;
}
inline unsigned B565_00832EF0(unsigned d, unsigned s, int a)
{
    return (((s & 0x7e0) - (d & 0x7e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
           (((s & 0xf81f) - (d & 0xf81f)) * a + (d & 0xfffff81f) * 0x20 + 0x8010 & 0x1f03e0) >> 5;
}
inline unsigned B4444_00832EF0(unsigned d, unsigned s, int a)
{
    return (((s & 0xf0) - (d & 0xf0)) * a + ((d & 0xfffffff0) + 8) * 0x10 & 0xf00) +
           (((s & 0xf0f) - (d & 0xf0f)) * a + (d & 0xffffff0f) * 0x10 + 0x808 & 0xf0f0) >> 4 | 0xf000;
}
inline unsigned Conv_00832EF0(unsigned c) { RGB_00832EF0 p; unsigned t = ((c & 0xf00) << 3) + ((c & 0xf0) << 2) + ((c & 0xf) << 1) + (c & 0x8000); return t + ((t >> 4) & 0x421) | 0xffff0000; }
void __cdecl Blit_00832EF0(unsigned* spans, int n, Surf_00832EF0 dst, Surf_00832EF0 src, Par_00832EF0 p)
{
    int a = p.alpha >> 27;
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
            if ((c & 0xfff) != p.c) {
                unsigned dv = *d;
                *d = (unsigned short)B555b_00832EF0(dv, Conv_00832EF0(c), a);
            }
            d++;
            sp++;
            if (++sx >= src.w) { sx = 0; sp = row; }
        }
    } while (--n);
}
// submitted: g5-a; model opus
