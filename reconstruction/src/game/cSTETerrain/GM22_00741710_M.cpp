struct G22T { char pad[0x28]; unsigned w; unsigned h; unsigned char Nb(int x, int y); };
#pragma code_seg(".text$00741710")
unsigned char G22T::Nb(int x, int y)
{
    unsigned char m = 0xff;
    if (x < 1) m = 0x7c;
    if ((unsigned)x >= w) m &= 0xc7;
    if (y < 1) m &= 0xf1;
    if ((unsigned)y >= h) m &= 0x1f;
    return m;
}
#pragma code_seg()
