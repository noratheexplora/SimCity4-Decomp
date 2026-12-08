struct SS_00827B20 { int a; unsigned short *p; int pitch; };
#pragma code_seg(".text$00827B20")
void FUN_00827b20_00827B20(int w, int h, unsigned short *dst, int dpitch, int a5, int a6, int a7, SS_00827B20 s0)
{
    unsigned short *srow = s0.p;
    do {
        unsigned short *d = dst; unsigned short *s = srow; int n = w;
        do {
            unsigned c = *s;
            unsigned x = ((c & 0xf00) << 3) + ((c & 0xf0) << 2) + ((c & 0xf) << 1);
            *d = (unsigned short)((((x >> 4) & 0x421) + x) | 0x8000);
            d++; s++;
        } while (--n);
        dst = (unsigned short *)((char *)dst + dpitch);
        srow = (unsigned short *)((char *)srow + s0.pitch);
    } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
