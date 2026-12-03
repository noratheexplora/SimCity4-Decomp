extern "C" void *memmove(void *, const void *, unsigned);
typedef unsigned int u32;
struct G97B_Base_006E0F60 { virtual void v0(); virtual u32 AddRef(); bool QI(u32 id, void **out); };
struct G97B_006484D0_006E0F60 : G97B_Base_006E0F60 { bool QI2(u32 id, void **out); };
struct G97B_Sub_006E0F60 { virtual void v0(); virtual u32 AddRef(); };
struct G97B_00576E10_006E0F60 { virtual void v0(); virtual u32 AddRef(); char pad[0x24-4]; int sub; bool QI2(u32 id, void **out); bool Base(u32 id, void **out); };
struct G97B_Rel_006E0F60 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G97B_006F1080_006E0F60 { char pad[0xa04]; G97B_Rel_006E0F60 **b; G97B_Rel_006E0F60 **e; void Rm(G97B_Rel_006E0F60 *p); G97B_Rel_006E0F60 **Er(G97B_Rel_006E0F60 **it){ G97B_Rel_006E0F60 **n = it+1; if (e != n) memmove(it, n, (char*)e-(char*)n); --e; return it;} };
struct G97B_00654140_006E0F60 { void GetB(int *out); };
struct G97B_Prim_006E0F60 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
 virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void V10(int *a, int *b); };
struct G97B_Mid_006E0F60 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual bool Get(u32 id, float *out); };
struct G97B_006E0F60 { char pad[8]; G97B_Mid_006E0F60 m; float R(u32 id); };
extern "C" void *memmove(void *, const void *, unsigned);
#pragma code_seg(".text$006E0F60")
extern const float G97B_f;
float G97B_006E0F60::R(u32 id)
{
 float r[6];
 if (m.Get(id, r)) return r[2];
 return G97B_f;
}
#pragma code_seg()
