//@@block 0081E9E0
void __cdecl FUN_005e5620(void *p);
struct gm1254_R81E { virtual void u0(); virtual void u1(); virtual void Release(); };
struct gm1254_RP81E { gm1254_R81E *p; ~gm1254_RP81E() { if (p) p->Release(); } };
struct gm1254_M10_81E { char d[0x60]; ~gm1254_M10_81E(); };
struct gm1254_M70_81E { char d[0x18]; ~gm1254_M70_81E(); };
struct gm1254_I0_81E { virtual void x0(); };
struct gm1254_I1_81E { virtual void x1(); };
struct gm1254_D81E : gm1254_I0_81E, gm1254_I1_81E {
    char pad8[8];
    gm1254_M10_81E m10;
    gm1254_M70_81E m70;
    gm1254_RP81E p88;
    void x0();
    void x1();
    ~gm1254_D81E() {}
    gm1254_D81E *DelDtor(unsigned char flags);
};
#pragma code_seg(".text$0081E9E0")
gm1254_D81E *gm1254_D81E::DelDtor(unsigned char flags)
{
    this->gm1254_D81E::~gm1254_D81E();
    if (flags & 1) FUN_005e5620(this);
    return this;
}
#pragma code_seg()
