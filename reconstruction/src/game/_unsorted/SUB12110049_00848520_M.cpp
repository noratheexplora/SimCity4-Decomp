// @place 00848520 ?Blit_00848520@@YAXPAIHUSurf_00848520@@1UPar_00848520@@@Z
struct Surf_00848520 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00848520 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_00848520 { unsigned r, g, b; };
struct ARGB_00848520 { unsigned a, r, g, b; };
inline unsigned Blend_00848520(unsigned d, unsigned s, int a)
{
    return (((s & 0xf0) - (d & 0xf0)) * a + ((d & 0xfffffff0) + 8) * 0x10 & 0xf00) +
           (((s & 0xf0f) - (d & 0xf0f)) * a + (d & 0xffffff0f) * 0x10 + 0x808 & 0xf0f0) >> 4 | 0xf000;
}
inline unsigned Conv_00848520(unsigned c) { return c | 0xffff0000; }
void __cdecl Blit_00848520(unsigned* spans, int n, Surf_00848520 dst, Surf_00848520 src, Par_00848520 p)
{
    int a = p.alpha >> 28;
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned short* row = (unsigned short*)(src.base + ((y * p.a3 + p.y) >> 16) * src.pitch);
        unsigned sx = x * p.a2 + p.x;
        for (unsigned len = e - s; len; --len) {
            *d = (unsigned short)Blend_00848520(*d, Conv_00848520(row[sx >> 16]), a);
            d++;
            sx += p.a2;
        }
    } while (--n);
}
// submitted: g2-a; model opus
