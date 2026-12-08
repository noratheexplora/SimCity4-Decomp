// flags: o1
// NM 009995E7 cWinA152::GZPaint: orig 587 B; background image / bevel painting with listener notifications
// NM 0099A0AF cWinA152::SetArea: orig 455 B; min-size clamp plus size-constraint message
// NM 0099A3A7 cWinA152::GZOnMouseMove: orig 466 B; cursor selection and drag-resize (two jump tables)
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
struct Msg { uint32_t id; void *p; void *q; int r; };
struct WinA
{
	bool f9995E7();
	void f99A0AF(int l, int t, int r, int b);
	bool f99A3A7(int x, int y, unsigned flags);
	int HitTest(int x, int y);   // 0x00999C15
	void SetAreaBase(int l, int t, int r, int b);   // 0x0099C837
	void F99922F(unsigned w, unsigned h, void *out);   // 0x0099922F
	void F9992AE(void *in, void *out);   // 0x009992AE
	void F999BDD();   // 0x00999BDD
	void *GetCursorManager();   // 0x0099BF14
	void SetCursorD(void *cur, int a);   // 0x0099B993
	void Slot054(void *rc);   // 0x009D7D97
	void InvalidateParentChain();   // 0x0099B7BD
};
void RZDrawBltEdge(void *draw, void *img, void *rc, void *area, bool b);   // 0x008D8800
void RZDrawBevel(void *draw, const void *rc, unsigned a, unsigned b);   // 0x008D9470
void RZDrawBevelRect(void *draw, const void *rc, unsigned color, bool b, int c);   // 0x008D9900

#pragma code_seg(".text$009995E7")
bool WinA::f9995E7()
{
	if (FLD(uint8_t, 0xdd) & 0x80)
		return true;
	Msg m;
	if (FLD(void *, 0x10c))
	{
		m.id = 0xa2bf8acd;
		m.p = (char *)this + 0x24;
		m.q = 0;
		m.r = 0;
		if (vcall<0xc, bool>(FLD(void *, 0x10c), this, &m))
			goto after;
		if (FLD(void *, 0x10c))
		{
			if (vcall<0x10, bool>(FLD(void *, 0x10c), this, m.id, m.p, m.q, 0))
				goto after;
		}
	}
	if (FLD(void *, 0xf8))
	{
		if (!(FLD(uint8_t, 0xdd) & 0x20))
		{
			int mode = FLD(int, 0xf4);
			if (mode == 0)
			{
				void *draw = FLD(void *, 0x6c);
				void *img = FLD(void *, 0xf8);
				uint32_t c = vcall<0x30, uint32_t>(img, (char *)this + 0x24, 0, 0);
				vcall<0x9c, void>(draw, FLD(void *, 0xf8), c);
			}
			else if (mode == 1)
			{
				void *draw = FLD(void *, 0x6c);
				void *img = FLD(void *, 0xf8);
				uint32_t c = vcall<0x30, uint32_t>(img, (char *)this + 0x24);
				vcall<0x98, void>(draw, FLD(void *, 0xf8), c);
			}
			else if (mode == 2)
			{
				unsigned hh = vcall<0x28, unsigned>(FLD(void *, 0xf8)) / 3;
				unsigned ww = vcall<0x24, unsigned>(FLD(void *, 0xf8)) / 3;
				Rect rc;
				rc.l = 0;
				rc.t = 0;
				rc.b = hh;
				rc.r = ww;
				RZDrawBltEdge(FLD(void *, 0x6c), FLD(void *, 0xf8), &rc, (char *)this + 0x24, true);
			}
		}
		if (!(FLD(uint8_t, 0xdd) & 0x40))
			RZDrawBevel(FLD(void *, 0x6c), (char *)this + 0x24, 0xffffffff, 0xff000000);
	}
	else
	{
		unsigned fl = FLD(unsigned, 0xdc);
		if (fl & 0x4000)
		{
			if (!(fl & 0x2000))
			{
				void *draw = FLD(void *, 0x6c);
				vcall<0x54, void>(draw, vcall<0x1f8, uint32_t>(this));
				vcall<0x8c, void>(FLD(void *, 0x6c), (char *)this + 0x24);
			}
		}
		else if (fl & 0x2000)
		{
			RZDrawBevel(FLD(void *, 0x6c), (char *)this + 0x24, 0xffffffff, 0xff000000);
		}
		else
		{
			RZDrawBevelRect(FLD(void *, 0x6c), (char *)this + 0x24, vcall<0x1f8, uint32_t>(this), true, 1);
		}
	}
after:
	if (FLD(void *, 0x10c))
	{
		m.id = 0xa2bf8ace;
		m.p = (char *)this + 0x24;
		m.q = 0;
		m.r = 0;
		if (!vcall<0xc, bool>(FLD(void *, 0x10c), this, &m))
		{
			if (FLD(void *, 0x10c))
				vcall<0x10, bool>(FLD(void *, 0x10c), this, m.id, m.p, m.q, m.r);
		}
		m.id = 0xa2bf8acf;
		if (!vcall<0xc, bool>(FLD(void *, 0x10c), this, &m))
		{
			if (FLD(void *, 0x10c))
				vcall<0x10, bool>(FLD(void *, 0x10c), this, m.id, m.p, m.q, m.r);
		}
	}
	return true;
}

