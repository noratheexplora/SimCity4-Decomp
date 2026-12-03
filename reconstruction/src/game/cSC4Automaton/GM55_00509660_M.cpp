struct GM55E_00509660 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void Do(int a, int b); };
struct GM55V_00509660 { char p[0x110]; GM55E_00509660** b; GM55E_00509660** e; void f(int a, int c); };
#pragma code_seg(".text$00509660")
void GM55V_00509660::f(int a, int c) { for (GM55E_00509660** i = b; i != e; ++i) if (*i) (*i)->Do(a, c); }
#pragma code_seg()
