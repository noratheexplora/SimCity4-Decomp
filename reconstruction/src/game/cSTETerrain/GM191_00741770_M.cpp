struct G191_00741770 {
    char pad[0x28]; unsigned w; unsigned h; char pad2[8]; unsigned stride; char pad3[0x6c - 0x3c]; char *cells;
    int Get(unsigned x, unsigned y);
};
#pragma code_seg(".text$00741770")
int G191_00741770::Get(unsigned x, unsigned y)
{
    if (x >= w) return 0; if (y >= h) return 0;
    {
        unsigned c = *(unsigned short *)(cells + 0x22 + (stride * y + x) * 0x24);
        int r = 0;
        if (c & 0x20) r = 1;
        if (c & 0x40) r |= 2;
        if (c & 0x200) r |= 4;
        if (c & 0x2000) r |= 8;
        return r;
    }
}
#pragma code_seg()
