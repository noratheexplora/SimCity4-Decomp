struct SS_00828F70 { int a; unsigned short *p; int pitch; };
#pragma code_seg(".text$00828F70")
void G259B_00828F70_00828F70(int w, int h, unsigned *dst, int dpitch, int a5, int a6, int a7, SS_00828F70 s0,
    int b11, int b12, int b13, int b14, int b15, int b16, int b17, int b18, int b19, int b20, unsigned key)
{
    unsigned short *srow = s0.p;
    do {
        unsigned *d = dst; unsigned short *s = srow; int n = w;
        do {
            unsigned c = *s;
            if ((c & 0xffff) != key) {
                unsigned r = c & 0xf800;
                unsigned g = (c & 0x7e0) << 5;
                unsigned x = (((r << 5) + (c & 0x1f)) << 3) + (((g >> 6) + g) & 0xff00);
                *d = (((x >> 5) & 0x70007) + x) | 0xff000000;
            }
            d++; s++;
        } while (--n);
        dst = (unsigned *)((char *)dst + dpitch);
        srow = (unsigned short *)((char *)srow + s0.pitch);
    } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
