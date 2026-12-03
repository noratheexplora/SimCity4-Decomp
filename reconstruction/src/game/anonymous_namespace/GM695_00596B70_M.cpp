//@@block 00596B70
void *FUN_005e55e0(unsigned);
struct C { void *vt; __forceinline void *operator new(unsigned n) { return FUN_005e55e0(n); } };
#define D(v) extern char PTR_FUN_##v; struct E_##v : C { __forceinline E_##v() { vt = &PTR_FUN_##v; } };
D(00a9feac) D(00a9fe9c) D(00a9fe8c) D(00a9fe7c) D(00a9fe6c) D(00a9fe5c) D(00a9fe4c) D(00a9fe3c)
D(00a9fe2c) D(00a9fe1c) D(00a9fe0c) D(00a9fdfc) D(00a9fdec) D(00a9fddc)
extern char PTR_FUN_00a9fdc0;
struct E16 : C { char pad[0x14]; void FUN_00595850(); __forceinline E16() { FUN_00595850(); vt = &PTR_FUN_00a9fdc0; } };
struct E17 { void *FUN_00596f20(); };
extern void *DAT_00b0a2c4, *DAT_00b0a2c8, *DAT_00b0a2cc, *DAT_00b0a2d0, *DAT_00b0a2d4, *DAT_00b0a2d8, *DAT_00b0a2dc, *DAT_00b0a2e0, *DAT_00b0a2e4;
extern void *DAT_00b0a2e8, *DAT_00b0a2ec, *DAT_00b0a2f0, *DAT_00b0a2f4, *DAT_00b0a2f8, *DAT_00b0a2fc, *DAT_00b0a300, *DAT_00b0a304, *DAT_00b0a308, *DAT_00b0a30c;
struct TC_00676b80 { void FUN_00676b80(void *, void *); void FUN_00596b70(); };
#pragma code_seg(".text$00596B70")
void TC_00676b80::FUN_00596b70()
{
    FUN_00676b80(DAT_00b0a2c4, new E_00a9feac);
    FUN_00676b80(DAT_00b0a2c8, new E_00a9fe9c);
    FUN_00676b80(DAT_00b0a2cc, new E_00a9fe8c);
    FUN_00676b80(DAT_00b0a2d0, new E_00a9fe7c);
    FUN_00676b80(DAT_00b0a2d4, new E_00a9fe6c);
    FUN_00676b80(DAT_00b0a2d8, new E_00a9fe5c);
    FUN_00676b80(DAT_00b0a2dc, new E_00a9fe4c);
    FUN_00676b80(DAT_00b0a2e0, new E_00a9fe3c);
    FUN_00676b80(DAT_00b0a2e4, new E_00a9fe2c);
    FUN_00676b80(DAT_00b0a2e8, new E_00a9fe1c);
    FUN_00676b80(DAT_00b0a2ec, new E_00a9fe1c);
    FUN_00676b80(DAT_00b0a2f0, new E_00a9fe1c);
    FUN_00676b80(DAT_00b0a2f4, new E_00a9fe1c);
    FUN_00676b80(DAT_00b0a2f8, new E_00a9fe0c);
    FUN_00676b80(DAT_00b0a2fc, new E_00a9fdfc);
    FUN_00676b80(DAT_00b0a300, new E_00a9fdec);
    FUN_00676b80(DAT_00b0a304, new E_00a9fddc);
    FUN_00676b80(DAT_00b0a308, new E16);
    void *p = FUN_005e55e0(0x18);
    FUN_00676b80(DAT_00b0a30c, p ? ((E17 *)p)->FUN_00596f20() : 0);
}
#pragma code_seg()



