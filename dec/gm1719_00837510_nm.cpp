// NM 00837510 Blit565To1555 (D007): orig 316 B, ours 310 B, 84 diff lines; loop/regs match the D024 skeleton, 565->1555 pixel pack idiom (double masks, lea -0x8000, or 0xffff0000) not reproduced
struct Surf { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };

inline unsigned Blend555(unsigned d, unsigned s, int a)
{
    return ((((s & 0x3e0) - (d & 0x3e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0x7c00) +
            (((s & 0x7c1f) - (d & 0x7c1f)) * a + 0x4010 + (d & 0xfffffc1f) * 0x20 & 0xf83e0) | 0x100000) >> 5;
}

#pragma code_seg(".text$00837510")
void __cdecl Blit565(unsigned* spans, int n, Surf dst, Surf src, Par p)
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
            unsigned dv = *d;
            unsigned t = (unsigned short)(0x8000 | ((c >> 11) & 0x1f) << 10 | ((c >> 6) & 0x1f) << 5 | (c & 0x1f)) | 0xffff0000;
            *d = (unsigned short)Blend555(dv, t, a);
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
