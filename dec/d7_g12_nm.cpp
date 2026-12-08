// flags: o1
// NM 009AE8CB cGZWinGrid::SetCellText: orig 667 B; edit-control or string cell creation with wildcard row/col
// NM 009ACED6 cGZWinGrid::SortRowsDraft: orig 786 B; gathers a column, sorts keys, re-inserts cells (STL/iterator ops approximated)
// NM 009AD1E8 cGZWinGrid::SortColsDraft: orig 810 B; mirror of the previous one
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

static Entry *NewEntry()
{
	void *mem = g_entryPool.Allocate();
	if (!mem)
		return 0;
	Entry *e = (Entry *)mem;
	e->type = e->row = e->col = 0;
	e->obj = 0;
	e->d[0] = e->d[1] = e->d[2] = 0;
	return e;
}

#pragma code_seg(".text$009AE8CB")
bool Grid::f9AE8CB(int row, int col, const char *text, int len, int mode, bool flag)
{
	void *obj = 0;
	bool found = row != 0x7fffffff && col != 0x7fffffff && vcall<0x1cc, bool>(this, row, col, &obj);
	if (!mode)
		mode = 1;
	Mat *m = (Mat *)((char *)this + 0x1e4);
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
			vcall<0x180, void>(this, row, col);
		}
		void *mem = newSvc(0x290);
		void *ed = 0;
		if (mem)
		{
			ed = mem;
			((Edit160 *)mem)->Edit160::Edit160(0x11ff);
		}
		void *sub = ed ? (char *)ed + 0xd8 : 0;
		vcall<0xc4, void>(sub, text, len, 0);
		mode = 0;
		if (vcall<0, bool>(sub, 0x22ba0121, &mode))
		{
			vcall<0x1d0, void>(this, row, col, mode, 1, 1, 1);
			vcall<8, void>((void *)mode);
		}
		return true;
	}
	if (found && obj)
		vcall<0x180, void>(this, row, col);
	if (row == 0x7fffffff)
	{
		if (col == 0x7fffffff)
		{
			row = m->Method9A9225(&len);
			if (row == (int)0x80000000)
				row = 0;
			if (row != 0x7fffffff)
				goto cols;
		}
		if (!m->F9A9A89(col, (int *)&row, &len))
			row = 0;
		else
			row = len + 1;
	}
	if (col == 0x7fffffff)
	{
	cols:
		if (!m->F9A9ADA(row, &col, &len))
			col = 0;
		else
			col = len + 1;
	}
	if (!vcall<0xd8, bool>(this, row, col))
	{
		vcall<0x180, void>(this, row, col);
		return true;
	}
	if (text)
	{
		if (len == -1 || len == 0)
			len = strlen(text);
		void *mem = newSvc(0x14);
		void *s = 0;
		if (mem)
		{
			((Str14 *)mem)->Str14::Str14(text, len);
			s = mem;
		}
		Method9ADE44(row, col, 1, mode);
		Entry *e = NewEntry();
		e->type = 2;
		e->row = row;
		e->col = col;
		e->obj = s;
		m->F9AC157(row, col, &e, 0);
		FLD(uint8_t, 0xe4) = 1;
		RequestRedraw();
	}
	else
		vcall<0x180, void>(this, row, col);
	FLD(int, 0x15c) = row;
	FLD(int, 0x160) = col;
	return true;
}

