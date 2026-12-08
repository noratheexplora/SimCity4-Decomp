struct SS_00829130 { int a; unsigned short *p; int pitch; };
#pragma code_seg(".text$00829130")
void FUN_00829130_00829130(int w, int h, unsigned *dst, int dpitch, int a5, int a6, int a7, SS_00829130 s0)
{
    unsigned short *srow = s0.p;
    do {
        unsigned *d = dst; unsigned short *s = srow; int n = w;
        do {
            unsigned c = *s;
            unsigned x = (((((c & 0xf00) << 4) + (c & 0xf0)) << 4) + (c & 0xf)) << 4;
            *d = (((x >> 4) & 0xf0f0f) + x) | 0xff000000;
            d++; s++;
        } while (--n);
        dst = (unsigned *)((char *)dst + dpitch);
        srow = (unsigned short *)((char *)srow + s0.pitch);
    } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
