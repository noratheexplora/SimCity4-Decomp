// flags: o1
// NM 009AD512 cGZWinGrid::MoveCell: orig 370 B; moves or copies one cell entry
// NM 009AD9DB cGZWinGrid::MoveRows: orig 407 B; overlapping-range move of rows (cells, row map, headings)
// NM 009ADB72 cGZWinGrid::MoveCols: orig 407 B; same for columns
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
struct Entry { int type; int row; int col; int d[4]; };
struct Pool { void *Allocate(); };   // 0x005A6290
extern Pool g_entryPool;   // 0x00B17C0C
struct sStrB { sStrB &operator=(const sStrB &o); };   // 0x00424380
struct Mat
{
	bool Lookup(int r, int c, Entry ***out);   // 0x009A9BD7
	void F9AC157(int r, int c, Entry ***e, int x);   // 0x009AC157
	bool Method9AB6B4(int r, int c, Entry **out);   // 0x009AB6B4
	bool F9A9ADA(int key, int *outMin, int *outMax);   // 0x009A9ADA
	bool F9A9A89(int key, int *outMin, int *outMax);   // 0x009A9A89
};
struct RbMap
{
	void *header;
	void *find(const unsigned &k);   // 0x0098129C
	void erase(const int &k);   // 0x009A99C0
};
struct HeadMap { sStrB *Lookup(int *k); void Erase(int *k); };   // 0x00671F80 / 0x009AB66B
unsigned *MapIndex(void *map, const int *k);   // 0x0096A7B0

struct Grid
{
	bool f9AD512(int r1, int c1, int r2, int c2, bool flag);
	bool f9AD9DB(int from, int to, int count, bool extra);
	bool f9ADB72(int from, int to, int count, bool extra);
	void F9AB46A(int r1, int c1, Entry *s, int r2, int c2, Entry *d);   // 0x009AB46A
	bool Method9AAB01(int r, int c, Entry *e, bool b);   // 0x009AAB01
	void F9A8F7A(Entry *e);   // 0x009A8F7A
	void Method9ACC5A(int a, int b, int c);   // 0x009ACC5A
	void Method9ACD43(int a, int b, int c);   // 0x009ACD43
};
void F9A5C9F(Entry *e);   // 0x009A5C9F

#pragma code_seg(".text$009AD512")
bool Grid::f9AD512(int r1, int c1, int r2, int c2, bool flag)
{
	if (!vcall<0xd8, bool>(this, r1, c1))
		return false;
	if (r1 == r2 && c1 == c2)
		return true;
	Entry *src = 0;
	if (vcall<0xd8, bool>(this, r2, c2))
	{
		Mat *m = (Mat *)((char *)this + 0x1e4);
		Entry **e = 0;
		if (flag)
		{
			if (!m->Lookup(r1, c1, &e))
				goto bad;
			src = *e;
		}
		else
			m->Method9AB6B4(r1, c1, &src);
		if (!src)
			goto bad;
		Entry *dst = 0;
		if (m->Lookup(r2, c2, &e))
			dst = *e;
		else
		{
			void *mem = g_entryPool.Allocate();
			if (mem)
			{
				Entry *n = (Entry *)mem;
				n->type = n->row = n->col = n->d[0] = n->d[1] = n->d[2] = n->d[3] = 0;
				dst = n;
			}
			e = &dst;
			m->F9AC157(r2, c2, &e, 0);
		}
		if (flag)
		{
			F9AB46A(r1, c1, src, r2, c2, dst);
			return true;
		}
		Method9AAB01(r2, c2, dst, false);
		*dst = *src;
		dst->row = r2;
		dst->col = c2;
		if (dst->type == 1)
			F9A8F7A(dst);
		F9A5C9F(src);
		return true;
	bad:
		vcall<0x180, void>(this, r2, c2);
		return true;
	}
	if (!flag)
		vcall<0x180, void>(this, r1, c1);
	return true;
}

#pragma code_seg(".text$009AD9DB")
bool Grid::f9AD9DB(int from, int to, int count, bool extra)
{
	if (from == to)
		return true;
	int lastFrom = from + count - 1;
	int lastTo = to + count - 1;
	int first, last, step;
	if (lastFrom >= to && from <= lastTo)
	{
		if (lastTo <= lastFrom && lastTo >= from)
		{
			last = to;
			first = from;
			step = 1;
		}
		else if (lastFrom <= lastTo)
		{
			first = lastFrom;
			last = lastTo;
			step = -1;
		}
		else
		{
			first = last = extra;
		}
	}
	else
	{
		last = to;
		first = from;
		step = 1;
	}
	int fin = (count - 1) * step + first;
	int delta = last - first;
	int lo, hi;
	while (true)
	{
		if (((Mat *)((char *)this + 0x1e4))->F9A9ADA(first, &lo, &hi))
		{
			for (int r = lo; r <= hi; r++)
			{
				Method9ACC5A(r, 1, -1);
				f9AD512(first, r, first + delta, r, extra == 0);
			}
		}
		RbMap *rm = (RbMap *)((char *)this + 0x25c);
		unsigned k = first;
		void *n = rm->find(k);
		if (n != *(void **)rm)
		{
			int k2 = delta + first;
			*MapIndex(rm, &k2) = AT(unsigned, n, 0x14);
			if (extra == 1)
			{
				int k3 = first;
				rm->erase(k3);
			}
		}
		int a = first;
		int b = first + delta;
		HeadMap *hm = (HeadMap *)((char *)this + 0x2a8);
		*hm->Lookup(&b) = *hm->Lookup(&a);
		if (extra == 1)
		{
			int k4 = first;
			hm->Erase(&k4);
		}
		if (first == fin)
			break;
		first += step;
	}
	FLD(uint8_t, 0xe4) = 1;
	return true;
}

#pragma code_seg(".text$009ADB72")
bool Grid::f9ADB72(int from, int to, int count, bool extra)
{
	if (from == to)
		return true;
	int lastFrom = from + count - 1;
	int lastTo = to + count - 1;
	int first, last, step;
	if (lastFrom >= to && from <= lastTo)
	{
		if (lastTo <= lastFrom && lastTo >= from)
		{
			last = to;
			first = from;
			step = 1;
		}
		else if (lastFrom <= lastTo)
		{
			first = lastFrom;
			last = lastTo;
			step = -1;
		}
		else
		{
			first = last = extra;
		}
	}
	else
	{
		last = to;
		first = from;
		step = 1;
	}
	int fin = (count - 1) * step + first;
	int delta = last - first;
	int lo, hi;
	while (true)
	{
		if (((Mat *)((char *)this + 0x1e4))->F9A9A89(first, &lo, &hi))
		{
			for (int r = lo; r <= hi; r++)
			{
				Method9ACD43(r, 1, -1);
				f9AD512(r, first, r, first + delta, extra == 0);
			}
		}
		RbMap *rm = (RbMap *)((char *)this + 0x250);
		unsigned k = first;
		void *n = rm->find(k);
		if (n != *(void **)rm)
		{
			int k2 = delta + first;
			*MapIndex(rm, &k2) = AT(unsigned, n, 0x14);
			if (extra == 1)
			{
				int k3 = first;
				rm->erase(k3);
			}
		}
		int a = first;
		int b = first + delta;
		HeadMap *hm = (HeadMap *)((char *)this + 0x2b4);
		*hm->Lookup(&b) = *hm->Lookup(&a);
		if (extra == 1)
		{
			int k4 = first;
			hm->Erase(&k4);
		}
		if (first == fin)
			break;
		first += step;
	}
	FLD(uint8_t, 0xe4) = 1;
	return true;
}
#pragma code_seg()
