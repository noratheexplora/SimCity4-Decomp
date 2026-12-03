struct G15S {  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual int Q(unsigned id, int a); };
extern G15S *DAT_00b43d90;
struct G15T { char pad[0x88]; int v; void f(); };
#pragma code_seg(".text$0068BFE0")
void G15T::f() { v = DAT_00b43d90->Q(0xaa5b8407, 0); }
#pragma code_seg()
