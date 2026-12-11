// @place 0083E670 ?Blit_0083E670@@YAXPAIHUSurf_0083E670@@1UPar_0083E670@@@Z
struct Surf_0083E670 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0083E670 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_0083E670 { unsigned r, g, b; };
struct ARGB_0083E670 { unsigned a, r, g, b; };
inline unsigned Blend_0083E670(unsigned d, unsigned s, int a)
{
    return (((s & 0x7e0) - (d & 0x7e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
           (((s & 0xf81f) - (d & 0xf81f)) * a + (d & 0xfffff81f) * 0x20 + 0x8010 & 0x1f03e0) >> 5;
}
inline unsigned Conv_0083E670(unsigned c) { return (c + ((c >> 4) & 0x20) + (c & 0xffffffe0)) & 0xffff; }
void __cdecl Blit_0083E670(unsigned* spans, int n, Surf_0083E670 dst, Surf_0083E670 src, Par_0083E670 p)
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
            if ((v & 0x7fff) != p.c)
            *d = (unsigned short)Blend_0083E670(*d, Conv_0083E670(v), a);
            d++;
            sx += p.a2;
        }
    } while (--n);
}
// submitted: g2-a; model opus
