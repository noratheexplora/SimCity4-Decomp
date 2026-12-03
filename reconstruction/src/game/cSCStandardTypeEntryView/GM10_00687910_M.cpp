struct G1 { char pad[8]; bool b8; bool Init(); };
struct Cb { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
 virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual bool v12(int a); virtual bool v13(int a);
 virtual bool v14(int a); virtual bool v15(int a); virtual bool v16(int a); virtual bool v17(int a); virtual bool v18(int a); virtual bool v19(int a); virtual bool v20(int a); virtual bool v21(int a); virtual bool v22(int a); virtual bool v23(int a); virtual bool v24(int a); virtual bool v25(int a); virtual bool v26(int a); virtual bool v27(int a);  virtual bool v28(int a); virtual bool v29(int a); virtual bool v30(int a); };
struct G2 { char pad[0x18]; int p18; char pad1[4]; Cb* p20; bool f(); };
struct G3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual long long v5(); char pad[0x90]; long long t98; bool Simulate(); };
struct Pair { int a, b; };
struct G4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void put(int a); };
G4& __cdecl op4(G4& s, const Pair& p);
struct G5 { virtual void v0(); virtual void AddRef(); char pad[0xd4]; char iface[4]; bool QueryBase(unsigned id, void** pp); bool QI(unsigned id, void** pp); };
#pragma code_seg(".text$00687910")
bool G5::QI(unsigned id, void** pp) { if (id == 0x6c5ff7b) { AddRef(); *pp = iface; return true; } return QueryBase(id, pp); }
#pragma code_seg()
