// @place 00837A50 ?Blit_00837A50@@YAXPAIHUSurf_00837A50@@1UPar_00837A50@@@Z
struct Surf_00837A50 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00837A50 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct ARGB_00837A50 { unsigned a, r, g, b; };
struct RGB_00837A50 { unsigned r, g, b; };
unsigned __cdecl XB83c490_00837A50(unsigned d, unsigned s, int a);
unsigned __cdecl XB845450_00837A50(unsigned d, unsigned s, int a);
unsigned __cdecl XB84bd40_00837A50(unsigned d, unsigned s, int a);
inline unsigned B555b_00837A50(unsigned d, unsigned s, int a)
{
    return ((((s & 0x3e0) - (d & 0x3e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0x7c00) +
            (((s & 0x7c1f) - (d & 0x7c1f)) * a + 0x4010 + (d & 0xfffffc1f) * 0x20 & 0xf83e0)) >> 5 | 0x8000;
}
inline unsigned B555_00837A50(unsigned d, unsigned s, int a)
{
    return ((((s & 0x3e0) - (d & 0x3e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0x7c00) +
            (((s & 0x7c1f) - (d & 0x7c1f)) * a + 0x4010 + (d & 0xfffffc1f) * 0x20 & 0xf83e0) | 0x100000) >> 5;
}
inline unsigned B565_00837A50(unsigned d, unsigned s, int a)
{
    return (((s & 0x7e0) - (d & 0x7e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
           (((s & 0xf81f) - (d & 0xf81f)) * a + (d & 0xfffff81f) * 0x20 + 0x8010 & 0x1f03e0) >> 5;
}
inline unsigned B4444_00837A50(unsigned d, unsigned s, int a)
{
    return (((s & 0xf0) - (d & 0xf0)) * a + ((d & 0xfffffff0) + 8) * 0x10 & 0xf00) +
           (((s & 0xf0f) - (d & 0xf0f)) * a + (d & 0xffffff0f) * 0x10 + 0x808 & 0xf0f0) >> 4 | 0xf000;
}
struct Fmt_00837A50 { unsigned m[5]; };
inline unsigned CV_00837A50(unsigned c, const Fmt_00837A50& f) { RGB_00837A50 p; unsigned t = c >> 1; p.r = t & f.m[0]; p.g = t & f.m[1]; p.b = c; return (p.r & f.m[2]) + (p.g & f.m[3]) + (p.b & f.m[4]) + 0xffff8000 | 0xffff0000; }
inline unsigned Conv_00837A50(unsigned c) { Fmt_00837A50 f; f.m[0] = 0x7c00; f.m[1] = 0x3e0; f.m[2] = 0x7c00; f.m[3] = 0x3e0; f.m[4] = 0x1f; return CV_00837A50(c, f); }
void __cdecl Blit_00837A50(unsigned* spans, int n, Surf_00837A50 dst, Surf_00837A50 src, Par_00837A50 p)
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
            unsigned c = *sp;
            if ((c & 0xffff) != p.c) {
                unsigned dv = *d;
                *d = (unsigned short)XB83c490_00837A50(dv, Conv_00837A50(c), a);
            }
            d++;
            sp++;
        }
    } while (--n);
}

// submitted: g4-a; model opus
