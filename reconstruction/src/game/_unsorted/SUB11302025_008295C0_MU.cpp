// Copies a 1555 image into an 8888 one, expanding each 5-bit channel to 8 bits; skips colour-keyed pixels.
struct BlitDest_008295C0 { int width, height; unsigned int* bits; int pitch; int unused[4]; };
struct BlitSource_008295C0 { const unsigned short* bits; int pitch; int unused[10]; };
#pragma code_seg(".text$008295C0")
void Blit1555To8888Keyed_008295C0(BlitDest_008295C0 d, BlitSource_008295C0 s, unsigned int colorKey)
{
    const unsigned short* src = s.bits;
    do {
        unsigned int* dp = d.bits;
        const unsigned short* sp = src;
        int n = d.width;
        do {
            unsigned int c = *sp;
            if ((c & 0x7fff) != colorKey) {
                unsigned int v = (-(int)((c >> 15) & 1) & 0xff000000) + ((c & 0x7c00) << 9) + ((c & 0x3e0) << 6) + ((c & 0x1f) << 3);
                *dp = v + ((v >> 5) & 0x070707);
            }
            dp++;
            sp++;
        } while (--n);
        d.bits = (unsigned int*)((char*)d.bits + d.pitch);
        src = (const unsigned short*)((const char*)src + s.pitch);
    } while (--d.height);
}
#pragma code_seg()
// submitted: wave4-a; model claude-opus-5-5
