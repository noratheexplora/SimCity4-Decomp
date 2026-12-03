extern void* DAT_00b4e1e4;
extern float DAT_00a867a4;
struct Win { bool Show(); };
struct H1 { char pad[0x5c]; Win* w; bool ShowAdvisorWindow(); };
struct H2 { bool HasBackingStore(); };
struct H3 { char pad[0x20]; float d0, d1; void SetDelta(float a, float b); };
struct Obj68 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(int a); };
struct H4 { char pad[0x1c]; Obj68* o; void Dtor(); };
struct H5 { char pad[0x7f]; unsigned char b; bool HasCapacity(); };
struct H6 { virtual void v0(); virtual void AddRef(); bool QI(unsigned id, void** pp); };
struct Sub { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(int a); };
int __cdecl Fn933015(void* p, int a);
struct H7 { char pad[8]; Sub s; void* m0c; int Shutdown(); };
struct Rng { int a, b; };
struct H8 { int x, y, z; H8* ctor(Rng* r); void Init(int a, int b, Rng** pr); };
#pragma code_seg(".text$00489670")
bool H6::QI(unsigned id, void** pp) { switch (id) { case 1: case 0x68f0113a: *pp = this; AddRef(); return true; } return false; }
#pragma code_seg()
