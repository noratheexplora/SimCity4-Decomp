// @place 00844720 ?Blit_00844720@@YAXPAIHUSurf_00844720@@1UPar_00844720@@@Z
struct Surf_00844720 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00844720 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct ARGB_00844720 { unsigned a, r, g, b; };
struct RGB_00844720 { unsigned r, g, b; };
unsigned __cdecl XB83c490_00844720(unsigned d, unsigned s, int a);
unsigned __cdecl XB845450_00844720(unsigned d, unsigned s, int a);
unsigned __cdecl XB84bd40_00844720(unsigned d, unsigned s, int a);
inline unsigned B555b_00844720(unsigned d, unsigned s, int a)
{
    return ((((s & 0x3e0) - (d & 0x3e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0x7c00) +
            (((s & 0x7c1f) - (d & 0x7c1f)) * a + 0x4010 + (d & 0xfffffc1f) * 0x20 & 0xf83e0)) >> 5 | 0x8000;
}
inline unsigned B555_00844720(unsigned d, unsigned s, int a)
{
    return ((((s & 0x3e0) - (d & 0x3e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0x7c00) +
            (((s & 0x7c1f) - (d & 0x7c1f)) * a + 0x4010 + (d & 0xfffffc1f) * 0x20 & 0xf83e0) | 0x100000) >> 5;
}
inline unsigned B565_00844720(unsigned d, unsigned s, int a)
{
    return (((s & 0x7e0) - (d & 0x7e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
           (((s & 0xf81f) - (d & 0xf81f)) * a + (d & 0xfffff81f) * 0x20 + 0x8010 & 0x1f03e0) >> 5;
}
inline unsigned B4444_00844720(unsigned d, unsigned s, int a)
{
    return (((s & 0xf0) - (d & 0xf0)) * a + ((d & 0xfffffff0) + 8) * 0x10 & 0xf00) +
           (((s & 0xf0f) - (d & 0xf0f)) * a + (d & 0xffffff0f) * 0x10 + 0x808 & 0xf0f0) >> 4 | 0xf000;
}
struct Fmt_00844720 { unsigned m[3]; };
inline unsigned CV_00844720(unsigned c, const Fmt_00844720& f) { RGB_00844720 p; p.r = (c >> 8) & f.m[0]; p.g = (c >> 5) & f.m[1]; p.b = (c >> 3) & f.m[2]; return (p.r & 0xfffff800) + (p.g & f.m[1]) + (p.b & f.m[2]) | 0xffff0000; }
inline unsigned Conv_00844720(unsigned c) { Fmt_00844720 f; f.m[0] = 0xf800; f.m[1] = 0x7e0; f.m[2] = 0x1f; return CV_00844720(c, f); }
void __cdecl Blit_00844720(unsigned* spans, int n, Surf_00844720 dst, Surf_00844720 src, Par_00844720 p)
{
    int a = p.alpha >> 27;
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned* sp = (unsigned*)(src.base + y * src.pitch) + x;
        for (unsigned len = e - s; len; --len) {
            unsigned dv = *d;
                *d = (unsigned short)XB845450_00844720(dv, Conv_00844720(*sp), a);
            d++;
            sp++;
        }
    } while (--n);
}

// submitted: g4-a; model opus
