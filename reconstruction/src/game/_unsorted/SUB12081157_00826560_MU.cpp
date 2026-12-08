struct Surf_00826560 { char p0[0x3a]; unsigned char bpp; char p3b; unsigned char *bits; int pitch;
  void SetPixel(int x, int y, unsigned c); };
#pragma code_seg(".text$00826560")
void Surf_00826560::SetPixel(int x, int y, unsigned c)
{
    unsigned char *p = bits + pitch * y + bpp * x;
    switch (bpp) {
    case 2: *(unsigned short *)p = (unsigned short)c; return;
    case 4: *(unsigned *)p = c; return;
    case 3:
        p[2] = (unsigned char)(c >> 16);
        p[1] = (unsigned char)(c >> 8);
    default:
        p[0] = (unsigned char)c;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
