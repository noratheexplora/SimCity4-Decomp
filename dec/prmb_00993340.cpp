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

#pragma code_seg(".text$00993340")
void W::f993340(VecR16 *v16, VecR32 *v32)
{
    void *a = FLD(void *, 0xbc);
    vcall<0x28, void>(a, vcall<0x28, int>(FLD(void *, 0xc8)));
    int n = vcall<0xc, int>(FLD(void *, 0xc0));
    for (int i = 0; i < n; i++)
    {
        int x;
        int pt[2];
        Item *items;
        int count;
        vcall<0x14, void>(FLD(void *, 0xc0), i, &x, pt, &items, &count);
        Rect r;
        r.l = x;
        r.t = count;
        r.r = pt[0];
        r.b = pt[1];
        VecR16 * c_323 = *(VecR16 * volatile*)&v16;
        c_323->push(r);
        for (unsigned j = 0; j < (unsigned)count; j++)
        {
            Item *it;
            it = &items[j];
            Rect2 q;
            q.a.l = it->a;
            q.a.r = it->a + it->w;
            q.a.b = it->b + it->h;
            q.b.l = it->c;
            q.a.t = it->b;
            q.b.t = it->d;
            q.b.r = it->c + it->w;
            q.b.b = it->d + it->h;
            v32->push(q);
        }
    }
}
#pragma code_seg()
