struct SS_00828EE0 { int a; unsigned short *p; int pitch; };
#pragma code_seg(".text$00828EE0")
void FUN_00828ee0_00828EE0(int w, int h, unsigned *dst, int dpitch, int a5, int a6, int a7, SS_00828EE0 s0)
{
    unsigned short *srow = s0.p;
    do {
        unsigned *d = dst; unsigned short *s = srow; int n = w;
        do {
            unsigned c = *s;
            unsigned r = c & 0xf800;
            unsigned g = (c & 0x7e0) << 5;
            unsigned x = (((r << 5) + (c & 0x1f)) << 3) + (((g >> 6) + g) & 0xff00);
            *d = (((x >> 5) & 0x70007) + x) | 0xff000000;
            d++; s++;
        } while (--n);
        dst = (unsigned *)((char *)dst + dpitch);
        srow = (unsigned short *)((char *)srow + s0.pitch);
    } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
