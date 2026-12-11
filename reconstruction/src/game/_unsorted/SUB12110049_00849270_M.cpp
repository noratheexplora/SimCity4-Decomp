// @place 00849270 ?Blit_00849270@@YAXPAIHUSurf_00849270@@1UPar_00849270@@@Z
struct Surf_00849270 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00849270 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_00849270 { unsigned r, g, b; };
struct ARGB_00849270 { unsigned a, r, g, b; };
inline unsigned Blend_00849270(unsigned d, unsigned s, int a)
{
    return (((s & 0xf0) - (d & 0xf0)) * a + ((d & 0xfffffff0) + 8) * 0x10 & 0xf00) +
           (((s & 0xf0f) - (d & 0xf0f)) * a + (d & 0xffffff0f) * 0x10 + 0x808 & 0xf0f0) >> 4 | 0xf000;
}
inline unsigned Conv_00849270(unsigned c) { return c | 0xffff0000; }
void __cdecl Blit_00849270(unsigned* spans, int n, Surf_00849270 dst, Surf_00849270 src, Par_00849270 p)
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
            unsigned v = row[sx >> 16];
            if ((v & 0xfff) != p.c)
            *d = (unsigned short)Blend_00849270(*d, Conv_00849270(v), a);
            d++;
            sx += p.a2;
        }
    } while (--n);
}
// submitted: g2-a; model opus
