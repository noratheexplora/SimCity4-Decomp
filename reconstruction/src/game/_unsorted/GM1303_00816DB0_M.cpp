//@@block 00816DB0
void __cdecl gm1303_Free_816DB0(void *p);
struct __declspec(novtable) gm1303_I_816DB0 { virtual void s0(); };
struct gm1303_SB_816DB0 { void *p, *f, *e; ~gm1303_SB_816DB0() { if (p) gm1303_Free_816DB0(p); } };
struct gm1303_S_816DB0 : gm1303_I_816DB0, gm1303_SB_816DB0 { int ref; virtual void s0(); ~gm1303_S_816DB0() {} };
struct gm1303_K_816DB0 { ~gm1303_K_816DB0(); char p[0x60]; };
struct gm1303_X_816DB0 {
  char pad4[0x28];
  gm1303_S_816DB0 v2c, v40, v54;
  char pad68[4];
  gm1303_S_816DB0 v6c;
  char pad80[0x10];
  gm1303_K_816DB0 k90, kf0, k150;
  char pad1b0[0x18];
  gm1303_SB_816DB0 s1c8, s1d4, s1e0, s1ec, s1f8;
  char pad204[0xa08 - 0x204];
  gm1303_SB_816DB0 sa08;
  char pada14[4];
  gm1303_S_816DB0 va18, va2c;
  virtual void v0();
  bool Close();
  ~gm1303_X_816DB0();
};
#pragma code_seg(".text$00816DB0")
gm1303_X_816DB0::~gm1303_X_816DB0()
{
  Close();
}
#pragma code_seg()




