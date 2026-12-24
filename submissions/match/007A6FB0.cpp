// Converts 32-bit pixels to opaque 4444 pixels, dithered with a 4 x 4 table.
extern const unsigned DAT_00ab82d8[4][4];
#pragma code_seg(".text$007A6FB0")
void FUN_007a6fb0(unsigned short* dst, int dstPitch, const unsigned* src, int srcPitch, int w, int h)
{
    srcPitch >>= 2;   // from bytes to pixels
    dstPitch >>= 1;
    do
    {
        const unsigned* row = DAT_00ab82d8[h & 3];
        int n = w;
        do
        {
            unsigned pixel = *src;
            unsigned red = ((unsigned char*)&pixel)[2] * 0xf1f1f1;
            unsigned green = ((pixel >> 8) & 0xff) * 0xf1f1f1;
            unsigned blue = (pixel & 0xff) * 0xf1f1f1;
            *dst = (unsigned short)((((green + row[n & 3]) >> 24) & 0xf0) + (((red + row[n & 3]) >> 20) & 0xf00)
                + (((blue + row[n & 3]) >> 28) & 0xf) + 0xf000);
            ++dst;
            ++src;
        }
        while (--n);
        src += srcPitch - w;
        dst += dstPitch - w;
    }
    while (--h);
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.6
