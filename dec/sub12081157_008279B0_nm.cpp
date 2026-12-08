struct SS { int a; unsigned short *p; int pitch; };
#pragma code_seg(".text$008279B0")
void FUN_008279b0(int w, int h, unsigned short *dst, int dpitch, int a5, int a6, int a7, SS s0)
{
    unsigned short *srow = s0.p;
    do {
        unsigned short *d = dst; unsigned short *s = srow; int n = w;
        do {
            unsigned c = *s;
            unsigned t = c >> 1;
            *d = (unsigned short)(((t & 0x3e0 & 0x3e0) + (t & 0x7c00 & 0xfc00) + (c & 0x1f)) | 0x8000);
            d++; s++;
        } while (--n);
        dst = (unsigned short *)((char *)dst + dpitch);
        srow = (unsigned short *)((char *)srow + s0.pitch);
    } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 008279B0
