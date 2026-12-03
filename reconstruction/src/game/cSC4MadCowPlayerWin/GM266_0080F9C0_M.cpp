struct S_0080F9C0 { virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();
 virtual int f11_0080F9C0(int); virtual void v12(); virtual void v13(); virtual bool f14_0080F9C0(int*, int); };
struct C_0080F9C0 { char pad[0x120]; S_0080F9C0*s; bool f_0080F9C0(); };
#pragma code_seg(".text$0080F9C0")
bool C_0080F9C0::f_0080F9C0(){ int x; if (s->f14_0080F9C0(&x, 4)) { if (s->f11_0080F9C0(x - 8)) return true; } return false; }
#pragma code_seg()
