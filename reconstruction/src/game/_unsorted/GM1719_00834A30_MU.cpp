struct Surf_00834A30 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00834A30 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };

inline unsigned Blend555_00834A30(unsigned d, unsigned s, int a)
{
    return ((((s & 0x3e0) - (d & 0x3e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0x7c00) +
            (((s & 0x7c1f) - (d & 0x7c1f)) * a + 0x4010 + (d & 0xfffffc1f) * 0x20 & 0xf83e0) | 0x100000) >> 5;
}

inline unsigned Blend4444_00834A30(unsigned d, unsigned s, int a)
{
    return ((((s & 0xf0) - (d & 0xf0)) * a + ((d & 0xfffffff0) + 8) * 0x10 & 0xf00) +
            (((s & 0xf0f) - (d & 0xf0f)) * a + 0x808 + (d & 0xffffff0f) * 0x10 & 0xf0f0) | 0xf0000) >> 4;
}

#pragma code_seg(".text$00834A30")
void __cdecl BlitKey1555_00834A30(unsigned* spans, int n, Surf_00834A30 dst, Surf_00834A30 src, Par_00834A30 p)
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
                unsigned t = c | 0xffff0000;
                *d = (unsigned short)Blend555_00834A30(dv, t, a);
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

#pragma code_seg(".text$00849790")
void __cdecl BlitKey4444_00834A30(unsigned* spans, int n, Surf_00834A30 dst, Surf_00834A30 src, Par_00834A30 p)
{
    int a = p.alpha >> 28;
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
            if ((c & 0xfff) != p.c) {
                unsigned dv = *d;
                unsigned t = c | 0xffff0000;
                *d = (unsigned short)Blend4444_00834A30(dv, t, a);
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
