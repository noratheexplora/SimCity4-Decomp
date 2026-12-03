struct Surf_00846210_00846210 { int base; int pitch; int pad[15]; unsigned a; };
#pragma code_seg(".text$00846210")
void FUN_00846210_00846210(unsigned *sp, int rows, Surf_00846210_00846210 s)
{
    unsigned al = s.a >> 0x1b;
    do
    {
        unsigned v = sp[0];
        unsigned e = sp[1];
        sp += 2;
        unsigned short *d = (unsigned short *)((v >> 16) * s.pitch + s.base + (v & 0xffff) * 2);
        for (int n = e - v; n != 0; n--)
        {
            unsigned p = *d;
            *d = (unsigned short)(((((0x7e0 - (p & 0x7e0)) * al + ((p & 0xffffffe0) + 0x10) * 0x20) & 0xfc00) +
                 (((p & 0xfffff81f) * 0x20 + 0x8010 + (0xf81f - (p & 0xf81f)) * al) & 0x1f03e0)) >> 5);
            d++;
        }
        rows--;
    }
    while (rows != 0);
}
#pragma code_seg()
