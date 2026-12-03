//@@block 004EDD80
extern char PTR_FUN_00a940a4;
extern char PTR_FUN_00a94090;
void __cdecl FUN_0090cf63(void *p);
void __cdecl FUN_005e5620(void *p);
struct gm1253_D_U { virtual void u0(); virtual void u1(); virtual void Release(); };
struct gm1253_D_RP { gm1253_D_U *p; ~gm1253_D_RP() { if (p) p->Release(); } };
struct __declspec(novtable) gm1253_D_I { virtual void s0(); };
struct gm1253_D_SB { void *p, *f, *e; ~gm1253_D_SB() { if (p) FUN_0090cf63(p); } };
struct gm1253_D_S : gm1253_D_I, gm1253_D_SB { int ref; virtual void s0(); ~gm1253_D_S() {} };
struct gm1253_D_D {
    void *vt0, *vt4;
    int m8;
    gm1253_D_S sc;
    char pad20[0x24 - 0x20];
    gm1253_D_RP r24;
    ~gm1253_D_D() { vt0 = &PTR_FUN_00a940a4; vt4 = &PTR_FUN_00a94090; }
    gm1253_D_D *DelDtor(unsigned char flags);
};
#pragma code_seg(".text$004EDD80")
gm1253_D_D *gm1253_D_D::DelDtor(unsigned char flags)
{
    this->gm1253_D_D::~gm1253_D_D();
    if ((flags & 1) != 0) {
        FUN_005e5620(this);
    }
    return this;
}
#pragma code_seg()



