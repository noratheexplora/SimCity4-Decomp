typedef unsigned int u32;
void __cdecl F5e5620(void*);
struct O54 { char p[0x54]; u32 f54; };
struct A515220 { char p[0x98]; u32 f98; int F(O54 *o); };
struct B51B1C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void V4(); char p[0x14-4]; u32 rc; void Cl(); u32 R(); };
struct Pool { void Free(void *p); };
struct E6C { char p[0x6c]; void M(int); };
struct E0C { char p[0xc]; void M(int); };
#pragma code_seg(".text$005AB890")
void F5AB890(E6C *b, E6C *e, int x) { for (; b != e; b++) b->M(x); }
#pragma code_seg()
