struct B1_5D18_005D1810;
struct R131_005D1810_005D1810 { virtual void p0_005D1810(); virtual void p1(); virtual void p2_005D1810(); virtual void p3_005D1810(); virtual void p4_005D1810(); virtual void p5_005D1810(); virtual void p6_005D1810(); virtual void p7_005D1810(); virtual void p8_005D1810(); virtual bool Read(B1_5D18_005D1810 *s, int a, int b); };
struct Q131_005D1810_005D1810 { virtual void p0_005D1810(); virtual void p1(); virtual void p2_005D1810(); virtual void p3_005D1810(); virtual R131_005D1810_005D1810 *Get(); };
struct B0_5D18_005D1810 { virtual void x0(); int pad; };
struct B1_5D18_005D1810 { virtual int F(int a, int b); };
struct D_5D18_005D1810 : B0_5D18_005D1810, B1_5D18_005D1810 { char ok; int pad2; Q131_005D1810_005D1810 *q; int F(int a, int b); };
#pragma code_seg(".text$005D1810")
int D_5D18_005D1810::F(int a, int b) { R131_005D1810_005D1810 *r = q->Get(); int ret; if (ok && r->Read(this, a, b)) ret = 1; else ret = 0; ok = ret; return ret; }
#pragma code_seg()
