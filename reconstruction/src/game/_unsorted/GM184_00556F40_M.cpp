void __cdecl FUN_0090cf63(void *p);
struct G184R_00556F40 { virtual void d0(); virtual void d1(); virtual void Release(); };
struct G184B_00556F40 { void Base_00504E70(); };
struct G184D_00556F40 : G184B_00556F40 {
    char pad[0x2b8];
    void *a;
    char pad2[0x2c4 - 0x2bc];
    void *b;
    char pad3[0x2dc - 0x2c8];
    G184R_00556F40 *r;
    void F();
};
#pragma code_seg(".text$00556F40")
void G184D_00556F40::F()
{
    G184R_00556F40 *p = r;
    if (p) p->Release();
    if (b) FUN_0090cf63(b);
    if (a) FUN_0090cf63(a);
    Base_00504E70();
}
#pragma code_seg()
