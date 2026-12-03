struct G15S {  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual int Snd(unsigned id, unsigned a, int b, int c, int d); };
struct G15T { char pad[0x14]; G15S *s; int f(unsigned a); };
#pragma code_seg(".text$004EF100")
int G15T::f(unsigned a) { return s->Snd(0x6a451908, a, 0, 0, 0); }
#pragma code_seg()
