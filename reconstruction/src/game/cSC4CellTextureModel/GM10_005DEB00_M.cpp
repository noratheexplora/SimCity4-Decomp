void __cdecl gzFree90cf63(void* p);
struct El { virtual void v0();  virtual void v1();  virtual void v2();  virtual void v3();  virtual void v4();  virtual void v5();  virtual void v6();  virtual void v7();  virtual void v8();  virtual void v9();  virtual void v10();  virtual void v11();  virtual void v12();  virtual void v13();  virtual void v14();  virtual void v15();  virtual void v16();  virtual void v17();  virtual void v18();  virtual void v19();  virtual void v20();  virtual void v21();  virtual void v22();  virtual void v23();  virtual void v24();  virtual void v25();  virtual void v26();  virtual void v27();  virtual void v28(int a); char pad[0x10]; };
struct I1 { El* b; El* e; void Dtor(); };
struct Mem { bool Q(unsigned id, void** pp); };
struct I2 { virtual void v0(); virtual void AddRef(); char pad[0x30]; Mem m; bool QI(unsigned id, void** pp); };
struct I3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
 char m4; char pad[0x5b]; void* p60; bool Init(); void A(); void B(); void C(); };
extern bool DAT_00b217b8;
#pragma code_seg(".text$005DEB00")
bool I2::QI(unsigned id, void** pp) { if (id == 0xa9e2831d) { AddRef(); *pp = this; return true; } return m.Q(id, pp); }
#pragma code_seg()
