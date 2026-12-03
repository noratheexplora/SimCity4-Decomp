//@@block 00580BA0
typedef unsigned int uint;
extern char PTR_PTR_00a9ebe4, PTR_FUN_00a9ec1c, PTR_FUN_00a9ec08;
extern uint DAT_00b22bdc;
struct N { void G(); };
struct I { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void AddRef(); };
#define A(x) ((uint)&x)
struct G1279I_00580BA0 { virtual void a0() = 0; };
struct G1279R_00580BA0 { G1279R_00580BA0(); virtual void r0(); int rc; };
struct G1279P_00580BA0 { I *p; G1279P_00580BA0(I *a) : p(a) { if (a) a->AddRef(); } };
struct G1279Z_00580BA0 { int v; G1279Z_00580BA0() : v(0) {} };
struct G1279C_00580BA0 { char v; G1279C_00580BA0() : v(0) {} };
struct G1279G_00580BA0 { uint v; G1279G_00580BA0() : v(DAT_00b22bdc) {} };
struct G1279O_00580BA0 : G1279I_00580BA0, G1279R_00580BA0 {
  G1279P_00580BA0 fc;
  G1279G_00580BA0 f10, f14, f18;
  G1279C_00580BA0 f1c;
  int f20;
  G1279Z_00580BA0 f24, f28;
  G1279O_00580BA0(I *a);
  virtual void a0(); virtual void r0();
};
#pragma code_seg(".text$00580BA0")
G1279O_00580BA0::G1279O_00580BA0(I *a) : fc(a)
{
}
#pragma code_seg()




