typedef void (__stdcall *G94F_0086A220)(void *);
extern void *DAT_00b5285c;
extern void *DAT_00b52860;
extern char DAT_00b50ff9;
#pragma code_seg(".text$0086A220")
void F0086A220()
{
    if (DAT_00b5285c != 0) { (*(G94F_0086A220**)DAT_00b5285c)[2](DAT_00b5285c); DAT_00b5285c = 0; }
    if (DAT_00b52860 != 0) { (*(G94F_0086A220**)DAT_00b52860)[2](DAT_00b52860); DAT_00b52860 = 0; }
    DAT_00b50ff9 = 0;
}
#pragma code_seg()
