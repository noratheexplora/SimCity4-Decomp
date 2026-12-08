struct SS_008266C0 { int a; unsigned short *p; int pitch; };
#pragma code_seg(".text$008266C0")
void Blit_008266C0_008266C0(int w, int h, unsigned short *dst, int dpitch, int a5, int a6, int a7, SS_008266C0 s0)
{
    unsigned short *srow = s0.p;
    do {
        unsigned short *d = dst; unsigned short *s = srow; int n = w;
        do {
            unsigned c = *s;
            *d = (unsigned short)((c & 0xffe0) + (((c >> 4) & 0x20) + c));
            d++; s++;
        } while (--n);
        dst = (unsigned short *)((char *)dst + dpitch);
        srow = (unsigned short *)((char *)srow + s0.pitch);
    } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
