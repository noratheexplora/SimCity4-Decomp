void operator delete(void *);
struct G27C_005192C0 {  virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void v4(); void h(); void g(); };
#pragma code_seg(".text$005192C0")
void G27C_005192C0::g() { v4(); h(); operator delete(this); }
#pragma code_seg()
