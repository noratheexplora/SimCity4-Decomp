//@@block 00581D10
void __cdecl FUN_005e5620(void *p);
struct gm1261_H_U { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); };
struct gm1261_H_P { gm1261_H_U *p; ~gm1261_H_P() { if (p) p->u5(); } };
struct gm1261_H_RC { gm1261_H_RC(); virtual ~gm1261_H_RC(); virtual unsigned AddRef(); virtual unsigned Release(); unsigned n; };
struct gm1261_H_I0 { virtual void a0() = 0; };
struct gm1261_H_I1 { virtual void b0() = 0; };
struct gm1261_H_X : gm1261_H_I0, gm1261_H_I1, gm1261_H_RC {
    gm1261_H_P m10;
    virtual void a0();
    virtual void b0();
    ~gm1261_H_X() {}
    gm1261_H_X *DelDtor(unsigned char flags);
};
#pragma code_seg(".text$00581D10")
gm1261_H_X *gm1261_H_X::DelDtor(unsigned char flags)
{
    this->gm1261_H_X::~gm1261_H_X();
    if ((flags & 1) != 0) {
        FUN_005e5620(this);
    }
    return this;
}
#pragma code_seg()










