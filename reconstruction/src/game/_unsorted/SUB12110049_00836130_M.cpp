// @place 00836130 ?Blit_00836130@@YAXPAIHUSurf_00836130@@1UPar_00836130@@@Z
struct Surf_00836130 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00836130 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_00836130 { unsigned r, g, b; };
struct ARGB_00836130 { unsigned a, r, g, b; };
inline unsigned Blend_00836130(unsigned d, unsigned s, int a)
{
    return ((((s & 0x3e0) - (d & 0x3e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0x7c00) +
            (((s & 0x7c1f) - (d & 0x7c1f)) * a + 0x4010 + (d & 0xfffffc1f) * 0x20 & 0xf83e0) | 0x100000) >> 5;
}
inline unsigned Conv_00836130(unsigned c) { return c + 0xffff8000 | 0xffff0000; }
void __cdecl Blit_00836130(unsigned* spans, int n, Surf_00836130 dst, Surf_00836130 src, Par_00836130 p)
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
            unsigned v = row[sx >> 16] & 0x7fff;
            if (v != p.c)
            *d = (unsigned short)Blend_00836130(*d, Conv_00836130(v), a);
            d++;
            sx += p.a2;
        }
    } while (--n);
}
// submitted: g2-a; model opus
