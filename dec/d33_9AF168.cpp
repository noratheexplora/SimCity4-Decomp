// flags: o1
// NM 009AF168 cGZWinGrid::GZPaint (sub-object at +4): orig 2813 B; ROUGH: visible range, grid lines, headings, cell loop with listener hook, borders; the stack message blocks are approximated by CellMsg and the recursion at the top is a placeholder for the Method9AEE63 call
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
template <int O, class R, class A, class B, class C, class D, class E, class F, class G> struct VT7 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H> struct VT8 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I> struct VT9 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H, I) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g) { return ((VT7<O, R, A, B, C, D, E, F, G> *)o)->s(a, b, c, d, e, f, g); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h) { return ((VT8<O, R, A, B, C, D, E, F, G, H> *)o)->s(a, b, c, d, e, f, g, h); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h, I i) { return ((VT9<O, R, A, B, C, D, E, F, G, H, I> *)o)->s(a, b, c, d, e, f, g, h, i); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I, class J> struct VT10 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H, I, J) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I, class J, class K> struct VT11 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H, I, J, K) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I, class J> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h, I i, J j) { return ((VT10<O, R, A, B, C, D, E, F, G, H, I, J> *)o)->s(a, b, c, d, e, f, g, h, i, j); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I, class J, class K> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h, I i, J j, K k) { return ((VT11<O, R, A, B, C, D, E, F, G, H, I, J, K> *)o)->s(a, b, c, d, e, f, g, h, i, j, k); }
extern "C" double __cdecl ceil(double);   // 0x009F0A20
struct Fmt0 { char pad[0x24]; Fmt0(); };   // 0x009A5BF2
struct Entry { void *a; };
struct Mat { bool Lookup(int r, int c, Entry ***out); };   // 0x009A9BD7
struct HeadMap { struct HStr *Lookup(int *k); };   // 0x00671F80
struct HStr { char *vt; char *b; char *e; };
struct RectX { bool Intersect(const Rect *a, const Rect *b); };   // 0x0048ED90

// message block handed to the cell painter (layout approximated from the stack frame)
struct CellMsg
{
	uint32_t id;
	void *self;
	void *p1;
	void *p2;
	int d4, d5, d6;
	int surf;
	void *fmt;
	uint8_t selected, alt;
	int row, col;
	void *grid;
};

struct PostMsg { uint32_t id; void *a; int b; void *c; };
struct GridP
{
	bool f9AF168();
	void Method9AEE63();   // 0x009AEE63
	void RectOfCell(int c, Rect *out);   // vcall slot 0x124
};
void F9A5FE3(void *grid, void *str, void *a, void *b, void *c, void *d);   // 0x009A5FE3
void F9A60BB(void *grid, void *msg);   // 0x009A60BB
void F9A7E52(void *grid, void *msg);   // 0x009A7E52
void RZDrawRectangleOutline(void *draw, const Rect *r, unsigned color, int w);   // 0x008D9360

static __forceinline int RoundCeil(float f)
{
	return (int)ceil(f);
}

