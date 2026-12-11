// @place 00843550 ?Blit_00843550@@YAXPAIHUSurf_00843550@@1UPar_00843550@@@Z
struct Surf_00843550 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00843550 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_00843550 { unsigned r, g, b; };
struct ARGB_00843550 { unsigned a, r, g, b; };
inline unsigned Blend_00843550(unsigned d, unsigned s, int a)
{
    return (((s & 0x7e0) - (d & 0x7e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
           (((s & 0xf81f) - (d & 0xf81f)) * a + (d & 0xfffff81f) * 0x20 + 0x8010 & 0x1f03e0) >> 5;
}
inline unsigned Conv_00843550(unsigned c) { return c | 0xffff0000; }
void __cdecl Blit_00843550(unsigned* spans, int n, Surf_00843550 dst, Surf_00843550 src, Par_00843550 p)
{
    int a = p.alpha >> 27;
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
            unsigned v = row[sx >> 16];
            if ((v & 0xffff) != p.c)
            *d = (unsigned short)Blend_00843550(*d, Conv_00843550(v), a);
            d++;
            sx += p.a2;
        }
    } while (--n);
}
// submitted: g2-a; model opus
