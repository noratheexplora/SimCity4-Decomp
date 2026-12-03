struct G21Dir { void F00460090(); };
extern unsigned DAT_00b21544;
extern G21Dir DAT_00b214f8;
extern void __cdecl F009ef059(void (__cdecl *f)(void));
extern void __cdecl F00a7ae10(void);
#pragma code_seg(".text$00460F80")
G21Dir *__cdecl G21GetDir()
{
    if (!(DAT_00b21544 & 1)) {
        DAT_00b21544 |= 1;
        DAT_00b214f8.F00460090();
        F009ef059(F00a7ae10);
    }
    return &DAT_00b214f8;
}
#pragma code_seg()