#pragma code_seg(".text$009AF168")
bool GridP::f9AF168()
{
	Fmt0 fmt;
	void *grid = (char *)this - 4;
	Rect vis;
	vis.l = vis.t = vis.r = vis.b = 0;
	if (FLD(uint8_t, 0xe0))
		((GridP *)grid)->Method9AEE63();
	FLD(uint8_t, 0xe8) = 0;
	Rect cr;
	vcall<0x24, void>(grid, &cr);
	cr.t += FLD(int, 0x28);
	cr.b += FLD(int, 0x28);
	cr.l += FLD(int, 0x24);
	cr.r += FLD(int, 0x24);
	vcall<0xc8, void>(grid, &vis);
	int row0 = FLD(int, 0x124);
	int col0 = FLD(int, 0x128);
	int rowEnd = RoundCeil(FLD(float, 0x12c)) + row0;
	int colEnd = RoundCeil(FLD(float, 0x130)) + col0;
	unsigned fl = FLD(uint32_t, 0xd8);
	if (!(fl & 0x8000) && (unsigned)vis.r <= (unsigned)rowEnd)
		rowEnd = vis.r + 1;
	if (!(fl & 0x10000) && (unsigned)vis.b <= (unsigned)colEnd)
		colEnd = vis.b + 1;
	if (fl & 0x100)
	{
		void *draw = FLD(void *, 0x6c);
		if (FLD(void *, 0x160))
			vcall<0x9c, void>(draw, FLD(void *, 0x160), vcall<0x30, void *>(FLD(void *, 0x160), (char *)this + 0x24, 0, 0));
		else
		{
			vcall<0x54, void>(draw, vcall<0x1f8, int>(this));
			vcall<0x8c, void>(FLD(void *, 0x6c), (char *)this + 0x24);
		}
	}
	// grid lines
	if (((fl & 0x20) && FLD(int, 0x148) != 0x40000000) || ((fl & 0x40) && FLD(int, 0x14c) != 0x40000000))
	{
		int xr = cr.r - 1;
		int yb = cr.b - 1;
		int x = cr.l;
		for (int r = row0; r < rowEnd - 1 + 1 && (unsigned)r < (unsigned)rowEnd; r++)
		{
			x += vcall<0x118, int>(grid, r, 1);
			if ((fl & 0x20) && FLD(int, 0x148) != 0x40000000 && x < xr)
				vcall<0x88, void>(FLD(void *, 0x6c), x, cr.t, x, yb);
		}
		int y = cr.t;
		for (int c = col0; (unsigned)c < (unsigned)colEnd; c++)
		{
			y += vcall<0x11c, int>(grid, c, 1);
			if ((fl & 0x40) && FLD(int, 0x14c) != 0x40000000 && y < yb)
				vcall<0x88, void>(FLD(void *, 0x6c), cr.l, y, xr, y);
		}
	}
	// column headings
	if (fl & 8)
	{
		Rect hv;
		vcall<0xcc, void>(grid, &hv);
		for (int k = hv.l; k <= hv.r; k++)
		{
			HeadMap *hm = (HeadMap *)((char *)this + 0x2a4);
			int key = k;
			HStr *s = hm->Lookup(&key);
			if (s->b == s->e && (FLD(uint8_t, 0xda) & 0x10))
				vcall<0x6c, void>(s, 0xadda14, k);
			Rect cell;
			vcall<0x120, void>(grid, k, &cell);
			cell.t += FLD(int, 0x28);
			cell.b += FLD(int, 0x28);
			cell.l += FLD(int, 0x24);
			cell.r += FLD(int, 0x24);
			CellMsg m;
			m.self = grid;
			m.row = k;
			m.alt = vcall<0x10c, bool>(this, 2);
			F9A60BB(grid, &m);
			F9A5FE3(grid, s, &cell, &m, &m, &m);
			vcall<0xd0, void>(FLD(void *, 0x2bc), FLD(int, 0x68), &cell, s->b, s->e - s->b, 0, 0, &cell, 0);
		}
	}
	// row headings
	if (fl & 0x10)
	{
		Rect hv;
		vcall<0xcc, void>(grid, &hv);
		for (unsigned k = hv.t; k <= (unsigned)hv.b; k++)
		{
			HeadMap *hm = (HeadMap *)((char *)this + 0x2b0);
			int key = k;
			HStr *s = hm->Lookup(&key);
			if (s->b == s->e && (FLD(uint8_t, 0xda) & 0x10))
				vcall<0x6c, void>(s, 0xadda0c, k);
			Rect cell;
			vcall<0x124, void>(grid, k, &cell);
			cell.t += FLD(int, 0x28);
			cell.b += FLD(int, 0x28);
			cell.l += FLD(int, 0x24);
			cell.r += FLD(int, 0x24);
			CellMsg m;
			m.self = grid;
			m.row = k;
			m.alt = vcall<0x10c, bool>(this, 2);
			F9A60BB(grid, &m);
			F9A5FE3(grid, s, &cell, &m, &m, &m);
			vcall<0xd0, void>(FLD(void *, 0x2bc), FLD(int, 0x68), &cell, s->b, s->e - s->b, 0, 0, &cell, 0);
		}
	}
	// selection / focus cells
	if (FLD(uint8_t, 0xda) & 2)
	{
		int yacc = cr.l;
		for (unsigned r = row0; r < (unsigned)rowEnd; r++)
		{
			int xacc = cr.t;
			xacc += vcall<0x11c, int>(grid, r, 1) * 0;
			for (unsigned c = col0; c < (unsigned)colEnd; c++)
			{
				Rect cell;
				vcall<0x150, void>(grid, r, c, &fmt);
				RectX *rx = (RectX *)&cell;
				rx->Intersect(&cell, &cr);
				CellMsg m;
				m.self = grid;
				m.row = r;
				m.col = c;
				m.selected = vcall<0xb4, bool>(grid, r, c);
				m.alt = vcall<0x10c, bool>(this, 2);
				F9A60BB(grid, &m);
				xacc += vcall<0x11c, int>(grid, c + 1, 1);
			}
			yacc += vcall<0x118, int>(grid, r + 1, 1);
		}
	}
	// painting of the cells themselves, with the listener hook
	for (unsigned r = row0; r < (unsigned)rowEnd; r++)
	{
		for (unsigned c = col0; c < (unsigned)colEnd; c++)
		{
			Rect cell, clip;
			RectX *rx = (RectX *)&cell;
			rx->Intersect(&clip, &cr);
			vcall<0x150, void>(grid, r, c, &fmt);
			Entry **e;
			Entry *cellObj = 0;
			if (((Mat *)((char *)this + 0x1e0))->Lookup(r, c, &e))
				cellObj = *(Entry **)e;
			CellMsg m;
			m.self = grid;
			m.row = r;
			m.col = c;
			m.fmt = &fmt;
			m.selected = vcall<0xb4, bool>(grid, r, c);
			m.alt = vcall<0x10c, bool>(this, 2);
			if (FLD(void *, 0x164))
			{
				PostMsg pm;
				pm.id = 0xfa785cb2;
				pm.a = grid;
				pm.b = 0;
				pm.c = &m;
				if (vcall<0xc, bool>(FLD(void *, 0x164), &pm))
					continue;
			}
			F9A7E52(grid, &m);
		}
	}
	// outer border / focus frame
	if (FLD(void *, 0x268) && FLD(int, 0x26c) && (FLD(uint8_t, 0xd9) & 1))
	{
		Rect fr = FLD(Rect, 0x24);
		fr.r -= vcall<0xa4, int>(vcall<0xc, void *>(FLD(void *, 0x268)));
		fr.b -= vcall<0xa8, int>(vcall<0xc, void *>(FLD(void *, 0x268)));
		if (FLD(uint8_t, 0xd9) & 2)
		{
			fr.r--;
			fr.b--;
		}
		if (FLD(void *, 0x160))
		{
			vcall<0x28, void>(FLD(void *, 0x6c));
			vcall<0x14, void>(FLD(void *, 0x6c), &fr);
			vcall<0x9c, void>(FLD(void *, 0x6c), FLD(void *, 0x160), vcall<0x30, void *>(FLD(void *, 0x160), (char *)this + 0x24, 0, 0));
			vcall<0x2c, void>(FLD(void *, 0x6c));
		}
		else
		{
			vcall<0x54, void>(FLD(void *, 0x6c), vcall<0x1f8, int>(this));
			vcall<0x8c, void>(FLD(void *, 0x6c), &fr);
		}
	}
	if (FLD(uint8_t, 0xd9) & 4)
		RZDrawRectangleOutline(FLD(void *, 0x6c), &cr, FLD(int, 0x144), 1);
	if (FLD(uint8_t, 0xd9) & 2)
		RZDrawRectangleOutline(FLD(void *, 0x6c), &FLD(Rect, 0x24), FLD(int, 0x144), 1);
	return true;
}
#pragma code_seg()
