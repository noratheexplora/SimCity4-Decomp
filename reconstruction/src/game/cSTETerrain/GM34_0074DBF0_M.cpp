typedef unsigned int u32;
struct A5B9CC0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void V8(int, int);
  char f4; char pad2[7]; char fc, fd; void F(); };
struct B5E8BE0 { char p[0x2f]; unsigned char f2f; unsigned Get(); };
struct C68FD40 { __int64 Z(int); };
struct D7AA4B0 { char p[0xc]; float f; float G(int,int); };
void __cdecl Free90cf63(void*);
int F86FA10();
extern int DAT_00b53c24;
void Destroy818450(void*, void*, char*);
struct E81A850 { void *first, *last; ~E81A850(); void V(); };
void Destroy749f50(void*, void*, char*);
struct F74DBF0 { char p[0x10]; void *a; char q[8]; void *first, *last; void V(); };
#pragma code_seg(".text$0074DBF0")
void F74DBF0::V() { char t; Destroy749f50(first, last, &t); if (first) Free90cf63(first); if (a) Free90cf63(a); }
#pragma code_seg()
