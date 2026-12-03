//@@block 004C68E0
typedef unsigned char byte;
void __cdecl FUN_005e5620(void *);
struct gm1250_A_U { virtual void u0(); virtual void u1(); virtual void Release(); };
struct gm1250_A_RP { gm1250_A_U *p; ~gm1250_A_RP() { if (p) p->Release(); } };
struct gm1250_A_Base { virtual void b0(); int b4; ~gm1250_A_Base(); };
struct gm1250_A_I1 { virtual void i1(); };
struct gm1250_A_I2 { virtual void i2(); };
struct gm1250_A_D : gm1250_A_Base, gm1250_A_I1, gm1250_A_I2
{
    gm1250_A_RP r10;
    void b0();
    void i1();
    void i2();
    ~gm1250_A_D() {}
    gm1250_A_D *DelDtor(byte flags);
};
#pragma code_seg(".text$004C68E0")
gm1250_A_D *gm1250_A_D::DelDtor(byte flags)
{
  this->gm1250_A_D::~gm1250_A_D();
  if ((flags & 1) != 0) {
    FUN_005e5620(this);
  }
  return this;
}
#pragma code_seg()



