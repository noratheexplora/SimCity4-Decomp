//@@block 004B3EB0
typedef unsigned int uint;
extern char PTR_PTR_00a8298c, PTR_PTR_00a81174, PTR_PTR_00a80784, PTR_FUN_00a8fed8, PTR_FUN_00a8fec8, PTR_FUN_00a8feb8, PTR_FUN_00a8fea0;
struct M { int pad; int a, b, c, d; void F(int); };
struct N { void G(int); };
#define A(x) ((uint)&x)
#define MI(o) { M *m = (M *)(p + (o)); m->a = 0; m->b = 0; m->c = 0; m->d = 0; m->F(100); }
struct __declspec(novtable) G4B_I0 { virtual void i0(); };
struct __declspec(novtable) G4B_I1 { virtual void i1(); };
struct __declspec(novtable) G4B_I2 { virtual void i2(); };
struct __declspec(novtable) G4B_I3 { virtual void i3(); };
struct G4B_E : G4B_I1, G4B_I2, G4B_I3 { __forceinline G4B_E() {} virtual void e1(); virtual void e2(); virtual void e3(); };
struct G4B_V { int s, f, e; __forceinline G4B_V() : s(0), f(0), e(0) {} };
struct G4B_M { int pad; G4B_V v; int d; void F(int);
  __forceinline G4B_M() : d(0) { F(100); } };
struct G4B_N { G4B_N(int); char pad[0x9c8]; };
struct G4B_T : G4B_I0, G4B_E {
  char c10; int x14, x18, x1c, x20; char c24, c25;
  G4B_M m28;
  char c3c;
  G4B_M m40;
  int x54, x58; char c5c; int x60; G4B_V v64; G4B_V v70;
  G4B_N n7c;
  int a44, a48, a4c, a50; char a54; int a58, a5c, a60; char a64; int a68; char a6c;
  G4B_M ma70;
  int a84, a88, a8c;
  G4B_T(); virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); };
#pragma code_seg(".text$004B3EB0")
G4B_T::G4B_T()
  : c10(0), x14(0), x18(0), x1c(0), x20(0), c24(0), c25(0),
    c3c(0),
    x54(0), x58(0), c5c(0), x60(0),
    n7c(-1),
    a44(0), a48(0), a4c(0), a50(0), a54(0), a58(-1), a5c(0)
{
  a64 = 1;
  a6c = 1;
  a8c = 0;
  a60 = 0;
  a68 = 0;
  a84 = -1;
  a88 = -1;
}
#pragma code_seg()




