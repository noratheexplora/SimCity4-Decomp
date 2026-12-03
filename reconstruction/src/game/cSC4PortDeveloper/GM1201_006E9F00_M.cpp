//@@block 006E9F00
extern char PTR_FUN_00ab2790;
extern char PTR_FUN_00ab2780;
extern char PTR_FUN_00ab2768;
int FUN_0090cf63(...);
int FUN_005e5620(...);
struct L6E9 { void FUN_005650a0(); };
struct B6E9 {
    int p;
    void Free() { if (p != 0) { FUN_0090cf63(p); } }
};
struct C6E9 {
    void *vt0, *vt4, *vt8;
    char pad0c[0x44 - 0x0c];
    L6E9 list44;
    B6E9 buf48;
    char pad4c[0x54 - 0x4c];
    B6E9 buf54;
    C6E9 *Dtor_006E9F00(unsigned char flags);
};
#pragma code_seg(".text$006E9F00")
C6E9 *C6E9::Dtor_006E9F00(unsigned char flags)
{
    vt0 = &PTR_FUN_00ab2790;
    vt4 = &PTR_FUN_00ab2780;
    vt8 = &PTR_FUN_00ab2768;
    buf54.Free();
    buf48.Free();
    list44.FUN_005650a0();
    if (flags & 1)
    {
        FUN_005e5620(this);
    }
    return this;
}
#pragma code_seg()



