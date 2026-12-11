struct Surf_00843A00_00843A00 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00843A00_00843A00 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };

inline unsigned Blend565_00843A00_00843A00(unsigned d, unsigned s, int a)
{
    return ((((s & 0x7e0) - (d & 0x7e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
            (((s & 0xf81f) - (d & 0xf81f)) * a + 0x8010 + (d & 0xfffff81f) * 0x20 & 0x1f03e0)) >> 5;
}

#pragma code_seg(".text$00843A00")
void __cdecl BlitKey565_00843A00_00843A00(unsigned* spans, int n, Surf_00843A00_00843A00 dst, Surf_00843A00_00843A00 src, Par_00843A00_00843A00 p)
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
            if ((c & 0xffff) != p.c) {
                unsigned dv = *d;
                unsigned t = c | 0xffff0000;
                *d = (unsigned short)Blend565_00843A00_00843A00(dv, t, a);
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
