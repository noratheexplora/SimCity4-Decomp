struct G58_006F2BF0 { virtual void s0();virtual void s1();virtual void s2();virtual void s3();virtual void s4();virtual void s5();virtual void s6();virtual void s7(); virtual void Set(bool b); char pad[0xa68-4]; char f; void F(); };
#pragma code_seg(".text$006F2BF0")
void G58_006F2BF0::F() { Set(f == 0); }
#pragma code_seg()
