//@@block 006E9D30
void __cdecl FUN_0090cf63(void *p);
struct gm1254_I0_6E9 { virtual void x0(); };
struct gm1254_I1_6E9 { virtual void x1(); };
struct gm1254_I2_6E9 { virtual void x2(); };
struct gm1254_M6E9 { int a; ~gm1254_M6E9(); };
struct gm1254_V6E9 { void *b, *e, *c; ~gm1254_V6E9() { if (b) FUN_0090cf63(b); } };
struct gm1254_D6E9 : gm1254_I0_6E9, gm1254_I1_6E9, gm1254_I2_6E9 {
    char padc[0x44 - 0xc];
    gm1254_M6E9 m44;
    gm1254_V6E9 v48;
    gm1254_V6E9 v54;
    void x0();
    void x1();
    void x2();
    ~gm1254_D6E9();
};
#pragma code_seg(".text$006E9D30")
gm1254_D6E9::~gm1254_D6E9()
{
}
#pragma code_seg()

