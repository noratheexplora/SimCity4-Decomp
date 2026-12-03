//@@block 004B8690
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
template <int N> struct FillC : FillC<N - 1> { virtual void f(Idx<N>); };
template <> struct FillC<0> {};
void __cdecl gzFree5e5620(void *p);
void __cdecl gzFree90cf63(void *p);
void __cdecl G13f7be480(void *p);
void __cdecl G13f5d99a0(void *, void *);

struct G13Base { G13Base(); virtual ~G13Base(); char pad[0x24]; };
struct G13Sec { virtual void sv(); };
struct G13Ctl : G13Base, G13Sec { struct S { int a, b, c, d; S() : a(0), b(0), c(0), d(0) {} } m2c; G13Ctl(); virtual void sv(); virtual ~G13Ctl(); };
struct G13VT : FillC<7> { virtual void s7(); };
struct G13W { char pad[0xe8]; G13VT sub; bool GZOnMouseDownL(int, int, int); };
#pragma code_seg(".text$004B8690")
G13Ctl::G13Ctl() { *(int *)((char *)this + 0xc) = 0xabec6cfe; *(int *)((char *)this + 0x10) = 0x43401c71; }

struct G13Mem { virtual void mv(); void *buf; __forceinline ~G13Mem() { void *p = buf; if (p) gzFree90cf63(p); } };
struct G13DB { virtual void vv(); char pad[0xdc - 4]; ~G13DB(); };
struct G13Q : G13DB { virtual void vv(); G13Mem m; __forceinline ~G13Q() {} G13Q *del(unsigned char fl); };
#pragma code_seg()







