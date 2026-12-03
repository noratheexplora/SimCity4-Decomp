struct Surf_0083EDC0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0083EDC0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };

inline unsigned Blend555_0083EDC0(unsigned d, unsigned s, int a)
{
    return ((((s & 0x3e0) - (d & 0x3e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0x7c00) +
            (((s & 0x7c1f) - (d & 0x7c1f)) * a + 0x4010 + (d & 0xfffffc1f) * 0x20 & 0xf83e0) | 0x100000) >> 5;
}

inline unsigned Blend565_0083EDC0(unsigned d, unsigned s, int a)
{
    return (((s & 0x7e0) - (d & 0x7e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
           (((s & 0xf81f) - (d & 0xf81f)) * a + 0x8010 + (d & 0xfffff81f) * 0x20 & 0x1f03e0) >> 5;
}

inline unsigned Conv_0083EDC0(unsigned c) { return ((c & 0xf800f8) * 0x21 + (c & 0xfc00) * 8) >> 8; }
#pragma code_seg(".text$0083EDC0")
void __cdecl BlitKey8888To565_0083EDC0(unsigned* spans, int n, Surf_0083EDC0 dst, Surf_0083EDC0 src, Par_0083EDC0 p)
{
    int a = p.alpha >> 27;
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned y = s >> 16;
        unsigned x = s & 0xffff;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned sx = (x + p.x) % src.w;
        unsigned* row = (unsigned*)(src.base + (y + p.y) % src.h * src.pitch);
        unsigned* sp = row + sx;
        for (unsigned len = e - s; len; --len) {
            if ((*sp & 0xffffff) != p.c) {
                unsigned dv = *d;
                unsigned t = Conv_0083EDC0(*sp);
                *d = (unsigned short)Blend565_0083EDC0(dv, t, a);
            }
            d++;
            sp++;
            if (++sx >= src.w) {
                sx = 0;
                sp = row;
            }
        }
    } while (--n);
}
#pragma code_seg()
