//@@block 006B99F0
void __cdecl gm1322_Free_6B99F0_006B99F0(void *p);
struct __declspec(novtable) gm1322_I_6B99F0_006B99F0 { virtual void s0_006B99F0(); };
struct gm1322_SB_6B99F0_006B99F0 { void *p, *f, *e; ~gm1322_SB_6B99F0_006B99F0() { if (p) gm1322_Free_6B99F0_006B99F0(p); } };
struct gm1322_S_6B99F0_006B99F0 : gm1322_I_6B99F0_006B99F0, gm1322_SB_6B99F0_006B99F0 { int ref; virtual void s0_006B99F0(); ~gm1322_S_6B99F0_006B99F0() {} };
#define S4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
struct gm1322_E_6B99F0_006B99F0 { S4(a) S4(b) S4(c) S4(d) S4(e) S4(f) S4(g) virtual ~gm1322_E_6B99F0_006B99F0(); char pad[0x10]; };
struct gm1322_V_6B99F0_006B99F0 {
  gm1322_E_6B99F0_006B99F0 *b, *e, *c;
  ~gm1322_V_6B99F0_006B99F0() {
    gm1322_E_6B99F0_006B99F0 *last = e;
    for (gm1322_E_6B99F0_006B99F0 *it = b; it != last; ++it) it->~gm1322_E_6B99F0_006B99F0();
    if (b) gm1322_Free_6B99F0_006B99F0(b);
  }
};
struct gm1322_L_6B99F0_006B99F0 { void *node; void Clear(); ~gm1322_L_6B99F0_006B99F0() { Clear(); if (node) gm1322_Free_6B99F0_006B99F0(node); } };
struct gm1322_X_6B99F0_006B99F0 {
  char pad4[0x3c];
  gm1322_S_6B99F0_006B99F0 s40;
  gm1322_V_6B99F0_006B99F0 v54;
  gm1322_S_6B99F0_006B99F0 s60;
  gm1322_L_6B99F0_006B99F0 l74;
  gm1322_S_6B99F0_006B99F0 s78, s8c, sa0;
  char padb4[8];
  gm1322_V_6B99F0_006B99F0 vbc;
  virtual void v0_006B99F0();
  ~gm1322_X_6B99F0_006B99F0();
};
#pragma code_seg(".text$006B99F0")
gm1322_X_6B99F0_006B99F0::~gm1322_X_6B99F0_006B99F0()
{
}
#pragma code_seg()










