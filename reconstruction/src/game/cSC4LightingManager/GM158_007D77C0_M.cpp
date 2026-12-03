struct G158V_007D77C0 { float x, y, z; };
struct G158P_007D77C0;
struct G158_007D77C0;
struct G158_007D77C0 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual G158V_007D77C0 Virt(const G158V_007D77C0 *in);
  char pad[0x1d4 - 4];
  char flag;
  float Sub6950(const G158P_007D77C0 *p);
  G158V_007D77C0 *Sub68b0(G158V_007D77C0 *out, const G158V_007D77C0 *in, float f);
  G158V_007D77C0 F(const G158V_007D77C0 *in, const G158P_007D77C0 *p);
};
#pragma code_seg(".text$007D77C0")
G158V_007D77C0 G158_007D77C0::F(const G158V_007D77C0 *in, const G158P_007D77C0 *p)
{
    if (flag) {
        float f = Sub6950(p);
        if (f > 0.0f) {
            G158V_007D77C0 t;
            return Virt(Sub68b0(&t, in, f));
        }
    }
    return Virt(in);
}
#pragma code_seg()
