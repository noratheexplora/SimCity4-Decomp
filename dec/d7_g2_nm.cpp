// flags: o1
// NM 00996453 ImeComposition: orig 411 B; reads IME composition strings and attributes
// NM 009969DD ImeWndProc: orig 798 B; IME message switch (names inferred)
// NM 009973AA InitPalette: orig 562 B; registers 22 colour entries
// NM 00997A30 Shutdown: orig 293 B; releases four hash tables and the listener list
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
struct WS16
{
	unsigned short *b, *e;
	void resize(unsigned n, unsigned short c);   // 0x0090E7E6
	WS16(const WS16 &o);   // 0x00918EBA
	~WS16() { if (b) RZSTLFree(b); }
};
struct ByteBuf
{
	unsigned char *b, *e;
	void ResizeNotInline(unsigned n);   // 0x00478AA0
	void ResizeFill(unsigned n, const unsigned char &c);   // 0x004610A0
};
struct Msg { uint32_t id; void *p; int a; int b; };
struct HashIterA { void *node; void *tbl; void Increment(); };   // 0x00969127
struct HTable
{
	void begin(HashIterA *out);   // 0x0097C081
	void Clear();   // 0x0097C1A2
};
struct cAutoRefI { void Assign(void *p); };   // 0x005447B0
struct SvcG { void *p; SvcG(); ~SvcG(); };   // 0x00449560 / 0x004495C0
struct FinderPtr { void *p; FinderPtr(); ~FinderPtr(); };   // 0x004EDFD0 / 0x004EDF00
struct SvcH { void *p; SvcH(); ~SvcH(); };   // 0x00610800 / 0x00610830
struct RefTmp { void *p; RefTmp(void *q); };   // 0x004F20C0
extern "C" void *__stdcall ImmGetContext(void *hwnd);
extern "C" int __stdcall ImmGetCompositionStringW(void *himc, unsigned dw, void *buf, unsigned len);
extern "C" int __stdcall ImmReleaseContext(void *hwnd, void *himc);
extern "C" int __stdcall DefWindowProcA(void *hwnd, unsigned msg, unsigned wp, int lp);

struct Ime
{
	void f996453(void *hwnd, unsigned msg, unsigned wp, unsigned lp);
	bool CmpWS(WS16 *a, WS16 *b);   // 0x0099623C
	void Char(void *hwnd, unsigned ch, int a, int b);   // 0x009962D9
	void Cand(void *hwnd, unsigned msg, unsigned wp, int lp);   // 0x009968A6
	void Reset(void);   // 0x009952C1
	void Cand2(void);   // 0x00995D3D
	void Init994A40(void);   // 0x00994A40
};
struct ImeH
{
	bool f9969DD(void *hwnd, unsigned msg, unsigned wp, int lp, bool *handled);
	void f997A30();
	bool f9973AA();
};

#pragma code_seg(".text$00996453")
void Ime::f996453(void *hwnd, unsigned msg, unsigned wp, unsigned lp)
{
	void *himc = ImmGetContext(hwnd);
	if (!himc)
		return;
	if (lp & 0x10)
	{
		ByteBuf *bb = (ByteBuf *)((char *)this + 0x54);
		int n = ImmGetCompositionStringW(himc, 0x10, 0, 0);
		bb->ResizeNotInline(n);
		ImmGetCompositionStringW(himc, 0x10, bb->b, bb->e - bb->b);
		int cnt = bb->e - bb->b;
		for (int i = 0; i < cnt; i++)
		{
			unsigned char *p = bb->b + i;
			switch (*p)
			{
			case 0:
				*p = 1;
				break;
			case 1:
				*p = 2;
				break;
			case 4:
				*p = 3;
				break;
			default:
				*p = 0;
				break;
			}
		}
	}
	if (lp & 8)
	{
		WS16 *ws = (WS16 *)((char *)this + 0x48);
		int n = ImmGetCompositionStringW(himc, 8, 0, 0);
		ws->resize(n >> 1, 0);
		ImmGetCompositionStringW(himc, 8, ws->b, ((ws->e - ws->b) >> 1) << 1);
		ByteBuf *bb = (ByteBuf *)((char *)this + 0x54);
		if ((unsigned)(bb->e - bb->b) < (unsigned)(ws->e - ws->b) >> 1)
		{
			unsigned char z = 0;
			bb->ResizeFill((ws->e - ws->b) >> 1, z);
		}
	}
	if (lp & 0x800)
	{
		WS16 *ws = (WS16 *)((char *)this + 0x48);
		int n = ImmGetCompositionStringW(himc, 0x800, 0, 0);
		ws->resize(n >> 1, 0);
		ImmGetCompositionStringW(himc, 0x800, ws->b, ((ws->e - ws->b) >> 1) << 1);
		ByteBuf *bb = (ByteBuf *)((char *)this + 0x54);
		if ((unsigned)(bb->e - bb->b) < (unsigned)(ws->e - ws->b) >> 1)
		{
			unsigned char z = 0;
			bb->ResizeFill((ws->e - ws->b) >> 1, z);
		}
		FLD(uint8_t, 0x60) = 1;
	}
	if (lp & 0x80)
	{
		WS16 *ws = (WS16 *)((char *)this + 0x48);
		FLD(unsigned, 0x40) = ImmGetCompositionStringW(himc, 0x80, 0, 0);
		if (FLD(unsigned, 0x40) > (unsigned)(ws->e - ws->b) >> 1)
			FLD(unsigned, 0x40) = (ws->e - ws->b) >> 1;
	}
	((Ime *)((char *)this + 0x34))->Init994A40();
	ImmReleaseContext(hwnd, himc);
}

