//@@block 0046C5A0
#include <string>
extern char V_a80810;
extern volatile unsigned g_B21600;
void *__cdecl Alloc_90CF54(unsigned n);
struct Str {
    void *vp; char *a, *b, *c; int d;
    void Init() {
        a = 0; b = 0; c = 0;
        char *p = (char *)Alloc_90CF54(8);
        a = p; b = p; c = p + 8;
        *p = 0;
        d = 0;
        vp = &V_a80810;
    }
};
struct __declspec(novtable) gm1277_IS_46C { virtual void f0() = 0; };
struct gm1277_RZS_46C : gm1277_IS_46C, std::string
{
    gm1277_RZS_46C() : rc(0) {}
    virtual ~gm1277_RZS_46C() {}
    virtual void f0();
    unsigned rc;
};
extern unsigned gm1277_g_B21600;
struct gm1277_G_46C { unsigned v; gm1277_G_46C() : v(gm1277_g_B21600) {} };
struct gm1277_TI_46C {
    char pad[0x18]; gm1277_RZS_46C s; char pad2[0xe8 - 0x2c]; gm1277_G_46C e8, ec, f0; char pad3[0x100 - 0xf4]; int i100;
    gm1277_TI_46C();
};
#pragma code_seg(".text$0046C5A0")
gm1277_TI_46C::gm1277_TI_46C() : i100(0)
{
}
#pragma code_seg()




