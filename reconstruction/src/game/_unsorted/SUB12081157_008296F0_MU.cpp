struct SS_008296F0 { int a; unsigned short *p; int pitch; };
#pragma code_seg(".text$008296F0")
void FUN_008296f0_008296F0(int w, int h, unsigned *dst, int dpitch, int a5, int a6, int a7, SS_008296F0 s0,
    int b11, int b12, int b13, int b14, int b15, int b16, int b17, int b18, int b19, int b20, unsigned key)
{
    unsigned short *srow = s0.p;
    do {
        unsigned *d = dst; unsigned short *s = srow; int n = w;
        do {
            unsigned c = *s;
            if ((c & 0xfff) != key) {
                unsigned x = (((((((c >> 12) << 12) << 4) + (c & 0xf00)) << 4) + (c & 0xf0)) << 4) + (c & 0xf);
                x <<= 4;
                *d = ((x >> 4) & 0xf0f0f0f) + x;
            }
            d++; s++;
        } while (--n);
        dst = (unsigned *)((char *)dst + dpitch);
        srow = (unsigned short *)((char *)srow + s0.pitch);
    } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