#pragma code_seg(".text$009969DD")
bool ImeH::f9969DD(void *hwnd, unsigned msg, unsigned wp, int lp, bool *handled)
{
	Ime *ime = (Ime *)((char *)this - 0x90);
	void *sink = FLD(void *, -0x64);
	*handled = false;
	if (msg > 0x282)
	{
		if (msg == 0x284 || msg == 0x286)
		{
			*handled = true;
			return true;
		}
		return false;
	}
	if (msg == 0x282)
	{
		*handled = true;
		switch (wp)
		{
		case 3:
		{
			ime->Cand(hwnd, 0x282, wp, lp);
			Msg m;
			m.id = 0x2ac44ed8;
			m.p = (char *)this - 0x2c;
			m.a = 0;
			m.b = 0;
			vcall<0xc, void>(FLD(void *, -0x64), &m);
			break;
		}
		case 4:
		{
			Msg m;
			m.id = 0x2ac44ed4;
			m.p = (char *)this - 0x2c;
			m.a = 0;
			m.b = 0;
			vcall<0xc, void>(FLD(void *, -0x64), &m);
			((Ime *)((char *)this - 0x2c))->Cand2();
			break;
		}
		case 5:
		{
			ime->Cand(hwnd, 0x282, wp, lp);
			Msg m1;
			m1.id = 0x2ac44ed1;
			m1.p = 0;
			m1.a = 0;
			m1.b = 0;
			vcall<0xc, void>(FLD(void *, -0x64), &m1);
			Msg m2;
			m2.id = 0x2ac44ed8;
			m2.p = (char *)this - 0x2c;
			m2.a = 0;
			m2.b = 0;
			vcall<0xc, void>(FLD(void *, -0x64), &m2);
			break;
		}
		}
		return true;
	}
	switch (msg)
	{
	case 0x281:
		*handled = true;
		return DefWindowProcA(hwnd, 0x281, wp, lp & 0x7fffffff) != 0;
	case 0x10f:
	{
		int saved = FLD(int, -0x50);
		WS16 old(*(WS16 *)((char *)this - 0x48));
		ime->f996453(hwnd, 0x10f, wp, lp);
		if (!ime->CmpWS(&old, (WS16 *)((char *)this - 0x48)))
		{
			Msg m;
			m.id = 0x2ac44c14;
			m.p = (char *)this - 0x5c;
			m.a = 0;
			m.b = 0;
			vcall<0xc, void>(FLD(void *, -0x64), &m);
		}
		if (saved != FLD(int, -0x50))
		{
			Msg m;
			m.id = 0x2ac44c1a;
			m.p = (char *)this - 0x5c;
			m.a = 0;
			m.b = 0;
			vcall<0xc, void>(FLD(void *, -0x64), &m);
		}
		if (FLD(uint8_t, -0x30))
		{
			WS16 *ws = (WS16 *)((char *)this - 0x48);
			int n = (ws->e - ws->b) >> 1;
			int i = 0;
			if (n > 0)
			{
				do
				{
					ime->Char(hwnd, FLD(unsigned short *, -0x48)[i], 0, 0);
					i++;
				} while (i < n);
			}
			Msg m;
			m.id = 0x2ac44c1b;
			m.p = (char *)this - 0x5c;
			m.a = 0;
			m.b = 0;
			vcall<0xc, void>(FLD(void *, -0x64), &m);
			FLD(uint8_t, -0x30) = 0;
		}
		*handled = true;
		return true;
	}
	case 0x10e:
	{
		Msg m;
		m.p = (char *)this - 0x5c;
		m.b = 0;
		m.id = 0x2ac44c11;
		m.a = FLD(uint8_t, -0x30) != 0;
		vcall<0xc, void>(FLD(void *, -0x64), &m);
		((Ime *)((char *)this - 0x5c))->Reset();
		FLD(uint8_t, -0x2f) = 0;
		*handled = true;
		return true;
	}
	case 0x10d:
	{
		if (!FLD(uint8_t, -0x2f))
		{
			((Ime *)((char *)this - 0x5c))->Reset();
			FLD(uint8_t, -0x2f) = 1;
			int one = 1;
			Msg m;
			m.id = 0x2ac44c0e;
			m.p = (char *)this - 0x5c;
			m.a = (int)&one;
			m.b = 0;
			vcall<0xc, void>(FLD(void *, -0x64), &m);
		}
		*handled = true;
		return true;
	}
	case 0x51:
	{
		SvcH sv;
		if (sv.p)
		{
			int x = vcall<0x30, int>(sv.p, lp);
			FLD(int, -0x4c) = x;
			FLD(int, -0x20) = x;
		}
		return false;
	}
	}
	return false;
}

