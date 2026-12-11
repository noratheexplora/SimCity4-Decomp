struct Surf_00836650_00836650 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00836650_00836650 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
inline unsigned Blend_00836650_00836650(unsigned dv, unsigned t, int a)
{
    unsigned g = ((t & 0x3e0) - (dv & 0x3e0)) * a + ((((dv & 0xffffffe0) + 0x10) << 5));
    unsigned rb = ((t & 0x7c1f) - (dv & 0x7c1f)) * a + ((dv & 0xfffffc1f) << 5) + 0x4010;
    return (((g & 0x7c00) + (rb & 0xf83e0)) >> 5) | 0x8000;
}
#define CONV_00836650(c) (((c) + 0xffff8000) | 0xffff0000)
#pragma code_seg(".text$00836650")
void __cdecl Blit_00836650_00836650(unsigned* spans, int n, Surf_00836650_00836650 dst, Surf_00836650_00836650 src, Par_00836650_00836650 p)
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
            unsigned c = *sp & 0x7fff;
            if (c != p.c) {
                unsigned dv = *d;
                *d = (unsigned short)Blend_00836650_00836650(dv, CONV_00836650(c), a);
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
