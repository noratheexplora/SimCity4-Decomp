//@@block 00762E70
#include <list>
struct __declspec(novtable) gm1254_I0_762E { virtual void x0(); };
struct gm1254_I1_762E { virtual void x1(); };
struct gm1254_C762E : gm1254_I0_762E, gm1254_I1_762E
{
    int i8;
    char b0c;
    std::list<int> l10;
    int i14;
    gm1254_C762E();
    void x0();
    void x1();
};
#pragma code_seg(".text$00762E70")
gm1254_C762E::gm1254_C762E() : i8(0), b0c(0), i14(0)
{
}
#pragma code_seg()

