//@@block 006D5860
extern char PTR_FUN_00ab20ac;
extern char PTR_FUN_00ab209c;
extern char PTR_FUN_00ab2084;
void __cdecl FUN_0090cf63(void *p);
void __cdecl FUN_005e5620(void *p);
struct gm1253_A_L { int h; void Dtor_00413fe0(); };
struct gm1253_A_B {
    void *p;
    void Free() { if (p != 0) { FUN_0090cf63(p); } }
};
struct gm1253_A_C {
    void *vt0, *vt4, *vt8;
    char pad0c[0x18 - 0x0c];
    gm1253_A_L l18;
    gm1253_A_L l1c;
    char pad20[0x38 - 0x20];
    gm1253_A_B b38;
    gm1253_A_C *Dtor_006D5860(unsigned char flags);
};
#pragma code_seg(".text$006D5860")
gm1253_A_C *gm1253_A_C::Dtor_006D5860(unsigned char flags)
{
    vt0 = &PTR_FUN_00ab20ac;
    vt4 = &PTR_FUN_00ab209c;
    vt8 = &PTR_FUN_00ab2084;
    b38.Free();
    l1c.Dtor_00413fe0();
    l18.Dtor_00413fe0();
    if (flags & 1)
    {
        FUN_005e5620(this);
    }
    return this;
}
#pragma code_seg()



