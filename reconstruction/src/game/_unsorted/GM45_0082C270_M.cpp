struct G45F2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
 virtual void v6(); virtual void v7(); virtual void S(int a); };
struct G45F { char pad[0x28]; G45F2 *o; char pad2[0x1c]; int f48; void Set(int a); };
#pragma code_seg(".text$0082C270")
void G45F::Set(int a) { if (f48 != a) { f48 = a; if (o) o->S(a); } }
#pragma code_seg()
