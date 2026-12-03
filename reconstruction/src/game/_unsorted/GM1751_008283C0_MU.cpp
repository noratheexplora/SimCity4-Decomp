struct Img_8283C0_008283C0 { int a, b, c, d; const unsigned short *p; int stride; };
#pragma code_seg(".text$008283C0")
void __cdecl Conv_8283C0_008283C0(int w, int h, unsigned short *dst, int dstStride, Img_8283C0_008283C0 img)
{
    const unsigned short *s = img.p;
    do {
        int n = w;
        int i = 0;
        do {
            unsigned v = s[i];
            unsigned r = (v & 0x8000) + ((v & 0xf) + ((v & 0xf0) + (v & 0xf00) * 2) * 2) * 2;
            dst[i] = (unsigned short)(r + ((r >> 4) & 0x421));
            i++;
        } while (--n);
        dst = (unsigned short *)((char *)dst + dstStride);
        s = (const unsigned short *)((const char *)s + img.stride);
    } while (--h);
}
#pragma code_seg()
