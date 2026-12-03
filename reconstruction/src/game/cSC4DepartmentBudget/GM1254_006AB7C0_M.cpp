//@@block 006AB7C0
#include <string>
void __cdecl FUN_005e5620(void *p);
struct gm1254_R6AB { virtual void u0(); virtual void u1(); virtual void Release(); };
struct gm1254_Str6AB { virtual void i0(); std::string s; ~gm1254_Str6AB() {} };
struct gm1254_RP6AB { gm1254_R6AB *p; ~gm1254_RP6AB() { if (p) p->Release(); } };
struct gm1254_I0_6AB { virtual void x0(); };
struct gm1254_I1_6AB { virtual void x1(); };
struct gm1254_S6AB : gm1254_I0_6AB, gm1254_I1_6AB {
    char pad8[4];
    gm1254_Str6AB sc;
    char pad1c[0x60 - 0x1c];
    gm1254_RP6AB p60;
    void x0();
    void x1();
    ~gm1254_S6AB() {}
    gm1254_S6AB *DelDtor(unsigned char flags);
};
#pragma code_seg(".text$006AB7C0")
gm1254_S6AB *gm1254_S6AB::DelDtor(unsigned char flags)
{
    this->gm1254_S6AB::~gm1254_S6AB();
    if (flags & 1) FUN_005e5620(this);
    return this;
}
#pragma code_seg()
