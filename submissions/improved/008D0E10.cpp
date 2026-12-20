#pragma code_seg(".text$008D0E10")
void __cdecl TintDXT3(unsigned short *dst, int dpitch, unsigned short *src, int spitch, unsigned int w, unsigned int h, unsigned int color)
{
    w >>= 2;
    dpitch -= w * 16;
    spitch -= w * 16;
    unsigned int cr = (color >> 19) & 0x1f;
    unsigned int cg = (color >> 11) & 0x1f;
    unsigned int cb = (color >> 3) & 0x1f;
    h >>= 2;
    do
    {
        unsigned int n = w;
        do
        {
            unsigned int c0 = src[4];
            unsigned int c1 = src[5];
            unsigned int idx = *(unsigned int *)(src + 2);
            unsigned int a = (((c0 & 0xf800) * cr + (c0 & 0x1f) * cb + 0x10010) & 0x3e03e0) + (((c0 & 0x7e0) * cg + 0x400) & 0xf800);
            unsigned int b = (((c1 & 0xf800) * cr + (c1 & 0x1f) * cb + 0x10010) & 0x3e03e0) + (((c1 & 0x7e0) * cg + 0x400) & 0xf800);
            *(unsigned int *)dst = *(unsigned int *)src;
            *(unsigned int *)(dst + 2) = *(unsigned int *)(src + 2);
            a >>= 6;
            b >>= 6;
            if (c0 > c1)
            {
                if (a < b)
                {
                    dst[4] = (unsigned short)b;
                    dst[5] = (unsigned short)a;
                    idx = ~idx;
                }
                else
                {
                    dst[5] = (unsigned short)b;
                    dst[4] = (unsigned short)a;
                    if (a == b)
                        idx = 0;
                }
            }
            else
            {
                if (a > b)
                {
                    dst[4] = (unsigned short)b;
                    dst[5] = (unsigned short)a;
                    idx ^= (~idx >> 1) & 0x55555555;
                }
                else
                {
                    dst[4] = (unsigned short)a;
                    dst[5] = (unsigned short)b;
                }
            }
            dst[4] = (unsigned short)a;
            dst[5] = (unsigned short)b;
            *(unsigned int *)(dst + 6) = idx;
            src += 8;
            dst += 8;
        } while (--n);
        dst = (unsigned short *)((char *)dst + dpitch);
        src = (unsigned short *)((char *)src + spitch);
    } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 008D0E10
// cleaner: clean replacement of a volatile draft
