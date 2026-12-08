//@@block 007A6FB0
extern const unsigned DAT_00ab82d8[4][4];
#pragma code_seg(".text$007A6FB0")
void FUN_007a6fb0(unsigned short* dst, int dstPitch, const unsigned* src, int srcPitch, int w, int h)
{
    int srcSkip = (srcPitch >> 2) - w;
    int dstSkip = (dstPitch >> 1) - w;
    do
    {
        const unsigned* row = DAT_00ab82d8[h & 3];
        int n = w;
        do
        {
            unsigned v = *src;
            unsigned r = ((unsigned char*)&v)[2] * 0xf1f1f1;
            unsigned g = ((v >> 8) & 0xff) * 0xf1f1f1;
            unsigned b = (v & 0xff) * 0xf1f1f1;
            *dst = (unsigned short)((((g + (row[n & 3])) >> 24) & 0xf0) + (((r + (row[n & 3])) >> 20) & 0xf00) + (((b + (row[n & 3])) >> 28) & 0xf) + 0xf000);
            ++dst;
            ++src;
        }
        while (!(!--n));
        src += srcSkip;
        dst += dstSkip;
    }
    while (--h);
}
#pragma code_seg()


