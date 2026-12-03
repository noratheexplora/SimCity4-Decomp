//@@block 005812F0
typedef unsigned int uint;
extern char PTR_PTR_00a9ebcc, PTR_FUN_00a9eda4, PTR_FUN_00a9ed90;
struct N { void G(); };
#define A(x) ((uint)&x)
struct gm1277_I581 { virtual void x0() = 0; };
struct gm1277_RC581 { gm1277_RC581(); virtual ~gm1277_RC581(); int rc; };
struct gm1277_Wi581 { int v; gm1277_Wi581(int x) : v(x) {} };
struct gm1277_Wc581 { char v; gm1277_Wc581() : v(0) {} };
struct gm1277_Wf581 { float v; gm1277_Wf581(float x) : v(x) {} };
struct gm1277_BD581 : gm1277_I581, gm1277_RC581 {
  int c;
  float f10;
  int f14;
  char b18;
  int f1c;
  gm1277_Wf581 f20, f24, f28, f2c, f30;
  gm1277_BD581();
  void x0();
};
#pragma code_seg(".text$005812F0")
gm1277_BD581::gm1277_BD581()
  : c(7), f10(1.0f), f14(0), b18(0), f1c(-1), f20(1.0f), f24(1.0f), f28(1.0f), f2c(1.0f), f30(100.0f)
{
}
#pragma code_seg()




