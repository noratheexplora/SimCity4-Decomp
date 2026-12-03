bool __stdcall F00408c70(unsigned a);
struct G15Y {  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void Ev(int a, int b); bool Init(unsigned a); };
#pragma code_seg(".text$0043EBA0")
bool G15Y::Init(unsigned a) { bool r = F00408c70(a); Ev(0x1000, 1); return r; }
#pragma code_seg()
