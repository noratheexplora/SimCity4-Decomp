struct G27D { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void v8(int); };
struct G27C : G27D { unsigned p1, p2; unsigned c; unsigned f(); };
#pragma code_seg(".text$0057F4D0")
unsigned G27C::f() { if (c > 1) { c--; return c; } v8(1); return 0; }
#pragma code_seg()
