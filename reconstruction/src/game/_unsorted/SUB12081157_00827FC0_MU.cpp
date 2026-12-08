struct SS_00827FC0 { int a; unsigned short *p; int pitch; };
#pragma code_seg(".text$00827FC0")
void FUN_00827fc0_00827FC0(int w, int h, short *dst, int dpitch, int a5, int a6, int a7, SS_00827FC0 s0,
    int b11, int b12, int b13, int b14, int b15, int b16, int b17, int b18, int b19, int b20, unsigned key)
{
    unsigned short *srow = s0.p;
    do {
        short *d = dst; unsigned short *s = srow; int n = w;
        do {
            unsigned c = *s;
            if ((c & 0xfff) != key) {
                unsigned g = (c & 0xf0) << 3;
                unsigned x = ((((c & 0xf00) << 3) + (c & 0xf)) << 1) + (((g >> 4) + g) & 0x7e0);
                *d = (short)(((x >> 4) & 0x801) + x);
            }
            d++; s++;
        } while (--n);
        dst = (short *)((char *)dst + dpitch);
        srow = (unsigned short *)((char *)srow + s0.pitch);
    } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
