// flags: o1
// NM 0099B285 WinN::LayoutButtons: orig 512 B; centres three child buttons and refits the label
// NM 0099C026 cGZWin::FadeStep: orig 443 B; time-based alpha ramp sent to the window draw sink
// NM 0099C498 cGZWin::PlotPresent: orig 608 B; draws the window image through the draw object
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))
#define VF(t, o) (*(volatile t *)((char *)this + (o)))
#define AT(t, p, o) (*(t *)((char *)(p) + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
template <int O, class R> struct VT0 : Fill<O / 4> { virtual R s() = 0; };
template <int O, class R, class A> struct VT1 : Fill<O / 4> { virtual R s(A) = 0; };
template <int O, class R, class A, class B> struct VT2 : Fill<O / 4> { virtual R s(A, B) = 0; };
template <int O, class R, class A, class B, class C> struct VT3 : Fill<O / 4> { virtual R s(A, B, C) = 0; };
template <int O, class R, class A, class B, class C, class D> struct VT4 : Fill<O / 4> { virtual R s(A, B, C, D) = 0; };
template <int O, class R, class A, class B, class C, class D, class E> struct VT5 : Fill<O / 4> { virtual R s(A, B, C, D, E) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F> struct VT6 : Fill<O / 4> { virtual R s(A, B, C, D, E, F) = 0; };
template <int O, class R> __forceinline R vcall(void *o) { return ((VT0<O, R> *)o)->s(); }
template <int O, class R, class A> __forceinline R vcall(void *o, A a) { return ((VT1<O, R, A> *)o)->s(a); }
template <int O, class R, class A, class B> __forceinline R vcall(void *o, A a, B b) { return ((VT2<O, R, A, B> *)o)->s(a, b); }
template <int O, class R, class A, class B, class C> __forceinline R vcall(void *o, A a, B b, C c) { return ((VT3<O, R, A, B, C> *)o)->s(a, b, c); }
template <int O, class R, class A, class B, class C, class D> __forceinline R vcall(void *o, A a, B b, C c, D d) { return ((VT4<O, R, A, B, C, D> *)o)->s(a, b, c, d); }
template <int O, class R, class A, class B, class C, class D, class E> __forceinline R vcall(void *o, A a, B b, C c, D d, E e) { return ((VT5<O, R, A, B, C, D, E> *)o)->s(a, b, c, d, e); }
template <int O, class R, class A, class B, class C, class D, class E, class F> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f) { return ((VT6<O, R, A, B, C, D, E, F> *)o)->s(a, b, c, d, e, f); }
struct Rect { int l, t, r, b; };
void RZFree(void *);   // 0x005E5620
void *RZSTLAlloc(unsigned int);   // 0x0090CF54
void RZSTLFree(void *);   // 0x0090CF63
struct SvcG { void *p; SvcG(); ~SvcG(); };   // 0x00449560 / 0x004495C0
extern "C" int __cdecl clock(void);   // 0x009F361F
extern void *g_bac058;   // 0x00BAC058

struct cIW
{
	virtual void s00();
	virtual void s04();
	virtual void s08();
	virtual cIW *Child();
	virtual void s10();
	virtual void s14();
	virtual void s18();
	virtual void s1C();
	virtual void s20();
	virtual void s24();
	virtual void s28();
	virtual void s2C();
	virtual void s30();
	virtual void s34();
	virtual void s38();
	virtual void s3C();
	virtual void s40();
	virtual void s44();
	virtual void s48();
	virtual void s4C();
	virtual void s50();
	virtual void s54();
	virtual void s58();
	virtual void s5C();
	virtual void s60();
	virtual void s64();
	virtual void s68();
	virtual void Attach(cIW *w);
	virtual void s70();
	virtual void s74();
	virtual void s78();
	virtual void s7C();
	virtual void s80();
	virtual void s84();
	virtual void s88();
	virtual void s8C();
	virtual void s90();
	virtual void s94();
	virtual void s98();
	virtual void s9C();
	virtual void sA0();
	virtual int Height();
	virtual int Width();
	virtual int Fit();
	virtual void sB0();
	virtual void sB4();
	virtual void sB8();
	virtual void sBC();
	virtual void sC0();
	virtual void sC4();
	virtual void sC8();
	virtual void sCC();
	virtual void sD0();
	virtual void sD4();
	virtual void sD8();
	virtual void sDC();
	virtual void Move(int y, int x);
	virtual void sE4();
	virtual void sE8();
	virtual void sEC();
	virtual void sF0();
	virtual void sF4();
	virtual void sF8();
	virtual void sFC();
	virtual void s100();
	virtual void s104();
	virtual void s108();
	virtual bool Visible(int a);
	virtual void SetFlag(uint32_t f, int on);
};
#define ME ((cIW *)this)
struct WinN
{
	bool f99B285();
	bool f99C026();
	bool f99C498();
	void B0eb();   // 0x0099B0EB
};

#define LAYOUT_CHILD(F) 	{ 		cIW *p = FLD(cIW *, F); 		if (p) 			esi = p->Child(); 		if (esi && esi->Visible(1)) 		{ 			esi->Move(h - esi->Height(), (ME->Width() - esi->Width()) / 2); 			esi->SetFlag(0x800, 1); 			ME->Attach(esi); 			esi->SetFlag(0x800, 0); 			h = esi->Fit(); 			esi = 0; 		} 	}

#pragma code_seg(".text$0099B285")
bool WinN::f99B285()
{
	int h = ME->Height() - 4;
	cIW *esi = 0;
	LAYOUT_CHILD(0x110)
	LAYOUT_CHILD(0x118)
	LAYOUT_CHILD(0x114)
	int old = FLD(int, 0x10c);
	FLD(int, 0x10c) = h;
	if (h > 0 && h != old)
		B0eb();
	return true;
}


#pragma code_seg()
