struct G140N_Ref_007BE2D0 { virtual void x0(); virtual void x1(); virtual void Release(); };
struct G140N_Sub_007BE2D0 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void x6(); virtual void v1c(); virtual bool v20(); };
struct G140N_Win_007BE2D0 {
  virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void x6(); virtual void x7(); virtual void x8(); virtual void x9(); virtual void x10(); virtual void x11(); virtual void x12(); virtual void x13(); virtual void x14(); virtual void x15(); virtual void x16(); virtual void x17(); virtual void v48();
  char p[0xdc-4]; G140N_Ref_007BE2D0 *r1, *r2, *r3; G140N_Sub_007BE2D0 sub;
  bool Base_0099BC31(); void Base2_0099BC3F(int); void Base3_0099D2FE();
  bool Shutdown_007BE2D0(); };
#pragma code_seg(".text$007BE2D0")
bool G140N_Win_007BE2D0::Shutdown_007BE2D0()
{
    if (Base_0099BC31()) {
        Base2_0099BC3F(0);
        if (sub.v20())
            sub.v1c();
        v48();
        if (r1) { G140N_Ref_007BE2D0 *t = r1; r1 = 0; t->Release(); }
        if (r2) { G140N_Ref_007BE2D0 *t = r2; r2 = 0; t->Release(); }
        if (r3) { G140N_Ref_007BE2D0 *t = r3; r3 = 0; t->Release(); }
        Base3_0099D2FE();
    }
    return true;
}
#pragma code_seg()
