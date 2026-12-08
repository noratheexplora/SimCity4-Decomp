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
		v16->push(r);
		for (unsigned j = 0; j < (unsigned)count; j++)
		{
			Item *it = &items[j];
			Rect2 q;
			q.a.l = it->a;
			q.a.t = it->b;
			q.a.r = it->a + it->w;
			q.a.b = it->b + it->h;
			q.b.l = it->c;
			q.b.t = it->d;
			q.b.r = it->c + it->w;
			q.b.b = it->d + it->h;
			v32->push(q);
		}
	}
}

#pragma code_seg(".text$0099425F")
void W::f99425F()
{
	void *s = (char *)this + 8;
	vcall<0x24, void>(this, 0, vcall<0x1b0, uint32_t>(s, 0, 0, 0));
	vcall<0x24, void>(this, 1, vcall<0x1b0, uint32_t>(s, 0xff, 0xff, 0xff));
	vcall<0x24, void>(this, 2, vcall<0x1b0, uint32_t>(s, 0, 0, 0));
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
	if (p)
	{
		uint32_t tmp;
		void *e0 = (char *)this + 0xe0;
		vcall<0x38, void>(p, 0, &tmp);
		vcall<0x30, void>(e0, 0, tmp);
		FLD(uint32_t, 0x2d8) = tmp;
		FLD(uint32_t, 0x2dc) = tmp;
		vcall<0x38, void>(FLD(void *, 0x2c0), 1, &tmp);
		vcall<0x30, void>(e0, 1, tmp);
		FLD(uint32_t, 0x2d4) = tmp;
		vcall<0x38, void>(FLD(void *, 0x2c0), 2, &tmp);
		vcall<0x30, void>(e0, 2, tmp);
		vcall<0x38, void>(FLD(void *, 0x2c0), 3, &tmp);
		vcall<0x30, void>(e0, 3, tmp);
		vcall<0x38, void>(FLD(void *, 0x2c0), 4, &tmp);
		vcall<0x30, void>(e0, 4, tmp);
		vcall<0x38, void>(FLD(void *, 0x2c0), 5, &tmp);
		vcall<0x30, void>(e0, 5, tmp);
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

#pragma code_seg(".text$00994554")
bool W::f994554()
{
	W *s = (W *)((char *)this + 4);
	if (s->IsInit())
		return true;
	vcall<0xdc, void>(s, 10, 10, 100, 100);
	vcall<0x110, void>(s, 0x10000, 1);
	vcall<0x100, void>(s, 0xac57ed7);
	((W *)((char *)this + 0x148))->Assign(vcall<0x90, void *>(FLD(void *, 8)));
	void *g = FLD(void *, 0x148);
	if (g)
	{
		int h = vcall<0xa8, int>(g) + 1;
		int a[2];
		a[0] = 0;
		a[1] = h + 1;
		int b[2];
		vcall<0xf4, void>(FLD(void *, 0x148), FLD(int, 0x4c), a, b);
		vcall<0xe0, void>(s, b[0], b[1]);
	}
	else
		vcall<0xe0, void>(s, 0x20, 0x20);
	void *d = (char *)this + 0xdc;
	vcall<0x18, void>(d, 1, 1);
	vcall<0x18, void>(d, 2, 0);
	vcall<0x18, void>(d, 4, 0);
	vcall<0x18, void>(d, 0x10, 0);
	vcall<0x18, void>(d, 0x20, 0);
	vcall<0x18, void>(d, 0x40, 0);
	vcall<0x18, void>(d, 0x100, 1);
	vcall<0x18, void>(d, 0x200, 1);
	vcall<0x18, void>(d, 0x400, 1);
	vcall<0x18, void>(d, 0x1000, 1);
	vcall<0x18, void>(d, 0x2000, 0);
	vcall<0x18, void>(d, 0x4000, 1);
	vcall<0x18, void>(d, 0x8000, 0);
	vcall<0x1ac, void>(s, 0x80, 0x80, 0x80);
	vcall<0x68, void>(d, 0x10, 0x10);
	s->Init2();
	if (!FLD(void *, 0x150))
	{
		SvcB sv;
		if (sv.p)
			vcall<0x1c, void>(this, vcall<0x14, void *>(sv.p, 0x68963c4c));
	}
	vcall<0x24, void>(this, 0, vcall<0x1b0, uint32_t>(s, 0, 0, 0));
	vcall<0x24, void>(this, 1, vcall<0x1b0, uint32_t>(s, 0xff, 0xff, 0xff));
	vcall<0x24, void>(this, 2, vcall<0x1b0, uint32_t>(s, 0, 0, 0));
	vcall<0x24, void>(this, 3, vcall<0x1b0, uint32_t>(s, 0xff, 0xff, 0xff));
	vcall<0x24, void>(this, 4, vcall<0x1b0, uint32_t>(s, 0xff, 0xff, 0xff));
	vcall<0x24, void>(this, 5, vcall<0x1b0, uint32_t>(s, 0, 0, 0));
	void *mem = newSvc(0x2e8);
	void *grid = 0;
	if (mem)
		grid = NewGrid(mem, 0x19bff);
	W *gp = (W *)((char *)this + 0x14c);
	gp->Assign(grid);
	vcall<0x3c, void>(FLD(void *, 0x14c), FLD(void *, 0x150));
	vcall<0x60, void>(FLD(void *, 0x14c), 0, 0, 0, 0);
	vcall<0x78, void>(FLD(void *, 0x14c), 2, 1, 1);
	vcall<0x30, void>(FLD(void *, 0x14c), 2);
	vcall<0x30, void>(FLD(void *, 0x14c), 4);
	vcall<0x28, void>(FLD(void *, 0x14c), 0x200);
	vcall<0x28, void>(FLD(void *, 0x14c), 0x20);
	vcall<0x30, void>(FLD(void *, 0x14c), 0x40);
	vcall<0x28, void>(FLD(void *, 0x14c), 0x1000);
	vcall<0x30, void>(FLD(void *, 0x14c), 1);
	vcall<0x110, void>(vcall<0x14, void *>(FLD(void *, 0x14c)), 2, 0);
	vcall<0x1a8, void>(vcall<0x14, void *>(FLD(void *, 0x14c)), FLD(int, 0x134));
	vcall<0x44, void>(FLD(void *, 0x14c), FLD(int, 0x130), 0);
	vcall<0x44, void>(FLD(void *, 0x14c), FLD(int, 0x134), 1);
	vcall<0x44, void>(FLD(void *, 0x14c), FLD(int, 0x138), 2);
	vcall<0x44, void>(FLD(void *, 0x14c), FLD(int, 0x13c), 3);
	vcall<0x44, void>(FLD(void *, 0x14c), FLD(int, 0x140), 4);
	vcall<0x44, void>(FLD(void *, 0x14c), FLD(int, 0x144), 5);
	void *g2 = FLD(void *, 0x14c);
	vcall<0x38, void>(s, vcall<0x14, void *>(g2));
	SvcA sa;
	if (sa.p)
	{
		vcall<0x14, void>(sa.p, s, 0x2ac44ed8);
		vcall<0x14, void>(sa.p, s, 0x2ac44ef0);
	}
	return true;
}

#pragma code_seg(".text$00994B5B")
bool W::f994B5B()
{
	PaintBase();
	if (FLD(int, 0x2bc) == 0x14)
		return true;
	unsigned ba = vcall<0x94, unsigned>(FLD(void *, 0x1a0), 0, 0);
	int bb = vcall<0x98, int>(FLD(void *, 0x1a0));
	int len = FLD(int, 0x2c4) - FLD(int, 0x2c0);
	int off = 0;
	int i = 0;
	if (len > 0)
	{
		do
		{
			int clen = NextCharLenB(FLD(char *, 0xe0) + off, FLD(int, 0xe4) - FLD(int, 0xe0) - off, -2);
			if (FLD(char *, 0x2c0)[i] != 0)
			{
				int x, y;
				void *e = (char *)this + 0xd8;
				vcall<0xf4, void>(e, &x, &y, 0);
				Rect r;
				vcall<0xf0, void>(e, x, y, &r.l, &r.t);
				unsigned row = ba / 5 + bb;
				if (row >= (unsigned)FLD(int, 0x30))
					row = FLD(int, 0x30) - 1;
				r.t += row;
				r.b = r.t;
				int w = vcall<0xa0, int>(FLD(void *, 0x1a0), FLD(char *, 0xe0) + off, clen);
				r.r = w + r.l;
				int dx = FLD(int, 0x24);
				int dy = FLD(int, 0x28);
				r.t += dy;
				r.b += dy;
				r.l += dx;
				r.r += dx;
				unsigned char c = FLD(char *, 0x2c0)[i];
				uint32_t color;
				if (c < 4)
					color = FLD(uint32_t, 0x2cc + c * 4);
				else
					color = FLD(uint32_t, 0x2cc);
				void *g = FLD(void *, 0x6c);
				int cnt = (c == 2) + 1;
				vcall<0x54, void>(g, vcall<0x200, uint32_t>(this, color));
				while (cnt)
				{
					vcall<0x88, void>(FLD(void *, 0x6c), r.l, r.t, r.r, r.b);
					r.t++;
					r.b++;
					cnt--;
				}
			}
			off += clen;
			i++;
		} while (i < len);
	}
	return true;
}

#pragma code_seg(".text$0099556F")
void W::f99556F(ColList *a)
{
	void *grid = FLD(void *, 0x14c);
	int h = vcall<0x94, int>(FLD(void *, 0x150), 0, 0);
	Rect rr;
	vcall<0xc8, void>(FLD(void *, 0x14c), &rr);
	int dh = rr.b - rr.t;
	if (dh)
		vcall<0x194, void>(FLD(void *, 0x14c), 0, dh, 3);
	vcall<0x108, void>(FLD(void *, 0x14c), h);
	int maxw = 12;
	int maxw2 = 12;
	unsigned *pc = &a->count;
	if (a->count > 0)
	{
		unsigned i = 0;
		do
		{
			sStrB s;
			s.Sprintf("%d", i + 1);
			int len = s.len();
			vcall<0x1c0, void>(FLD(void *, 0x14c), 0, i, s.data(), len, 1, 0);
			int w = vcall<0xc0, int>(FLD(void *, 0x150), s.data(), s.len()) + 2;
			if (maxw < w)
				maxw = w;
			WStr ws(a->items[i]);
			RZWideToRZString(ws.b, (ws.e - ws.b) >> 1, 0x10, &s);
			vcall<0x1c0, void>(FLD(void *, 0x14c), 1, i, s.data(), s.len(), 1, 0);
			w = vcall<0xc0, int>(FLD(void *, 0x150), s.data(), s.len()) + 2;
			if (maxw2 < w)
				maxw2 = w;
			i++;
		} while (i < *pc);
	}
	maxw += 4;
	maxw2 += 4;
	int k = h / 8;
	int nine = 9;
	int *pm = *pc > 9 ? &nine : (int *)pc;
	int k2 = k * 2;
	int colsW = k2 + maxw2;
	int totalW = colsW + maxw;
	int totalH = (k2 + h) * *pm;
	vcall<0x68, void>(FLD(void *, 0x14c), k, k, k, k);
	vcall<0x104, void>(FLD(void *, 0x14c), 0, 1, k2 + maxw);
	vcall<0x104, void>(FLD(void *, 0x14c), 1, 1, colsW);
	vcall<0xd4, void>(vcall<0x14, void *>(FLD(void *, 0x14c)), totalW, totalH);
	vcall<0xe0, void>(vcall<0x14, void *>(FLD(void *, 0x14c)), 6, 6);
	vcall<0xac, void>(FLD(void *, 0x14c), 0, a->extra);
	vcall<0x1a4, void>(FLD(void *, 0x14c), 0, a->extra);
	void *sub = (char *)this + 4;
	vcall<0xd4, void>(sub, totalW + 0xe, totalH + 0xc);
	int pw = vcall<0xa8, int>(FLD(void *, 0x4c));
	int ph = vcall<0xa4, int>(FLD(void *, 0x4c));
	Rect *pr = vcall<0xc0, Rect *>(sub);
	Rect r = *pr;
	int rw = r.r;
	int rh = r.b;
	bool chg = false;
	if (r.l <= 0)
	{
		r.l = 1;
		chg = true;
	}
	if (r.t <= 0)
	{
		r.t = 1;
		chg = true;
	}
	if (r.r >= ph)
	{
		int d = ph - r.r - 1;
		r.l += d;
		r.r += d;
		chg = true;
	}
	if (r.b >= pw)
	{
		int d = pw - r.b - 1;
		r.t += d;
		r.b += d;
		chg = true;
	}
	if (chg)
		vcall<0xdc, void>(sub, r.l, r.t, r.r, r.b);
	vcall<0x170, void>(sub);
}
#pragma code_seg()
