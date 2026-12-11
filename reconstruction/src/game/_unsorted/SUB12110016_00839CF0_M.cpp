// @place 00839CF0 ?BlitScale8888To565b_00839CF0@@YAXPAIHUSurf_00839CF0@@1UPar_00839CF0@@@Z
// NM 00845C70 BlitKey8888To565b_00839CF0 (D023 sibling of matched 0083EDC0): orig 345 B, ours 329 B, 25 diff lines; only the 8888->565 pack (and 0xf800 + and 0xfffff800, add, or 0xffff0000) differs
struct Surf_00839CF0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00839CF0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };

inline unsigned Blend555_00839CF0(unsigned d, unsigned s, int a)
{
    return ((((s & 0x3e0) - (d & 0x3e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0x7c00) +
            (((s & 0x7c1f) - (d & 0x7c1f)) * a + 0x4010 + (d & 0xfffffc1f) * 0x20 & 0xf83e0) | 0x100000) >> 5;
}

inline unsigned Blend565_00839CF0(unsigned d, unsigned s, int a)
{
    return (((s & 0x7e0) - (d & 0x7e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
           (((s & 0xf81f) - (d & 0xf81f)) * a + (d & 0xfffff81f) * 0x20 + 0x8010 & 0x1f03e0) >> 5;
}
struct ARGB_00839CF0 { unsigned a, r, g, b; };
struct RGB_C70_00839CF0 { unsigned r, g, b; };
inline unsigned Conv_00839CF0(unsigned c) { ARGB_00839CF0 p; p.a = (c >> 16) & 0x8000; p.r = (c >> 9) & 0x7c00; p.g = (c >> 6) & 0x3e0; p.b = (c >> 3) & 0x1f; return (p.a & 0xffff8000) + (p.r & 0x7c00) + (p.g & 0x3e0) + (p.b & 0x1f) | 0xffff0000; }
inline unsigned ConvX_00839CF0(unsigned c) { RGB_C70_00839CF0 p; p.r = (c >> 8) & 0xf800; p.g = (c >> 5) & 0x7e0; p.b = (c >> 3) & 0x1f; return (p.r & 0xfffff800) + (p.g & 0x7e0) + (p.b & 0x1f) | 0xffff0000; }

void __cdecl BlitScale8888To565b_00839CF0(unsigned* spans, int n, Surf_00839CF0 dst, Surf_00839CF0 src, Par_00839CF0 p)
{
    int a = p.alpha >> 27;
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned* row = (unsigned*)(src.base + ((y * p.a3 + p.y) >> 16) * src.pitch);
        unsigned sx = x * p.a2 + p.x;
        for (unsigned len = e - s; len; --len) {

            unsigned v = row[sx >> 16];
            if ((v & 0xffffff) != p.c)
            *d = (unsigned short)Blend555_00839CF0(*d, Conv_00839CF0(v), a);
            d++;
            sx += p.a2;
        }
    } while (--n);
}
// submitted: g1-a; model opus