#pragma code_seg(".text$009ACED6")
void Grid::f9ACED6(int start, bool asc, bool wide, int (*cmp)(Entry *, Entry *))
{
	UVec keys;
	keys.b = keys.e = keys.c = 0;
	PtrVec items;
	items.b = items.e = items.c = 0;
	IdxList sel;
	Rect rc;
	rc.l = rc.t = rc.r = rc.b = 0;
	Rect rc2;
	rc2.l = rc2.t = rc2.r = rc2.b = 0;
	vcall<0xc8, void>(this, &rc);
	if (!cmp)
		cmp = DefaultCmp;
	Mat *m = (Mat *)((char *)this + 0x1e4);
	CellIter it, end;
	FindCol(&it, start);
	end.mat = m;
	end.node = *(void **)m;
	end.x = 0;
	while (!IterEq(&it, &end))
	{
		Entry *e = (Entry *)AT(void *, it.node, 4);
		if (e)
		{
			keys.push_back(*(unsigned *)((char *)e + 8));
			items.PushBack(e);
		}
		IterNext(&it);
	}
	SortFn f;
	f.cmp = cmp;
	f.items = &items;
	f.desc = asc == 0;
	SortF9AB7E6(keys.b, keys.e, f);
	int count = wide ? rc.r - rc.l + 1 : 1;
	int cur = start;
	int stop = start + count;
	while (cur < stop)
	{
		unsigned nkeys = keys.e - keys.b;
		PtrVec cells;
		cells.b = cells.e = cells.c = 0;
		CellIter ci, ce;
		FindCol(&ci, cur);
		ce.mat = m;
		ce.node = *(void **)m;
		ce.x = 0;
		while (!IterEq(&ci, &ce))
		{
			Entry *e = (Entry *)AT(void *, ci.node, 4);
			if (e)
				cells.PushBack(e);
			IterNext(&ci);
		}
		unsigned n = cells.e - cells.b;
		for (unsigned i = 0; i < n; i++)
			m->Method9AB6B4(cells.b[i]->col, cells.b[i]->row, 0);
		unsigned next = nkeys;
		for (unsigned j = 0; j < n; j++)
		{
			Entry *e = cells.b[j];
			unsigned k = 0;
			for (; k < nkeys; k++)
				if (keys.b[k] == (unsigned)e->col)
					break;
			if (k == nkeys)
				k = next++;
			e->row = k;
			m->F9AC157(e->col, e->row, &e, 0);
		}
		if (cells.b)
			RZSTLFree(cells.b);
		cur++;
	}
	F9AABC6(&sel);
	vcall<0xc8, void>(this, &rc2);
	RectIntersect(&rc, &rc, &rc2);
	Method9ACC5A(rc.t, rc.b - rc.t + 1, -1);
	FLD(uint8_t, 0xe4) = 1;
	RequestRedraw();
	if (items.b)
		RZSTLFree(items.b);
	if (keys.b)
		RZSTLFree(keys.b);
}

#pragma code_seg(".text$009AD1E8")
void Grid::f9AD1E8(int start, bool asc, bool wide, int (*cmp)(Entry *, Entry *))
{
	UVec keys;
	keys.b = keys.e = keys.c = 0;
	PtrVec items;
	items.b = items.e = items.c = 0;
	IdxList sel;
	Rect rc;
	rc.l = rc.t = rc.r = rc.b = 0;
	Rect rc2;
	rc2.l = rc2.t = rc2.r = rc2.b = 0;
	vcall<0xc8, void>(this, &rc);
	if (!cmp)
		cmp = DefaultCmp;
	Mat *m = (Mat *)((char *)this + 0x1e4);
	CellIter it, end;
	FindRowB(&it, start);
	FindRowE(&end, start);
	while (!IterEq(&it, &end))
	{
		Entry *e = (Entry *)AT(void *, it.node, 0x18);
		if (e)
		{
			keys.push_back(*(unsigned *)((char *)e + 4));
			items.PushBack(e);
		}
		it.node = RbIncrement(it.node);
	}
	SortFn f;
	f.cmp = cmp;
	f.items = &items;
	f.desc = asc == 0;
	SortF9AB7E6(keys.b, keys.e, f);
	int count = wide ? rc.b - rc.t + 1 : 1;
	int cur = start;
	int stop = start + count;
	while (cur < stop)
	{
		unsigned nkeys = keys.e - keys.b;
		PtrVec cells;
		cells.b = cells.e = cells.c = 0;
		CellIter ci, ce;
		FindRowB(&ci, cur);
		FindRowE(&ce, cur);
		while (!IterEq(&ci, &ce))
		{
			Entry *e = (Entry *)AT(void *, ci.node, 0x18);
			if (e)
				cells.PushBack(e);
			ci.node = RbIncrement(ci.node);
		}
		unsigned n = cells.e - cells.b;
		for (unsigned i = 0; i < n; i++)
			m->Method9AB6B4(cells.b[i]->row, cells.b[i]->col, 0);
		unsigned next = nkeys;
		for (unsigned j = 0; j < n; j++)
		{
			Entry *e = cells.b[j];
			unsigned k = 0;
			for (; k < nkeys; k++)
				if (keys.b[k] == (unsigned)e->row)
					break;
			if (k == nkeys)
				k = next++;
			e->col = k;
			m->F9AC157(e->row, e->col, &e, 0);
		}
		if (cells.b)
			RZSTLFree(cells.b);
		cur++;
	}
	F9AABC6(&sel);
	vcall<0xc8, void>(this, &rc2);
	RectIntersect(&rc, &rc, &rc2);
	Method9ACC5A(rc.t, rc.b - rc.t + 1, -1);
	FLD(uint8_t, 0xe4) = 1;
	RequestRedraw();
	if (items.b)
		RZSTLFree(items.b);
	if (keys.b)
		RZSTLFree(keys.b);
}
#pragma code_seg()
