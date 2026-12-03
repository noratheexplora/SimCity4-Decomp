//@@block 0079D880
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
template <int N> struct FillC : FillC<N - 1> { virtual void f(Idx<N>); };
template <> struct FillC<0> {};
void __cdecl gzFree5e5620(void *p);
void __cdecl gzFree90cf63(void *p);
void __cdecl G13f7be480(void *p);
void __cdecl G13f5d99a0(void *, void *);

struct G13VT : FillC<7> { virtual void s7(); };
struct G13W { char pad[0xe8]; G13VT sub; bool GZOnMouseDownL(int, int, int); };
extern char PTR_FUN_00a80810[];
struct G13Buf { void *b; __forceinline ~G13Buf() { if (b) gzFree90cf63(b); } };
struct G13Mem { void *vt; G13Buf buf; __forceinline ~G13Mem() { vt = PTR_FUN_00a80810; } };
struct G13DB { virtual void vv(); char pad[0xdc - 4]; ~G13DB(); };
struct G13Q : G13DB { virtual void vv(); G13Mem m; __forceinline ~G13Q() {} G13Q *del(unsigned char fl); };
#pragma code_seg(".text$0079D880")
G13Q *G13Q::del(unsigned char fl) { this->G13Q::~G13Q(); if (fl & 1) gzFree5e5620(this); return this; }
#pragma code_seg()




