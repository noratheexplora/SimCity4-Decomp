// flags: o1
// NM 009AE8CB cGZWinGrid::SetCellText: orig 667 B; edit-control or string cell creation with wildcard row/col
// NM 009ACED6 cGZWinGrid::SortRowsDraft: orig 786 B; gathers a column, sorts keys, re-inserts cells (STL/iterator ops approximated)
// NM 009AD1E8 cGZWinGrid::SortColsDraft: orig 810 B; mirror of the previous one
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))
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
struct Entry { int type; int row; int col; void *obj; int d[3]; };
struct Pool { void *Allocate(); };   // 0x005A6290
extern Pool g_entryPool;   // 0x00B17C0C
extern "C" unsigned __cdecl strlen(const char *);   // 0x009F17E0
struct Mat
{
	int Method9A9225(int *p);   // 0x009A9225
	bool F9A9A89(int key, int *outMin, int *outMax);   // 0x009A9A89
	bool F9A9ADA(int key, int *outMin, int *outMax);   // 0x009A9ADA
	void F9AC157(int r, int c, Entry **e, int x);   // 0x009AC157
	bool Method9AB6B4(int r, int c, Entry **out);   // 0x009AB6B4
};
struct UVec
{
	unsigned *b, *e, *c;
	void push_back(const unsigned &v);   // 0x007EBD30
};
struct PtrVec
{
	Entry **b, **e, **c;
	void PushBack(Entry *const &p);   // 0x008FF785
};
struct CellIter { void *mat; void *node; int x; };
struct SortFn { int (*cmp)(Entry *, Entry *); PtrVec *items; unsigned char desc; };
struct IdxList { void *head; ~IdxList(); };   // 0x0096EDBC
struct Str14 { Str14(const char *s, unsigned n); };   // 0x0044ABE0
struct Edit160 { Edit160(unsigned id); };   // 0x009C01AF
void *newSvc(unsigned int);   // 0x005E55E0
void *RbIncrement(void *n);   // 0x0040D4C0
void *SortF9AB7E6(unsigned *b, unsigned *e, SortFn f);   // 0x009AB7E6
unsigned *FindIdx(unsigned *b, unsigned *e, const unsigned &k);   // 0x008BC520
int DefaultCmp(Entry *, Entry *);   // 0x009A6E59

struct Grid
{
	bool f9AE8CB(int row, int col, const char *text, int len, int mode, bool flag);
	void f9ACED6(int start, bool asc, bool wide, int (*cmp)(Entry *, Entry *));
	void f9AD1E8(int start, bool asc, bool wide, int (*cmp)(Entry *, Entry *));
	void Method9ADE44(int r, int c, int a, int b);   // 0x009ADE44
	void RequestRedraw();   // 0x009A5FAA
	void FindCol(CellIter *out, int c);   // 0x009A9122
	void FindRowB(CellIter *out, int r);   // 0x009A9A09
	void FindRowE(CellIter *out, int r);   // 0x009A9A4C
	void Method9ACC5A(int a, int b, int c);   // 0x009ACC5A
	void F9AABC6(IdxList *l);   // 0x009AABC6
};
bool IterEq(CellIter *a, CellIter *b);   // 0x009A7577
void IterNext(CellIter *a);   // 0x009A8FEC
bool RectIntersect(Rect *a, const Rect *b, const Rect *c);   // 0x005DC980

#define MAXI 0x7fffffff
__forceinline Entry *NewEntry()
{
	void *mem = g_entryPool.Allocate();
	Entry *e;
	if (mem)
	{
		e = (Entry *)mem;
		e->type = 0; e->row = 0; e->col = 0;
		e->obj = 0;
		e->d[0] = 0; e->d[1] = 0; e->d[2] = 0;
	}
	else
		e = 0;
	return e;
}
#define M() ((Mat *)((char *)this + 0x1e4))
inline void *operator new(unsigned int, void *p) { return p; }
#pragma code_seg(".text$009AE8CB")
bool Grid::f9AE8CB(int row, int col, const char *text, int len, int mode, bool flag)
{
	void *obj = 0;
	int r = row;
	bool found = r != MAXI && col != MAXI && vcall<0x1cc, bool>(this, r, col, &obj);
	if (!mode)
		mode = 1;
	if (flag)
	{
		if (found)
		{
			void *tmp = 0;
			if (vcall<0, bool>(obj, 0x231a1c57, &tmp))
			{
				vcall<0xc4, void>(tmp, text, len, 0);
				vcall<8, void>(tmp);
				return true;
			}
			vcall<0x180, void>(this, r, col);
		}
		void *mem = newSvc(0x290);
		void *ed;
		if (mem)
			ed = new (mem) Edit160(0x11ff);
		else
			ed = 0;
		void *sub = ed ? (char *)ed + 0xd8 : 0;
		vcall<0xc4, void>(sub, text, len, 0);
		void *win = 0;
		if (vcall<0, bool>(sub, 0x22ba0121, &win))
		{
			vcall<0x1d0, void>(this, r, col, win, 1, 1, 1);
			vcall<8, void>(win);
		}
		return true;
	}
	if (found && obj)
		vcall<0x180, void>(this, r, col);
	{
	int last;
	if (r == MAXI)
	{
		if (col == MAXI)
		{
			r = M()->Method9A9225(&last);
			if (r == (int)0x80000000)
				r = 0;
			if (r != MAXI)
				goto cols;
		}
		{
			if (!M()->F9A9A89(col, &row, &last))
				r = 0;
			else
				r = last + 1;
		}
	}
	if (col == MAXI)
	{
	cols:
		if (!M()->F9A9ADA(r, &col, &last))
			col = 0;
		else
			col = last + 1;
	}
	}
	if (vcall<0xd8, bool>(this, r, col))
	{
	int c;
	if (text)
	{
		if (len == -1 || len == 0)
			len = strlen(text);
		void *mem = newSvc(0x14);
		void *s;
		if (mem)
			s = new (mem) Str14(text, len);
		else
			s = 0;
		c = col;
		Method9ADE44(r, c, 1, mode);
		Entry *e = NewEntry();
		e->type = 2;
		e->row = r;
		e->col = c;
		col = (int)e;
		e->obj = s;
		M()->F9AC157(r, c, (Entry **)&col, 0);
		FLD(uint8_t, 0xe4) = 1;
		RequestRedraw();
	}
	else
	{
		vcall<0x180, void>(this, r, col);
		c = col;
	}
	FLD(int, 0x15c) = r;
	FLD(int, 0x160) = c;
	}
	else
		vcall<0x180, void>(this, r, col);
	return true;
}
#pragma code_seg()
// submitted: f1-c; model claude-fable-5-2
// improves: 009AE8CB
