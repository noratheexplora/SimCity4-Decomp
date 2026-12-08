struct SS_00829530 { int a; unsigned short *p; int pitch; };
#pragma code_seg(".text$00829530")
void FUN_00829530_00829530(int w, int h, unsigned *dst, int dpitch, int a5, int a6, int a7, SS_00829530 s0)
{
    unsigned short *srow = s0.p;
    do {
        unsigned *d = dst; unsigned short *s = srow; int n = w;
        do {
            unsigned c = *s;
            unsigned x = ((c & 0x7c00) << 9) + ((c & 0x3e0) << 6) + ((c & 0x1f) << 3) + (-(int)((c >> 15) & 1) & 0xff000000);
            *d = ((x >> 5) & 0x70707) + x;
            d++; s++;
        } while (--n);
        dst = (unsigned *)((char *)dst + dpitch);
        srow = (unsigned short *)((char *)srow + s0.pitch);
    } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
