struct BlitSurface_008291B0 {
    void *bits;
    int pitch;
    int width;
    int height;
    int format;
    int extra;
};
#pragma code_seg(".text$008291B0")
void ConvertX4R4G4B4ToA8R8G8B8_008291B0(int width, int height, BlitSurface_008291B0 dstS, BlitSurface_008291B0 srcS, int a14, int a15, int a16, int a17,
    int a18, int a19, unsigned int colorKey)
{
    unsigned char *dst = (unsigned char *)dstS.bits;
    const unsigned char *src = (const unsigned char *)srcS.bits;
    do {
        unsigned int *d = (unsigned int *)dst;
        const unsigned short *s = (const unsigned short *)src;
        int n = width;
        do {
            unsigned int c = *s;
            if ((c & 0xfff) != colorKey) {
                unsigned int t = ((((c & 0xf00) << 4) + (c & 0xf0)) << 4) + (c & 0xf);
                t <<= 4;
                *d = (t + ((t >> 4) & 0xf0f0f)) | 0xff000000;
            }
            d++;
            s++;
        } while (--n);
        dst += dstS.pitch;
        src += srcS.pitch;
    } while (--height);
}
#pragma code_seg()
// submitted: wave6-d; model claude-opus-5-5
