struct G58B_006B8BA0 { virtual void s0();virtual void s1();virtual void s2();virtual void s3();virtual void s4();virtual void s5();virtual void s6();virtual void s7();virtual void s8();virtual void s9();virtual void s10(); virtual int Go(); };
struct G58A_006B8BA0 { virtual void s0();virtual void s1();virtual void s2();virtual void s3();virtual void s4();virtual void s5();virtual void s6();virtual void s7();virtual void s8();virtual void s9();virtual void s10();virtual void s11();virtual void s12();virtual void s13();virtual void s14();virtual void s15();virtual void s16();virtual void s17();virtual void s18();virtual void s19(); virtual G58B_006B8BA0 *Get(int k); };
struct G58_006B8BA0 { char pad[0x2c]; G58A_006B8BA0 *p; int F(); };
#pragma code_seg(".text$006B8BA0")
int G58_006B8BA0::F() { return p->Get(0x1e)->Go(); }
#pragma code_seg()
