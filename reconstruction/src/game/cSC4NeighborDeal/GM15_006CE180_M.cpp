struct G15O {  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Put(int v); };
struct G15T { char pad[0x6c]; int v; void f(G15O *o); };
#pragma code_seg(".text$006CE180")
void G15T::f(G15O *o) { o->Put(v); }
#pragma code_seg()
