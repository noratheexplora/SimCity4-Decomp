//@@block 0080CD50
void __cdecl gm1303_Free_80CD50(void *p);
struct __declspec(novtable) gm1303_I_80CD50 { virtual void s0(); };
struct gm1303_SB_80CD50 { void *p, *f, *e; ~gm1303_SB_80CD50() { if (p) gm1303_Free_80CD50(p); } };
struct gm1303_S_80CD50 : gm1303_I_80CD50, gm1303_SB_80CD50 { int ref; virtual void s0(); ~gm1303_S_80CD50() {} };
struct __declspec(novtable) gm1303_J0_80CD50 { virtual void j0(); };
struct __declspec(novtable) gm1303_J1_80CD50 { virtual void j1(); };
struct gm1303_C_80CD50 { ~gm1303_C_80CD50(); virtual void c0(); char p[0x10]; };
struct __declspec(novtable) gm1303_J3_80CD50 { virtual void j3(); };
struct gm1303_X_80CD50 : gm1303_J0_80CD50, gm1303_J1_80CD50, gm1303_C_80CD50, gm1303_J3_80CD50 {
  char pad20[8];
  char b28;
  char pad29[0x3c - 0x29];
  gm1303_S_80CD50 v3c, v50;
  char pad64[0x93 - 0x64];
  char b93;
  ~gm1303_X_80CD50();
  virtual void j0(); virtual void j1(); virtual void c0(); virtual void j3();
};
#pragma code_seg(".text$0080CD50")
gm1303_X_80CD50::~gm1303_X_80CD50()
{
  if (b28) {
    b28 = 0;
    b93 = 0;
  }
}
#pragma code_seg()




