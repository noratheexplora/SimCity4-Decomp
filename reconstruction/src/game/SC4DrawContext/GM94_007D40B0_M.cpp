struct G94D_007D40B0 {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  virtual void d4();
  virtual void d5();
  virtual void d6();
  virtual void d7();
  virtual void d8();
  virtual void d9();
  virtual void d10();
  virtual void d11();
  virtual void d12();
  virtual void d13();
  virtual void d14();
  virtual void d15();
  virtual void d16();
  virtual void d17();
  virtual void d18();
  virtual void d19();
  virtual void d20();
  virtual void d21();
  virtual void d22();
  virtual void d23();
  virtual void d24();
  virtual void d25();
  virtual void d26();
  virtual void d27();
  virtual void m28(int,int,int);
  virtual void d29();
  virtual void d30();
  virtual void d31();
  virtual void d32();
  virtual void d33();
  virtual void d34();
  virtual void d35();
  virtual void d36();
  virtual void d37();
  virtual void d38();
  virtual void d39();
  virtual void d40();
  virtual void d41();
  virtual void d42();
  virtual void d43();
  virtual void d44();
  virtual void d45();
  virtual void d46();
  virtual void d47();
  virtual void d48();
  virtual void d49();
  virtual void d50();
  virtual void m51(int);
};
struct G94E_007D40B0 { char p[0x22]; short w; char q[0x68-0x24]; };
struct G94I_007D40B0 { char p[0xc]; char *g; };
struct G94X_007D40B0 { char p[0x17c]; char f; };
struct G94T_007D40B0 {
  char p0[0x30]; G94D_007D40B0 *dev; char p1[4]; struct { char p[0xc]; G94X_007D40B0 *c; } *x38; char p2[0x80 - 0x3c];
  unsigned : 25; unsigned a : 3; unsigned : 1; unsigned b : 3;
  char p3[0xe0 - 0x84]; G94E_007D40B0 *tex;
  void SetTexEnvMode(int mode, int idx);
};
#pragma code_seg(".text$007D40B0")
void G94T_007D40B0::SetTexEnvMode(int mode, int idx)
{
    if (mode == -1) return;
    tex[idx].w = 1;
    if (idx == 0) {
        if (a == mode) return;
        a = mode;
        dev->m51(0);
        dev->m28(0, 0, mode);
        return;
    } else if (idx == 1) {
        if (b == mode) return;
        b = mode;
        if (!x38->c->f) return;
        dev->m51(1);
    } else {
        dev->m51(idx);
    }
    dev->m28(0, 0, mode);
}
#pragma code_seg()
