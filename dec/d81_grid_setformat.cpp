// flags: o1
// NM 009AC519 cGZWinGrid::SetFormat(row,col,fmt): orig 552 B; default / column / row / cell format store
// NM 009ACB56 cGZWinGrid::SetCellProps(row,col,flag,val): orig 260 B
// (GridFormat ctor-in-place calls for pool-allocated formats are simplified)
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
struct Fmt9 { int d[9]; };
struct Pool { void *Allocate(); };   // 0x005A6290
extern Pool g_fmtPool;   // 0x00B17BEC
extern Pool g_entryPool;   // 0x00B17C0C
struct GridFormat { int d[10]; GridFormat(); GridFormat(const GridFormat &s); };   // 0x009A5C36 / 0x009A5C4A
inline void *operator new(unsigned int, void *p) { return p; }
struct Fmt0 { Fmt9 *Ctor(); };   // 0x009A5BF2
struct Entry { void *a; void *b; void *c; void *d; Fmt9 *fmt; void *f; void *g; };
struct Mat
{
	bool Lookup(int r, int c, void *out);   // 0x009A9BD7
	bool Insert(int r, int c, GridFormat *f, int x);   // 0x009AC02F
	void F9AC157(int r, int c, Entry **e, int x);   // 0x009AC157
};

struct Grid
{
	bool f9AC519(int row, int col, Fmt9 *src);
	bool f9ACB56(int row, int col, uint8_t flag, int val);
	void f9ACED6(int a, bool b, bool c, void *cmp);
	void RequestRedraw();   // 0x009A5FAA
};

static inline void RefSrc(Fmt9 *s)
{
	void *p = *(void **)s;
	if (p)
		vcall<4, void>(p);
}

#define e (*(GridFormat **)&col)
#pragma code_seg(".text$009AC519")
bool Grid::f9AC519(int row, int col, Fmt9 *src)
{
	bool changed = false;
	Entry **slot = 0;
	int buf[10];
	if (row == -1)
	{
		int c = col;
		if (c == -1)
		{
			RefSrc(src);
			void *old = FLD(void *, 0x208);
			if (old)
				vcall<8, void>(old);
			FLD(Fmt9, 0x208) = *src;
			return true;
		}
		{
			Mat *m = (Mat *)((char *)this + 0x1c0);
			e = 0;
			if (m->Lookup(0, c, &e))
				goto have;
			new (buf) GridFormat;
			m->Insert(0, c, (GridFormat *)buf, 0);
			row = 0;
			m->Lookup(row, c, &e);
			goto have;
		}
	}
	if (col == -1)
	{
		Mat *m = (Mat *)((char *)this + 0x19c);
		e = 0;
		if (!m->Lookup(row, 0, &e))
		{
			new (buf) GridFormat;
			m->Insert(row, 0, (GridFormat *)buf, 0);
			m->Lookup(row, 0, &e);
		}
have:
		GridFormat *p = e;
		if (!p)
			return true;
		RefSrc(src);
		if (*(void **)p)
			vcall<8, void>(*(void **)p);
		new (buf) GridFormat(*(GridFormat *)src);
		*p = *(GridFormat *)buf;
		return true;
	}
#undef e
	if (vcall<0xd8, bool>(this, row, col))
	{
	Mat *m = (Mat *)((char *)this + 0x1e4);
		if (m->Lookup(row, col, &slot) && slot)
		{
			Entry **p = slot;
			RefSrc(src);
			if ((*p)->fmt)
			{
				void *r = *(void **)(*p)->fmt;
				if (r)
				{
					vcall<8, void>(r);
					changed = true;
				}
			}
			else
			{
				void *mem = g_fmtPool.Allocate();
				(*p)->fmt = mem ? ((Fmt0 *)mem)->Ctor() : 0;
				changed = true;
			}
			*(*p)->fmt = *src;
		}
		else
		{
			Entry *e = (Entry *)g_entryPool.Allocate();
			if (e)
			{
				e->a = 0; e->b = 0; e->c = 0; e->d = 0; e->fmt = 0; e->f = 0; e->g = 0;
				*(Entry **)&slot = e;
			}
			else
				*(Entry **)&slot = 0;
			void *fm = g_fmtPool.Allocate();
			Fmt9 *f = fm ? ((Fmt0 *)fm)->Ctor() : 0;
			(*(Entry **)&slot)->fmt = f;
			*f = *src;
			m->F9AC157(row, col, (Entry **)&slot, 0);
			changed = true;
		}
		if (*(void **)src)
			changed = true;
		if (changed)
			FLD(uint8_t, 0xe4) = 1;
		RequestRedraw();
		return true;
	}
	return false;
}
#pragma code_seg()

