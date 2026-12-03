#pragma code_seg(".text$007A6E60")
void __cdecl G213Up_007A6E60_007A6E60(int *dst, int dstStride, int *src, int srcStride, unsigned w, unsigned h)
{
    long ss = srcStride >> 2;
    int ds = dstStride >> 2;
    int *r1 = dst;
    int *r0 = ds + dst;
    h = (unsigned)(h >> 1);
    do
    {
        unsigned x = w >> 1;
        do
        {
            int v = *src;
            r0[1] = v;
            r0[0] = v;
            r1[1] = v;
            r1[0] = v;
            src++;
            r1 += 2;
            r0 += 2;
        }
        while (--x);
        src += ss - (w >> 1);
        r1 += ds * 2 - w;
        r0 += ds * 2 - w;
    }
    while (--h);
}
#pragma code_seg()
