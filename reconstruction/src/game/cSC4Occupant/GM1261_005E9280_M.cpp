//@@block 005E9280
void __cdecl FUN_005e5620(void *p);
struct gm1261_J_U { virtual void u0(); virtual void u1(); virtual void u2(); };
struct gm1261_J_P { gm1261_J_U *p; ~gm1261_J_P() { if (p) p->u2(); } };
struct gm1261_J_Ba { virtual void c0(); int d[4]; };
struct gm1261_J_Bb { virtual void e0(); };
struct gm1261_J_B8 : gm1261_J_Ba, gm1261_J_Bb { gm1261_J_B8(); virtual ~gm1261_J_B8(); int m20; unsigned m24; unsigned char m28; };
struct gm1261_J_C { short s; char c; char d; gm1261_J_C() : s(0), c(0) {} };
struct gm1261_J_I0 { virtual void a0() = 0; };
struct gm1261_J_I1 { virtual void b0() = 0; };
struct gm1261_J_X : gm1261_J_I0, gm1261_J_I1, gm1261_J_B8, gm1261_J_C {
    gm1261_J_P m30;
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void e0();
    ~gm1261_J_X() {}
    gm1261_J_X *DelDtor(unsigned char flags);
};
#pragma code_seg(".text$005E9280")
gm1261_J_X *gm1261_J_X::DelDtor(unsigned char flags)
{
    this->gm1261_J_X::~gm1261_J_X();
    if ((flags & 1) != 0) {
        FUN_005e5620(this);
    }
    return this;
}
#pragma code_seg()










