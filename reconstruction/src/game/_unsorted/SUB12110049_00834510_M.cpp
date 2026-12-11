// @place 00834510 ?Blit_00834510@@YAXPAIHUSurf_00834510@@1UPar_00834510@@@Z
struct Surf_00834510 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00834510 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_00834510 { unsigned r, g, b; };
struct ARGB_00834510 { unsigned a, r, g, b; };
inline unsigned Blend_00834510(unsigned d, unsigned s, int a)
{
    return ((((s & 0x3e0) - (d & 0x3e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0x7c00) +
            (((s & 0x7c1f) - (d & 0x7c1f)) * a + 0x4010 + (d & 0xfffffc1f) * 0x20 & 0xf83e0)) >> 5 | 0x8000;
}
inline unsigned Conv_00834510(unsigned c) { return c | 0xffff0000; }
void __cdecl Blit_00834510(unsigned* spans, int n, Surf_00834510 dst, Surf_00834510 src, Par_00834510 p)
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
            *d = (unsigned short)Blend_00834510(*d, Conv_00834510(v), a);
            d++;
            sx += p.a2;
        }
    } while (--n);
}
// submitted: g2-a; model opus
