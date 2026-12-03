//@@block 00624920
struct OF624_00624920 { int a, b, c; void FUN_005ea080(); };
extern void *PTR_FUN_00aa825c_00624920;
extern void *PTR_FUN_00aa8244_00624920;
void *__cdecl FUN_005e55e0_00624920(unsigned n);
inline OF624_00624920 *Init624_00624920(OF624_00624920 *o)
{
    o->FUN_005ea080();
    *(void **)o = &PTR_FUN_00aa825c_00624920;
    ((void **)o)[1] = &PTR_FUN_00aa8244_00624920;
    return o;
}
struct Mg624_00624920 {
    virtual void v0_00624920(); virtual void v1_00624920(); virtual void v2_00624920(); virtual void v3(); virtual void v4(); virtual void v5_00624920();
    virtual void Reg(int, int, int, int, int, OF624_00624920 *, int, int, int, int, int);
};
extern Mg624_00624920 *DAT_00b43d00_00624920;
struct T624_00624920 {
    virtual void v0_00624920(); virtual void v1_00624920(); virtual void v2_00624920(); virtual void v3(); virtual void v4(); virtual void v5_00624920();
    virtual void v6_00624920(); virtual void v7_00624920(); virtual void v8_00624920(); virtual void v9_00624920(); virtual void v10_00624920(); virtual void v11_00624920();
    virtual void v12_00624920(); virtual void v13_00624920(); virtual void v14_00624920(); virtual void v15_00624920(); virtual void v16_00624920();
    virtual void Done_00624920();
    char pad[0x20c]; int f210;
    void F();
};
#pragma code_seg(".text$00624920")
void T624_00624920::F()
{
    if (f210)
    {
        Mg624_00624920 *m = DAT_00b43d00_00624920;
        OF624_00624920 *p = (OF624_00624920 *)FUN_005e55e0_00624920(0xc);
        OF624_00624920 *o = p ? Init624_00624920(p) : 0;
        m->Reg(1, f210, 1, 0x2001, 0, o, 0, 0, 0, 0, 0);
    }
    Done_00624920();
}
#pragma code_seg()


