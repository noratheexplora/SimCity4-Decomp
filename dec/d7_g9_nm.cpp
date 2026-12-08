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
struct GridFormat { char pad[0x24]; GridFormat(); void Copy(const GridFormat *s); };   // 0x009A5C36 / 0x009A5C4A
struct Fmt0 { Fmt9 *Ctor(); };   // 0x009A5BF2
struct Entry { void *a; void *b; void *c; void *d; Fmt9 *fmt; void *f; void *g; };
struct Mat
{
	bool Lookup(int r, int c, Entry **out);   // 0x009A9BD7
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

#pragma code_seg(".text$009AC519")
bool Grid::f9AC519(int row, int col, Fmt9 *src)
{
	bool changed = false;
	Entry *entry = 0;
	Grid *self = this;
	if (row == -1)
	{
		if (col == -1)
		{
			RefSrc(src);
			void *old = FLD(void *, 0x208);
			if (old)
				vcall<8, void>(old);
			FLD(Fmt9, 0x208) = *src;
			return true;
		}
		Mat *m = (Mat *)((char *)this + 0x1c0);
		Entry *e = 0;
		if (!m->Lookup(0, col, &e))
		{
			GridFormat tmp;
			m->Insert(0, col, &tmp, 0);
			m->Lookup(0, col, &e);
		}
		if (!e)
			return true;
		RefSrc(src);
		if (e->a)
			vcall<8, void>(e->a);
		GridFormat tmp2;
		tmp2.Copy((GridFormat *)src);
		*(Fmt9 *)e = *(Fmt9 *)&tmp2;
		return true;
	}
	if (col == -1)
	{
		Mat *m = (Mat *)((char *)this + 0x19c);
		Entry *e = 0;
		if (!m->Lookup(row, 0, &e))
		{
			GridFormat tmp;
			m->Insert(row, 0, &tmp, 0);
			m->Lookup(row, 0, &e);
		}
		if (!e)
			return true;
		RefSrc(src);
		if (e->a)
			vcall<8, void>(e->a);
		GridFormat tmp2;
		tmp2.Copy((GridFormat *)src);
		*(Fmt9 *)e = *(Fmt9 *)&tmp2;
		return true;
	}
	if (!vcall<0xd8, bool>(this, row, col))
		return false;
	Mat *m = (Mat *)((char *)this + 0x1e4);
	if (m->Lookup(row, col, &entry) && entry)
	{
		RefSrc(src);
		Fmt9 *f = entry->fmt;
		if (f)
		{
			void *r = *(void **)f;
			if (r)
				vcall<8, void>(r);
		}
		else
		{
			void *mem = g_fmtPool.Allocate();
			entry->fmt = mem ? ((Fmt0 *)mem)->Ctor() : 0;
		}
		*entry->fmt = *src;
		changed = true;
	}
	else
	{
		void *mem = g_entryPool.Allocate();
		if (mem)
		{
			Entry *e = (Entry *)mem;
			e->a = e->b = e->c = e->d = e->f = e->g = 0;
			e->fmt = 0;
			entry = e;
		}
		else
			entry = 0;
		void *fm = g_fmtPool.Allocate();
		Fmt9 *f = fm ? ((Fmt0 *)fm)->Ctor() : 0;
		entry->fmt = f;
		*f = *src;
		m->F9AC157(row, col, &entry, 0);
		changed = true;
	}
	if (*(void **)src)
		changed = true;
	if (changed)
		FLD(uint8_t, 0xe4) = 1;
	RequestRedraw();
	return true;
}

#pragma code_seg(".text$009ACB56")
bool Grid::f9ACB56(int row, int col, uint8_t flag, int val)
{
	if (!vcall<0xd8, bool>(this, row, col))
		return false;
	Entry *entry = 0;
	Mat *m = (Mat *)((char *)this + 0x1e4);
	if (m->Lookup(row, col, &entry) && entry)
	{
		if (!entry->fmt)
		{
			void *mem = g_fmtPool.Allocate();
			entry->fmt = mem ? ((Fmt0 *)mem)->Ctor() : 0;
		}
		AT(uint8_t, entry->fmt, 0x1f - 0) = flag;
		AT(int, entry->fmt, 0x20) = val;
	}
	else
	{
		void *mem = g_entryPool.Allocate();
		Entry *e = 0;
		if (mem)
		{
			e = (Entry *)mem;
			e->a = e->b = e->c = e->d = e->f = e->g = 0;
			e->fmt = 0;
		}
		entry = e;
		void *fm = g_fmtPool.Allocate();
		Fmt9 *f = fm ? ((Fmt0 *)fm)->Ctor() : 0;
		e->fmt = f;
		AT(uint8_t, f, 0x1f) = flag;
		AT(int, e->fmt, 0x20) = val;
		m->F9AC157(row, col, &entry, 0);
	}
	RequestRedraw();
	return true;
}
#pragma code_seg()
