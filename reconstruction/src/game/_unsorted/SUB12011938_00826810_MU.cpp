struct BlitDest_00826810 { int width, height; unsigned short* bits; int pitch; int unused[4]; };
struct BlitSource_00826810 { const unsigned int* bits; int pitch; int unused[10]; };
#pragma code_seg(".text$00826810")
void Blit888To565Keyed_00826810(BlitDest_00826810 d, BlitSource_00826810 s, unsigned int colorKey)
{
    const unsigned int* src = s.bits;
    do {
        unsigned short* dp = d.bits;
        const unsigned int* sp = src;
        int n = d.width;
        do {
            unsigned int c = *sp;
            if ((c & 0xffffff) != colorKey)
                *dp = (unsigned short)(((c & 0xf800f8) * 0x21 + (c & 0xfc00) * 8) >> 8);
            dp++;
            sp++;
        } while (--n);
        d.bits = (unsigned short*)((char*)d.bits + d.pitch);
        src = (const unsigned int*)((const char*)src + s.pitch);
    } while (--d.height);
}
#pragma code_seg()
// submitted: wave8-b; model claude-opus-5-5
