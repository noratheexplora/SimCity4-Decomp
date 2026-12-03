struct G192Rf_005F11A0 {
  virtual void v0();
  virtual void v1();
  virtual void Rel();
};
struct G192Sv_005F11A0 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void V6(void *p, unsigned id);
};
struct G192Sb_005F11A0 {
  void F5e8980();
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual bool V5();
};
struct G192M_005F11A0 { void F8090e0(); };
struct G192T_005F11A0 {
  char pad0[4]; char f4[4]; G192Sb_005F11A0 sub;
  char pad1[0x37-0x8-4]; unsigned char f37;
  char pad2[0x78-0x38]; G192Rf_005F11A0 *f78;
  char pad3[0x144-0x7c]; G192M_005F11A0 *f144; int f148; int f14c; int f150;
  char pad4[0x1c0-0x154]; G192Rf_005F11A0 *f1c0;
  void F5e8980_sub();
  void F5f1010(int a);
  bool Shutdown();
};
extern G192Sv_005F11A0 *DAT_00b43ccc;
extern int DAT_00b43ca4;
G192Sv_005F11A0 *__cdecl G192F_00602600();
void __cdecl G192F_00604690(int a, int b);
#pragma code_seg(".text$005F11A0")
bool G192T_005F11A0::Shutdown()
{
  if (sub.V5()) {
    sub.F5e8980();
    if (f37 & 1) F5f1010(0);
    DAT_00b43ccc->V6(f4, 0xa6b79602);
    DAT_00b43ccc->V6(f4, 0x6cdb65b);
    DAT_00b43ccc->V6(f4, 0x26d31ec1);
    G192F_00602600()->V6(f4, 0x80);
    if (f150 != 0) {
      G192F_00604690(DAT_00b43ca4, f150);
      f150 = 0;
    }
    if (f144 != 0) {
      f144->F8090e0();
      f144 = 0;
    } else if (f148 != 0 && DAT_00b43ca4 != 0) {
      G192F_00604690(DAT_00b43ca4, f148);
    }
    if (f78 != 0) {
      G192Rf_005F11A0 *t = f78;
      f78 = 0;
      t->Rel();
    }
    if (f1c0 != 0) {
      G192Rf_005F11A0 *t = f1c0;
      f1c0 = 0;
      t->Rel();
    }
  }
  return true;
}
#pragma code_seg()
