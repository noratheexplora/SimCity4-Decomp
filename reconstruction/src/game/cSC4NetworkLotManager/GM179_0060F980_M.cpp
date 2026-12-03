struct G179_Y_0060F980 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
  virtual bool A(unsigned char f); virtual bool B(unsigned f); };
struct G179_X_0060F980 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
  virtual G179_Y_0060F980* Get(int a, int b, int c, int d); };
struct G179_M_0060F980 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39();
  virtual G179_X_0060F980* Sub(); };
extern G179_M_0060F980* DAT_00b43cec;
struct G179_C_0060F980 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
  virtual int P(int a, int b); virtual int Q(int a, int b);
  void F510(int a, int b, G179_Y_0060F980* y);
  void F2D0(G179_Y_0060F980* y, int a, int b, int c, int d);
  void Run(int a, int b);
};
#pragma code_seg(".text$0060F980")
void G179_C_0060F980::Run(int a, int b)
{
  G179_Y_0060F980* y = DAT_00b43cec->Sub()->Get(a, b, 0x1f4f, 1);
  if (y) {
    if (!y->B(0x80200000)) {
      F510(a, b, y);
      if (!y->A(0x40)) {
        { int q = Q(a, b); int p = P(a, b); F2D0(y, a, b, p, q); }
      }
    }
  }
}
#pragma code_seg()
