struct G42C { bool F(unsigned x, unsigned *a, unsigned *b, unsigned *c, unsigned y); };
#pragma code_seg(".text$006DFAC0")
bool G42C::F(unsigned x, unsigned *a, unsigned *b, unsigned *c, unsigned y)
{
    *a = 0x4301; b[0] = 0; b[1] = 0; b[2] = 0; *c = 0x11882;
    return true;
}
#pragma code_seg()
