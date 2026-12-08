struct SS_008267B0 { int a; unsigned *p; int pitch; };
#pragma code_seg(".text$008267B0")
void FUN_008267b0_008267B0(int w, int h, unsigned short *dst, int dpitch, int a5, int a6, int a7, SS_008267B0 s0)
{
    unsigned *src = s0.p;
    do {
        unsigned short *d = dst; unsigned *s = src; int n = w;
        do {
            unsigned v = *s;
            *d = (unsigned short)(((v & 0xf800f8) * 0x21 + (v & 0xfc00) * 8) >> 8);
            d++; s++;
        } while (--n);
        dst = (unsigned short *)((char *)dst + dpitch);
        src = (unsigned *)((char *)src + s0.pitch);
    } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
