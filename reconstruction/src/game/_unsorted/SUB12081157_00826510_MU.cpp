struct Img826_00826510 { char pad[0x3a]; unsigned char bpp; char pad3b; unsigned char *bits; int pitch; };
#pragma code_seg(".text$00826510")
extern "C" unsigned __fastcall FUN_00826510_00826510(Img826_00826510 *im, int, int x, int y)
{
    unsigned char *p = im->bits + im->pitch * y + im->bpp * x;
    switch (im->bpp) {
    case 2: return *(unsigned short *)p;
    case 3: return p[0] | (p[1] << 8) | (p[2] << 16);
    case 4: return *(unsigned *)p;
    }
    return *p;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