#pragma code_seg(".text$0099A0AF")
void WinA::f99A0AF(int l, int t, int r, int b)
{
	int h = b - t;
	int w = r - l;
	if (w <= FLD(int, 0xe8))
		w = FLD(int, 0xe8);
	if (h <= FLD(int, 0xec))
		h = FLD(int, 0xec);
	if (w == vcall<0xa4, int>(this) && h == vcall<0xa8, int>(this))
	{
		SetAreaBase(l, t, w + l, h + t);
	}
	else
	{
		if (FLD(void *, 0x10c))
		{
			Rect rc;
			F99922F(w, h, &rc);
			int mx[2];
			int mn[2];
			mx[0] = 0x7fffffff;
			mx[1] = 0x7fffffff;
			mn[0] = 0;
			mn[1] = 0;
			Msg m;
			m.id = 0xa2bf8ad2;
			m.p = mn;
			m.q = &rc;
			m.r = 0;
			bool ok = vcall<0xc, bool>(FLD(void *, 0x10c), this, &m);
			if (!ok)
			{
				if (!FLD(void *, 0x10c))
					goto fin;
				ok = vcall<0x10, bool>(FLD(void *, 0x10c), this, m.id, m.p, m.q, 0);
				if (!ok)
					goto fin;
			}
			{
				int ww = rc.r - rc.l;
				if (ww < mn[0] || ww > mx[0])
					rc.r = (ww < mn[0] ? mn[0] : mx[0]) + rc.l;
				int hh = rc.b - rc.t;
				if (hh < mn[1] || hh > mx[1])
					rc.b = (hh < mn[1] ? mn[1] : mx[1]) + rc.t;
				Rect out;
				F9992AE(&rc, &out);
				w = out.r - out.l;
				h = out.b - out.t;
			}
		}
	fin:
		SetAreaBase(l, t, w + l, h + t);
		F999BDD();
		F99922F(w, h, (char *)this + 0xfc);
	}
	if (FLD(void *, 0x10c))
	{
		Msg m;
		m.id = 0xa2bf8ad3;
		m.p = (char *)this + 0xfc;
		m.q = 0;
		m.r = 0;
		m.q = (void *)vcall<0xc0, int>(this);
		if (!vcall<0xc, bool>(FLD(void *, 0x10c), this, &m))
		{
			if (FLD(void *, 0x10c))
				vcall<0x10, bool>(FLD(void *, 0x10c), this, m.id, m.p, m.q, m.r);
		}
	}
}

#pragma code_seg(".text$0099A3A7")
bool WinA::f99A3A7(int x, int y, unsigned flags)
{
	if (!FLD(int, 0xe0))
	{
		int hit = HitTest(x, y);
		unsigned fl = FLD(unsigned, 0xdc);
		if ((fl & 2) && (fl & 1) && FLD(int, 0xe4) != hit)
		{
			void *cm = GetCursorManager();
			if (cm)
			{
				FLD(int, 0xe4) = hit;
				void *cur;
				int id;
				switch (hit - 1)
				{
				case 5:
				case 8:
					id = 9;
					goto lookup;
				case 6:
				case 7:
					id = 7;
					goto lookup;
				case 3:
				case 4:
					id = 8;
					goto lookup;
				case 1:
				case 2:
					id = 10;
				lookup:
					cur = vcall<0x24, void *>(cm, id);
					if (cur)
						goto set;
					goto dflt;
				case 0:
					goto dflt;
				default:
					cur = FLD(void *, 0x118);
					if (cur)
						goto set;
				dflt:
					cur = vcall<0x24, void *>(cm, id == 0 ? 1 : 0x11);
					if (!cur)
						return true;
				}
			set:
				SetCursorD(cur, 1);
			}
		}
		return true;
	}
	x -= FLD(int, 0xa0);
	y -= FLD(int, 0xa4);
	Rect *pr = vcall<0xc0, Rect *>(this);
	Rect rc = *pr;
	switch (FLD(int, 0xe0) - 1)
	{
	case 0:
		rc.l += x;
		rc.r += x;
		rc.t += y;
		rc.b += y;
		break;
	case 1:
		rc.l += x;
		break;
	case 2:
		rc.t += y;
		rc.r += x;
		FLD(int, 0xa0) += x;
		break;
	case 3:
		rc.t += y;
		break;
	case 4:
		rc.l += x;
		rc.b += y;
		FLD(int, 0xa4) += y;
		break;
	case 5:
		rc.l += x;
		rc.t += y;
		break;
	case 6:
		rc.t += y;
		rc.r += x;
		FLD(int, 0xa0) += x;
		break;
	case 7:
		rc.l += x;
		rc.b += y;
		FLD(int, 0xa4) += y;
		break;
	case 8:
		rc.r += x;
		rc.b += y;
		FLD(int, 0xa0) += x;
		FLD(int, 0xa4) += y;
		break;
	}
	Slot054(&rc);
	if (FLD(int, 0xe0) == 1)
		InvalidateParentChain();
	else
		vcall<0x170, void>(this);
	return true;
}
#pragma code_seg()
