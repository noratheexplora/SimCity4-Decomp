//@@block 00602E60
#include <string>
void __cdecl FUN_005e5620(void *p);
struct gm1254_R602 { virtual void u0(); virtual void u1(); virtual void Release(); };
struct gm1254_Str602 { virtual void i0(); std::string s; ~gm1254_Str602() {} };
struct gm1254_S602 {
    virtual void d0();
    gm1254_R602 *p4;
    char pad8[0xc];
    gm1254_Str602 s14;
    ~gm1254_S602() { if (p4) { p4->Release(); p4 = 0; } }
    gm1254_S602 *DelDtor(unsigned char flags);
};
#pragma code_seg(".text$00602E60")
gm1254_S602 *gm1254_S602::DelDtor(unsigned char flags)
{
    this->gm1254_S602::~gm1254_S602();
    if (flags & 1) FUN_005e5620(this);
    return this;
}
#pragma code_seg()
