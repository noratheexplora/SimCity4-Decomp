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
#pragma code_seg(".text$007BE6A0")
bool G13W::GZOnMouseDownL(int, int, int) { sub.s7(); G13f7be480(this); return false; }

struct G13Pat;
struct G13VP : Fill<7> { virtual void s7(int) = 0; };
struct G13Pat { char pad[0x2d0]; void *car; bool Check(G13VP *); bool Write(G13VP *); };
#pragma code_seg(".text$00543DB0")
bool G13Pat::Write(G13VP *s) { s->s7(2); bool r = Check(s); if (r) G13f5d99a0(s, car); return r; }

struct G13Rec { int a; int b; short c; char pad[2]; G13Rec(int, int, int, int, int); void Init(int, int, int, int, int); virtual void v0(); };
#pragma code_seg(".text$005D9B20")
G13Rec::G13Rec(int a1, int a2, int a3, int a4, int a5) { a = 0; b = 0; c = -1; Init(a1, a2, a3, a4, a5); }

struct G13Base { G13Base(); virtual ~G13Base(); char pad[0x24]; };
struct G13Sec { virtual void sv(); };
struct G13Ctl : G13Base, G13Sec { int a, b, c, d; G13Ctl(); virtual void sv(); virtual ~G13Ctl(); };
#pragma code_seg()
