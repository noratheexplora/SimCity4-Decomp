extern unsigned DAT_00aa835c[];
#pragma code_seg(".text$00623E60")
int __cdecl G151_First_00623E60(unsigned f)
{
    int i;
    for (i = 0; i < 12; i += 6) {
        if (DAT_00aa835c[i] & f) return i;
        if (DAT_00aa835c[i+1] & f) return i+1;
        if (DAT_00aa835c[i+2] & f) return i+2;
        if (DAT_00aa835c[i+3] & f) return i+3;
        if (DAT_00aa835c[i+4] & f) return i+4;
        if (DAT_00aa835c[i+5] & f) return i+5;
    }
    return i;
}
#pragma code_seg(".text$00623EC0")
int __cdecl G151_Lowest_00623EC0(unsigned f)
{
    return G151_First_00623E60(f & ~(f - 1));
}
#pragma code_seg()
