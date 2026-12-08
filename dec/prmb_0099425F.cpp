// flags: o1
// NM 00993340 s30: orig 575 B; collects item rects into two vectors; vector growth hand-written
// NM 0099425F SetColors: orig 659 B; sequence of colour slot assignments
// NM 00994554 Init: orig 952 B; window init (sizes, flags, child grid creation)
// NM 00994B5B Paint: orig 413 B; per-character highlight painting
// NM 0099556F Layout: orig 762 B; builds column labels and sizes the window
// Window methods of the 0x0099xxxx UI classes (names inferred); this fields are raw offsets.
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
struct Item { int a, b, c, d, w, h; };
struct Rect2 { Rect a, b; };
struct VecR16
{
	Rect *b, *e, *c;
	__forceinline void push(const Rect &x)
	{
		if (e != c)
		{
			if (e)
				*e = x;
			++e;
		}
		else
		{
			unsigned size = e - b;
			unsigned len = size + (size >= 1 ? size : 1);
			Rect *nb = len ? (Rect *)RZSTLAlloc(len * 16) : 0;
			Rect *ne = nb;
			for (Rect *p = b; p != e; ++p, ++ne)
				if (ne)
					*ne = *p;
			if (ne)
				*ne = x;
			++ne;
			if (b)
				RZSTLFree(b);
			b = nb;
			e = ne;
			c = nb + len;
		}
	}
};
struct VecR32
{
	Rect2 *b, *e, *c;
	void overflow(Rect2 *pos, const Rect2 &x, const int &t, unsigned n, bool atEnd);   // 0x006915E0
	__forceinline void push(const Rect2 &x)
	{
		if (e != c)
		{
			if (e)
				*e = x;
			++e;
		}
		else
		{
			int dummy;
			overflow(e, x, dummy, 1, true);
		}
	}
};
struct ColList { void **items; unsigned count; int extra; };
struct sStrB
{
	sStrB();   // 0x00578390
	void Sprintf(const char *fmt, ...);   // 0x0090F574
	char *data() { return *(char **)((char *)this + 4); }
	int len() { return *(int *)((char *)this + 8) - *(int *)((char *)this + 4); }
	char pad[0x14];
};
struct WStr
{
	unsigned short *b, *e, *c;
	WStr(void *p);   // 0x0079CA50
	~WStr() { if (b) RZSTLFree(b); }
};
void RZWideToRZString(const unsigned short *s, unsigned n, unsigned cp, sStrB *out);   // 0x00911358
int NextCharLenB(const char *s, unsigned n, int cp);   // 0x009106A9

struct W
{
	void f993340(VecR16 *v16, VecR32 *v32);
	void f99425F();
	bool f994554();
	bool f994B5B();
	void f99556F(ColList *a);
	bool IsInit();   // 0x0099BC31
	bool Init2();   // 0x0099AFA8
	void Assign(void *p);   // 0x005447B0
	void PaintBase();   // 0x009BEA28
};
struct SvcB { void *p; SvcB(); ~SvcB(); };   // 0x007B2480 / 0x007B24B0
struct SvcA { void *p; SvcA(); ~SvcA(); };   // 0x004D7BB0 / 0x004D7B60
void *newSvc(unsigned int);   // 0x005E55E0
void *NewGrid(void *mem, unsigned id);   // 0x009ABC95

#pragma code_seg(".text$0099425F")
void W::f99425F()
{
    void *s = (char *)this + 8;
    vcall<0x24, void>(this, 2, vcall<0x1b0, uint32_t>(s, 0, 0, 0));
    vcall<0x24, void>(this, 0, vcall<0x1b0, uint32_t>(s, 0, 0, 0));
    vcall<0x24, void>(this, 1, vcall<0x1b0, uint32_t>(s, 0xff, 0xff, 0xff));
    vcall<0x24, void>(this, 3, vcall<0x1b0, uint32_t>(s, 0xff, 0xff, 0xff));
    vcall<0x24, void>(this, 4, vcall<0x1b0, uint32_t>(s, 0, 0, 0));
    vcall<0x24, void>(this, 5, vcall<0x1b0, uint32_t>(s, 0xff, 0xff, 0xff));
    vcall<0x24, void>(this, 6, vcall<0x1b0, uint32_t>(s, 0xff, 0, 0));
    vcall<0x24, void>(this, 7, vcall<0x1b0, uint32_t>(s, 0x80, 0x80, 0x80));
    FLD(uint32_t, 0x2d4) = vcall<0x1b0, uint32_t>(s, 0xff, 0xff, 0xff);
    FLD(uint32_t, 0x2d8) = vcall<0x1b0, uint32_t>(s, 0, 0, 0);
    FLD(uint32_t, 0x2dc) = vcall<0x1b0, uint32_t>(s, 0, 0, 0);
    FLD(uint32_t, 0x2e0) = vcall<0x1b0, uint32_t>(s, 0xc0, 0, 0);
    vcall<0x1a8, void>(s, vcall<0x1b0, uint32_t>(s, 0xff, 0xff, 0xff));
    void *p = FLD(void *, 0x2c0);
    if (!(!p))
    {
        uint32_t tmp;
        void *e0 = (char *)this + 0xe0;
        vcall<0x38, void>(p, 0, &tmp);
        void * c_121 = e0;
        vcall<0x30, void>(c_121, 0, tmp);
        FLD(uint32_t, 0x2d8) = tmp;
        FLD(uint32_t, 0x2dc) = tmp;
        vcall<0x38, void>(FLD(void *, 0x2c0), 1, &tmp);
        vcall<0x30, void>(c_121, 1, tmp);
        FLD(uint32_t, 0x2d4) = tmp;
        vcall<0x38, void>(FLD(void *, 0x2c0), 2, &tmp);
        vcall<0x30, void>(c_121, 2, tmp);
        vcall<0x38, void>(FLD(void *, 0x2c0), 3, &tmp);
        vcall<0x30, void>(c_121, 3, tmp);
        vcall<0x38, void>(FLD(void *, 0x2c0), 4, &tmp);
        vcall<0x30, void>(c_121, 4, tmp);
        vcall<0x38, void>(FLD(void *, 0x2c0), 5, &tmp);
        vcall<0x30, void>(c_121, 5, tmp);
        vcall<0x1a8, void>(s, vcall<0x19c, uint32_t>(FLD(void *, 0x2bc)));
    }
    if (FLD(int, 0x2c4) == 0x14)
    {
        uint32_t tmp;
        void *e0 = (char *)this + 0xe0;
        vcall<0x38, void>(e0, 4, &tmp);
        vcall<0x30, void>(e0, 0, tmp);
        tmp = vcall<0x58, uint32_t>(e0);
        vcall<0x30, void>(e0, 1, tmp);
        vcall<0x1a8, void>(s, tmp);
    }
}
#pragma code_seg()
