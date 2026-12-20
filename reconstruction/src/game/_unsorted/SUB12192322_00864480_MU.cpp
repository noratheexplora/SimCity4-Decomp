struct SpanSurface_00864480 { int bits; int stride; int w, h, f4, f5; };
#pragma code_seg(".text$00864480")
extern "C" void __cdecl FUN_00864480_00864480(unsigned *spans, int count, SpanSurface_00864480 dst, SpanSurface_00864480 src,
                                     int, int, int, int, int, unsigned color, int enable)
{
    do {
        unsigned a = spans[0];
        unsigned b = spans[1];
        spans += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned char *d = (unsigned char *)(dst.bits + dst.stride * y) + x;
        for (int n = b - a; n != 0; --n) {
            if (enable)
                *d = 0xff;
            ++d;
        }
    } while (--count);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
