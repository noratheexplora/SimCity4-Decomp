extern void __cdecl FUN_00868890_00864D10(void);
extern unsigned char DAT_00b50a7b_00864D10;
#pragma code_seg(".text$00864D10")
unsigned char __cdecl SNDSYS_entercritical_00864D10(void)
{
    FUN_00868890_00864D10();
    return ++DAT_00b50a7b_00864D10;
}
#pragma code_seg()
