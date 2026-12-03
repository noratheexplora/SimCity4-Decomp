struct S { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); };
struct C { char pad[0x20]; S s; void f(); };
#pragma code_seg(".text$004A4520")
void C::f() { s.v13(); }
#pragma code_seg()
