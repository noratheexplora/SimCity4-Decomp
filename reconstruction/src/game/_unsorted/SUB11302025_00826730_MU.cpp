// Copies a 15-bit (555) image into a 16-bit (565) one, skipping pixels equal to the colour key.
struct BlitDest_00826730 { int width, height; unsigned short* bits; int pitch; int unused[4]; };
struct BlitSource_00826730 { const unsigned short* bits; int pitch; int unused[10]; };
#pragma code_seg(".text$00826730")
void Blit555To565Keyed_00826730(BlitDest_00826730 d, BlitSource_00826730 s, unsigned int colorKey)
{
    const unsigned short* src = s.bits;
    do {
        unsigned short* dp = d.bits;
        const unsigned short* sp = src;
        int n = d.width;
        do {
            unsigned int c = *sp;
            if ((c & 0x7fff) != colorKey)
                *dp = (unsigned short)((c & 0xffe0) + ((c >> 4) & 0x20) + c);
            sp++;
            dp++;
        } while (--n);
        d.bits = (unsigned short*)((char*)d.bits + d.pitch);
        src = (const unsigned short*)((const char*)src + s.pitch);
    } while (--d.height);
}
#pragma code_seg()
// submitted: wave4-a; model claude-opus-5-5
