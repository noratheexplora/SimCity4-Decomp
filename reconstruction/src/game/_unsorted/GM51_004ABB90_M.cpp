struct G51T_004ABB90 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual bool v13(void* p); };
struct G51S_004ABB90 { char pad[248+4]; bool F(G51T_004ABB90* a); };
#pragma code_seg(".text$004ABB90")
bool G51S_004ABB90::F(G51T_004ABB90* a) { return a->v13((char*)this + 248); }
#pragma code_seg()
