// @place 0083E360 ?BlitScale8888To565b_0083E360@@YAXPAIHUSurf_0083E360@@1UPar_0083E360@@@Z
// NM 00845C70 BlitKey8888To565b_0083E360 (D023 sibling of matched 0083EDC0): orig 345 B, ours 329 B, 25 diff lines; only the 8888->565 pack (and 0xf800 + and 0xfffff800, add, or 0xffff0000) differs
struct Surf_0083E360 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0083E360 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };

inline unsigned Blend555_0083E360(unsigned d, unsigned s, int a)
{
    return ((((s & 0x3e0) - (d & 0x3e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0x7c00) +
            (((s & 0x7c1f) - (d & 0x7c1f)) * a + 0x4010 + (d & 0xfffffc1f) * 0x20 & 0xf83e0) | 0x100000) >> 5;
}

inline unsigned Blend565_0083E360(unsigned d, unsigned s, int a)
{
    return (((s & 0x7e0) - (d & 0x7e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
           (((s & 0xf81f) - (d & 0xf81f)) * a + (d & 0xfffff81f) * 0x20 + 0x8010 & 0x1f03e0) >> 5;
}
struct RGB_C70_0083E360 { unsigned r, g, b; };
inline unsigned Conv_0083E360(unsigned c) { return (c + ((c >> 4) & 0x20) + (c & 0xffffffe0)) & 0xffff; }


void __cdecl BlitScale8888To565b_0083E360(unsigned* spans, int n, Surf_0083E360 dst, Surf_0083E360 src, Par_0083E360 p)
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

            *d = (unsigned short)Blend565_0083E360(*d, Conv_0083E360(row[sx >> 16]), a);
            d++;
            sx += p.a2;
        }
    } while (--n);
}
// submitted: g2-a; model opus
