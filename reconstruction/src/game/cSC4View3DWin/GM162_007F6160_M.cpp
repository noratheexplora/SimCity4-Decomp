struct G162X_007F6160 { char p[0x3dc]; bool f3dc; };
struct G162C0_007F6160 { G162X_007F6160 *x; int pad[2]; void Assign_007f5f00(G162C0_007F6160 *s); };
struct G162C1_007F6160 { int pad[3]; void Assign_007f6010(G162C1_007F6160 *s); };
struct G162RP_007F6160 {
  int pad0[2]; int f8; G162C0_007F6160 c0; G162C1_007F6160 c1; G162C1_007F6160 c2;
};
struct G162Rp2_007F6160 { virtual void v0(); };
struct G162B_007F6160 { int a; int b; };
struct G162Win_007F6160 : G162Rp2_007F6160, G162B_007F6160 {
  G162C0_007F6160 c0; G162C1_007F6160 c1; G162C1_007F6160 c2;
};
struct G162Sim_007F6160 {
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
  virtual void d28();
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
  virtual void M176();
};
struct G162Lm_007F6160 {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  virtual void d4();
  virtual void d5();
  virtual void d6();
  virtual void d7();
  virtual void M32();
};
struct G162Wn_007F6160 {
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
  virtual void M80();
};
extern G162RP_007F6160 *DAT_00b43cc4;
extern G162Sim_007F6160 *DAT_00b43c94;
extern G162Lm_007F6160 *DAT_00b43ddc;
void __cdecl G162Post_005f98c0(unsigned, int, int, int, int, void *);
struct G162V_007F6160 {
  char pad[0xf4]; G162Wn_007F6160 *wn; char pad1[0x380 - 0xf8]; G162Win_007F6160 rp;
  void F();
};
#pragma code_seg(".text$007F6160")
void G162V_007F6160::F()
{
    G162Post_005f98c0(0xead61e16, 0, 0, 0, 0, 0);
    if (DAT_00b43cc4->c0.x->f3dc) {
        DAT_00b43c94->M176();
        G162RP_007F6160 *d = DAT_00b43cc4;
        G162Win_007F6160 *s = &rp;
        d->f8 = ((G162B_007F6160 *)s)->b;
        d->c0.Assign_007f5f00(&s->c0);
        d->c1.Assign_007f6010(&s->c1);
        d->c2.Assign_007f6010(&s->c2);
        DAT_00b43ddc->M32();
        wn->M80();
    }
}
#pragma code_seg()
