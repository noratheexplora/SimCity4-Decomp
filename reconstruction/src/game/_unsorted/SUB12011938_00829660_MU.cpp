// Copies a 4444 image into an 8888 one, expanding each 4-bit channel to 8 bits.
struct BlitDest_00829660_00829660 { int width, height; unsigned int* bits; int pitch; int unused[4]; };
struct BlitSource_00829660_00829660 { const unsigned short* bits; int pitch; int unused[10]; };
#pragma code_seg(".text$00829660")
void Blit4444To8888_00829660_00829660(BlitDest_00829660_00829660 d, BlitSource_00829660_00829660 s)
{
    const unsigned short* src = s.bits;
    do {
        unsigned int* dp = d.bits;
        const unsigned short* sp = src;
        int n = d.width;
        do {
            unsigned int c = *sp;
            unsigned int v = ((c & 0xf000) << 16) + ((c & 0xf00) << 12) + ((c & 0xf0) << 8) + ((c & 0xf) << 4);
            *dp = v + ((v >> 4) & 0x0f0f0f0f);
            dp++;
            sp++;
        } while (--n);
        d.bits = (unsigned int*)((char*)d.bits + d.pitch);
        src = (const unsigned short*)((const char*)src + s.pitch);
    } while (--d.height);
}
#pragma code_seg()
// submitted: wave8-a; model claude-opus-5-5
