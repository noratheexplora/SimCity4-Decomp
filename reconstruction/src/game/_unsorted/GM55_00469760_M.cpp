struct GM55C_00469760 {
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
 virtual void Shutdown();
 virtual void f5();
 virtual void f6();
 virtual void f7();
 virtual void f8();
 virtual void f9();
 virtual void f10();
 virtual void f11();
 virtual void f12();
 virtual void f13();
 virtual void f14();
 virtual void f15();
 virtual void f16();
 virtual void f17();
 virtual void f18();
 virtual void f19();
 virtual void f20();
 virtual void f21();
 virtual void f22();
 virtual void Del(int);
 int pad[3]; unsigned refs;
 unsigned Release();
};
#pragma code_seg(".text$00469760")
unsigned GM55C_00469760::Release() { if (refs > 1) return --refs; Shutdown(); Del(1); return 0; }
#pragma code_seg()
