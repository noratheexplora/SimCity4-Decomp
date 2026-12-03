//@@block 00741B80
struct KICell { float h; char pad[0x20]; };
struct KITer {
    char pad[0x28]; unsigned w; unsigned hgt; char pad2[0x38 - 0x30]; unsigned stride; char pad3[0x6c - 0x3c]; KICell *cells; char pad4[0x7c - 0x70]; float level; char pad5[0x84 - 0x80]; int nbr[8];
    bool Check(unsigned idx);
};
#pragma code_seg(".text$00741B80")
bool KITer::Check(unsigned idx)
{
    KICell *c = cells;
    if (c[idx].h <= level) return false;
    int x = idx % stride;
    int y = idx / stride;
    unsigned char m = 0xff;
    if (x < 1) m = 0x7c;
    if ((unsigned)x >= w) m &= 0xc7;
    if (y < 1) m &= 0xf1;
    if ((unsigned)y >= hgt) m &= 0x1f;
    for (int i = 0; i < 8; i += 2) {
        if (m & (1 << i)) {
            if (c[nbr[i] + idx].h < level) return true;
        }
    }
    return false;
}
#pragma code_seg()