#pragma code_seg(".text$009973AA")
bool ImeH::f9973AA()
{
	if (FLD(uint8_t, 0x20))
		return true;
	FLD(uint8_t, 0x20) = 1;
	SvcG sg;
	{
		RefTmp t(sg.p);
		((cAutoRefI *)((char *)this + 0x24))->Assign(t.p);
		if (t.p)
			vcall<8, void>(t.p);
	}
	FinderPtr fp;
	{
		RefTmp t(fp.p);
		((cAutoRefI *)((char *)this + 0x28))->Assign(t.p);
		if (t.p)
			vcall<8, void>(t.p);
	}
	void *s = (char *)this + 0x1c;
	vcall<0x84, void>(s, 0x68963f7d, 0, 0, 0);
	vcall<0x84, void>(s, 0x28963fc5, 0x80, 0, 0);
	vcall<0x84, void>(s, 0xa8963f82, 0, 0x80, 0);
	vcall<0x84, void>(s, 0x48963f84, 0x80, 0x80, 0x40);
	vcall<0x84, void>(s, 0x68963f8a, 0, 0, 0x80);
	vcall<0x84, void>(s, 0xa8963f8c, 0x80, 0, 0x80);
	vcall<0x84, void>(s, 0x68963f8f, 0, 0x80, 0x80);
	vcall<0x84, void>(s, 0x08963f91, 0x80, 0x80, 0x80);
	vcall<0x84, void>(s, 0x28963f93, 0xc0, 0xc0, 0xc0);
	vcall<0x84, void>(s, 0xe8963f95, 0xff, 0, 0);
	vcall<0x84, void>(s, 0x28963f98, 0, 0xff, 0);
	vcall<0x84, void>(s, 0xe8963f9a, 0xff, 0xff, 0);
	vcall<0x84, void>(s, 0xc8963fa2, 0, 0, 0xff);
	vcall<0x84, void>(s, 0x08963fa5, 0, 0xff, 0xff);
	vcall<0x84, void>(s, 0x28963fa8, 0xff, 0xff, 0xff);
	vcall<0x84, void>(s, 0x88963fab, 0x40, 0x40, 0x40);
	vcall<0x84, void>(s, 0xa8963fad, 0x40, 0x40, 0x40);
	vcall<0x84, void>(s, 0x08963faf, 0xc0, 0xc0, 0xc0);
	vcall<0x84, void>(s, 0xa8963fb2, 0xff, 0xff, 0xff);
	vcall<0x84, void>(s, 0x88963fb4, 0xc0, 0xc0, 0xc0);
	vcall<0x84, void>(s, 0x08963fb9, 0xa0, 0xa0, 0xa0);
	vcall<0x84, void>(s, 0x28963fbc, 0xff, 0xff, 0xff);
	return true;
}

#pragma code_seg(".text$00997A30")
void ImeH::f997A30()
{
	((HTable *)((char *)this + 0x2c))->Clear();
	HashIterA it;
	HTable *t = (HTable *)((char *)this + 0x40);
	t->begin(&it);
	while (it.node)
	{
		void *o = AT(void *, it.node, 8);
		if (o)
			vcall<8, void>(o);
		it.Increment();
	}
	t->Clear();
	t = (HTable *)((char *)this + 0x54);
	t->begin(&it);
	while (it.node)
	{
		void *o = AT(void *, it.node, 8);
		if (o)
			vcall<8, void>(o);
		it.Increment();
	}
	t->Clear();
	t = (HTable *)((char *)this + 0x68);
	t->begin(&it);
	while (it.node)
	{
		void *o = AT(void *, it.node, 8);
		if (o)
			vcall<8, void>(o);
		it.Increment();
	}
	t->Clear();
	t = (HTable *)((char *)this + 0x7c);
	t->begin(&it);
	while (it.node)
	{
		void *o = AT(void *, it.node, 8);
		if (o)
			vcall<8, void>(o);
		it.Increment();
	}
	t->Clear();
	void *s = (char *)this + 0x1c;
	while (**(void ***)((char *)this + 0x90) != FLD(void *, 0x90))
		vcall<0x64, void>(s, AT(void *, **(void ***)((char *)this + 0x90), 8));
	((cAutoRefI *)((char *)this + 0x24))->Assign(0);
	((cAutoRefI *)((char *)this + 0x28))->Assign(0);
	FLD(uint8_t, 0x20) = 0;
}
#pragma code_seg()
