#include "cRZAutoRefCount.h"
struct G128U_00777EB0_00777EB0 { virtual int QI(unsigned iid, G128U_00777EB0_00777EB0 **out); virtual void AddRef(); virtual void Release(); };
struct G128W_00777EB0_00777EB0 {
  virtual void v0_00777EB0(); virtual void v1_00777EB0(); virtual void v2_00777EB0(); virtual void v3(); virtual void v4(); virtual void v5_00777EB0(); virtual void v6_00777EB0(); virtual void v7_00777EB0();
  virtual void v8_00777EB0(); virtual void v9_00777EB0(); virtual void v10_00777EB0(); virtual void v11_00777EB0(); virtual void v12_00777EB0(); virtual void v13_00777EB0(); virtual void v14_00777EB0(); virtual void v15_00777EB0();
  virtual void v16_00777EB0(); virtual void v17_00777EB0(); virtual void v18_00777EB0(); virtual void v19_00777EB0(); virtual void v20_00777EB0(); virtual void v21_00777EB0(); virtual void v22_00777EB0(); virtual void v23_00777EB0();
  virtual void v24_00777EB0(); virtual void v25_00777EB0(); virtual void v26_00777EB0(); virtual void v27_00777EB0(); virtual void v28_00777EB0(); virtual void v29_00777EB0(); virtual void v30_00777EB0(); virtual void v31_00777EB0();
  virtual void v32_00777EB0(); virtual void v33_00777EB0(); virtual void v34_00777EB0();
  virtual G128U_00777EB0_00777EB0 *Get(int id);
};
struct G128X_00777EB0_00777EB0 { G128U_00777EB0_00777EB0 *p; };
struct G128O_00777EB0_00777EB0 { int a, b, c; G128W_00777EB0_00777EB0 *w; G128U_00777EB0_00777EB0 *f(G128X_00777EB0_00777EB0 x); };
#pragma code_seg(".text$00777EB0")
G128U_00777EB0_00777EB0 *G128O_00777EB0_00777EB0::f(G128X_00777EB0_00777EB0 x)
{ G128U_00777EB0_00777EB0 *u = w->Get((int)x.p); G128U_00777EB0_00777EB0 *q; { cRZAutoRefCount<G128U_00777EB0_00777EB0> t; u->QI(0x8810, (G128U_00777EB0_00777EB0 **)t.AsPPVoid()); q = t; if (q) q->AddRef(); } if (q) q->Release(); return q; }
#pragma code_seg()
