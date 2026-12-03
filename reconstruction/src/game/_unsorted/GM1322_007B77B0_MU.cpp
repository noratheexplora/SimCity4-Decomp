//@@block 007B77B0
void __cdecl gm1322_Free_7B77B0_007B77B0(void *p);
struct __declspec(novtable) gm1322_I_7B77B0_007B77B0 { virtual void s0_007B77B0(); };
struct gm1322_SB_7B77B0_007B77B0 { void *p, *f, *e; ~gm1322_SB_7B77B0_007B77B0() { if (p) gm1322_Free_7B77B0_007B77B0(p); } };
struct gm1322_S_7B77B0_007B77B0 : gm1322_I_7B77B0_007B77B0, gm1322_SB_7B77B0_007B77B0 { int ref; virtual void s0_007B77B0(); ~gm1322_S_7B77B0_007B77B0() {} };
#define S4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
struct gm1322_E_7B77B0_007B77B0 { S4(a) S4(b) S4(c) S4(d) S4(e) S4(f) S4(g) virtual ~gm1322_E_7B77B0_007B77B0(); char pad[0x10]; };
struct gm1322_V_7B77B0_007B77B0 {
  gm1322_E_7B77B0_007B77B0 *b, *e, *c;
  ~gm1322_V_7B77B0_007B77B0() {
    gm1322_E_7B77B0_007B77B0 *last = e;
    for (gm1322_E_7B77B0_007B77B0 *it = b; it != last; ++it) it->~gm1322_E_7B77B0_007B77B0();
    if (b) gm1322_Free_7B77B0_007B77B0(b);
  }
};
struct gm1322_L_7B77B0_007B77B0 { void *node; void Clear(); ~gm1322_L_7B77B0_007B77B0() { Clear(); if (node) gm1322_Free_7B77B0_007B77B0(node); } };
struct gm1322_X_7B77B0_007B77B0 {
  char pad4[0x3c];
  gm1322_S_7B77B0_007B77B0 s40;
  gm1322_V_7B77B0_007B77B0 v54;
  gm1322_S_7B77B0_007B77B0 s60;
  gm1322_L_7B77B0_007B77B0 l74;
  gm1322_S_7B77B0_007B77B0 s78, s8c, sa0;
  char padb4[8];
  gm1322_V_7B77B0_007B77B0 vbc;
  virtual void v0_007B77B0();
  ~gm1322_X_7B77B0_007B77B0();
};
#pragma code_seg(".text$007B77B0")
gm1322_X_7B77B0_007B77B0::~gm1322_X_7B77B0_007B77B0()
{
}
#pragma code_seg()









