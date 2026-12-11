struct Surf_0083E7A0_0083E7A0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0083E7A0_0083E7A0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };

inline unsigned Blend565_0083E7A0_0083E7A0(unsigned d, unsigned s, int a)
{
    return ((((s & 0x7e0) - (d & 0x7e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
            (((s & 0xf81f) - (d & 0xf81f)) * a + 0x8010 + (d & 0xfffff81f) * 0x20 & 0x1f03e0)) >> 5;
}

#define CONV_0083E7A0(c) ((((c) & 0xffffffe0) + (((c) >> 4) & 0x20) + (c)) & 0xffff)
#pragma code_seg(".text$0083E7A0")
void __cdecl BlitKey565_0083E7A0_0083E7A0(unsigned* spans, int n, Surf_0083E7A0_0083E7A0 dst, Surf_0083E7A0_0083E7A0 src, Par_0083E7A0_0083E7A0 p)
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
        unsigned short* row = (unsigned short*)(src.base + (y + p.y) % src.h * src.pitch);
        unsigned short* sp = row + sx;
        for (unsigned len = e - s; len; --len) {
            unsigned c = *sp;
            if ((c & 0x7fff) != p.c) {
                unsigned dv = *d;
                unsigned t = CONV_0083E7A0(c);
                *d = (unsigned short)Blend565_0083E7A0_0083E7A0(dv, t, a);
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
// submitted: g1-b; model opus
