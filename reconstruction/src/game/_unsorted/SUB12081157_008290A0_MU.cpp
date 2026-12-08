struct SS_008290A0 { int a; unsigned short *p; int pitch; };
#pragma code_seg(".text$008290A0")
void FUN_008290a0_008290A0(int w, int h, unsigned *dst, int dpitch, int a5, int a6, int a7, SS_008290A0 s0,
    int b11, int b12, int b13, int b14, int b15, int b16, int b17, int b18, int b19, int b20, unsigned key)
{
    unsigned short *srow = s0.p;
    do {
        unsigned *d = dst; unsigned short *s = srow; int n = w;
        do {
            unsigned c = *s;
            if ((c & 0x7fff) != key) {
                unsigned x = ((c & 0x7c00) << 9) + ((c & 0x3e0) << 6) + ((c & 0x1f) << 3);
                *d = (((x >> 5) & 0x70707) + x) | 0xff000000;
            }
            d++; s++;
        } while (--n);
        dst = (unsigned *)((char *)dst + dpitch);
        srow = (unsigned short *)((char *)srow + s0.pitch);
    } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
