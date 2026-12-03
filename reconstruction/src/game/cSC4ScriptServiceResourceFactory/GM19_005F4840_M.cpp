extern unsigned DAT_00b43cec;
struct G19Sub { unsigned a, b; unsigned F(unsigned a, unsigned b); };
struct G19P { unsigned p0, f4, f8; };
struct G19F { float fv; int Ge(float* p); };
struct G19U { unsigned Prev() { return ((unsigned*)this)[-1]; } };
struct G19V { unsigned pad1[0x74/4]; unsigned* b; unsigned* e; unsigned Back(); };
struct G19X {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual bool v5();
  void Cb(); bool Init();
  int Fa(G19P* p, unsigned a);
};
struct G19Y { unsigned p0, p4; G19Sub s; unsigned Rm(int); };
struct G19Z { virtual void v0(); virtual void AddRef(); bool Q1(unsigned id, void** out); bool Q2(unsigned id, void** out); };
int G19Cb(unsigned, unsigned, unsigned, unsigned);
#pragma code_seg(".text$005F4840")
int G19X::Fa(G19P* p, unsigned a) { unsigned y = p->f8; unsigned x = p->f4; return G19Cb(a, x, y, 0); }
#pragma code_seg()
