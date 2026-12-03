// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
extern unsigned char g_B5093E_00868370; // 0xB5093E
extern short g_B50A80_00868370; // 0xB50A80
#pragma code_seg(".text$00868370")
void FUN_00868370_00868370(unsigned char f, unsigned *a, unsigned *b)
{
    if (f & 4)
    {
        *a = 0;
        *b = g_B5093E_00868370;
    }
    else if (f & 0x10)
    {
        *a = g_B5093E_00868370;
        *b = g_B50A80_00868370;
    }
}
#pragma code_seg()
