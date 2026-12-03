typedef unsigned int u32;
void __cdecl Free90cf63(void*);
void __cdecl F5e5620(u32);
struct A826370 { char p[0x3c]; u32 f; bool F(); };
struct PP { u32 a, b; u32 M(u32); };
struct B82B1E0 { char p[0x2c]; u32 f; PP *F(PP *o); };
struct VV { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
 virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
 virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void S28(int); int x[4]; };
struct D48EA00 { int F(u32 m); };
struct E49DAF0 { void F(int a, int b, float *pa, float *pb); };
struct Nd { Nd *n, *p; };
struct F49EAA0 { void F(Nd **out, Nd *nd); };
#pragma code_seg(".text$0048EA00")
int D48EA00::F(u32 m) { if (m) { u32 bit = 1; for (int i = 0; i < 5; i++, bit <<= 1) { if (m & bit) return i; } } return 5; }
#pragma code_seg()
