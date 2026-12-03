struct G58_0065A940 { virtual void s0();virtual void s1();virtual void s2();virtual void s3();virtual void s4();virtual void s5();virtual void s6();virtual void s7();virtual void s8();virtual void s9();virtual void s10();virtual void s11(); virtual unsigned Flags(); char pad[0x260-4]; char dirty; void Apply0x619f70(int a); void Set(int a); };
#pragma code_seg(".text$0065A940")
void G58_0065A940::Set(int a) { unsigned o = Flags() & 0x30000; Apply0x619f70(a); if ((Flags() & 0x30000) ^ o) dirty = 1; }
#pragma code_seg()
