// flags: o1
// NM 00997DD1 control factory (id switch creating buttons/edits/lists/windows): orig 2179 B; ROUGH: per-id construction through GZCOM or direct new, then style setters; some setter argument orders and the palette slot (0x80) calls are approximated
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
struct cIGZCOM;
cIGZCOM *GZCOM();   // 0x0090DDF1
void *newSvc(unsigned int);   // 0x005E55E0
struct sStrB
{
	void *vt;
	char *b;
	char pad[0x10];
	sStrB();   // 0x00578390
	~sStrB() { if (b) RZSTLFree(b); }
};
// constructors of the control classes created by this factory (names from the symbol table)
struct Ctl598 { Ctl598 *Ctor(unsigned a); };   // 0x009CA883
struct CtlBtn { CtlBtn *Ctor(); };   // 0x009B1C27
struct CtlObjC { CtlObjC *Ctor(); };   // 0x009BC4BA
struct CtlEdit { CtlEdit *Ctor(unsigned a); };   // 0x009C01AF
struct CtlObjH { CtlObjH *Ctor(); };   // 0x009C7BB8
struct CtlWinA { CtlWinA *Ctor(); };   // 0x0099B6A5

struct Factory
{
	bool f997DD1(unsigned id, int a1, int a2);
	void *Palette(unsigned id);   // slot 0x80 in the original
	void *F996D25(unsigned id);   // 0x00996D25
};

// obtain a control: through the COM manager, else construct it (sub-object at +0xD8)
#define OBTAIN(P, IID1, IID2, SIZE, CTOR) \
	P = 0; \
	if (!vcall<0xc, bool>(GZCOM(), IID1, IID2, &P)) \
	{ \
		void *m_ = newSvc(SIZE); \
		char *o_ = m_ ? (char *)CTOR : 0; \
		P = o_ ? o_ + 0xd8 : 0; \
		vcall<4, void>(P); \
	}

#pragma code_seg(".text$00997DD1")
bool Factory::f997DD1(unsigned id, int a1, int a2)
{
	void *p;
	void *esi;
	bool ok;
	char *self = (char *)this;
	if (id > 0x88963e15)
	{
		if (id == 0x88963e39)
		{
			void *q;
			OBTAIN(q, 0x82fe68c4, 0xc12cea13, 0x128, ((CtlWinA *)m_)->Ctor())
			bool r = vcall<0, bool>(q, a1, a2);
			vcall<8, void>(q);
			return r;
		}
		if (id == 0xa8963e4b)
			goto L_btn;
		if (id == 0xc8963e1d)
		{
			sStrB t;
			esi = vcall<0x28, void *>(this, 2, 0, &t, 0, 0);
			goto L_ret_ctl;
		}
		if (id == 0xc8963e3c)
		{
			OBTAIN(p, 0xa1336cc1, 0xa1336cc0, 0x11c, ((CtlObjH *)m_)->Ctor())
			ok = vcall<0, bool>(p, a1, a2);
			if (ok)
			{
				void *base = self - 0x1c ? self : 0;
				vcall<0x14, void>(p, 1, 1);
				vcall<0x14, void>(p, 4, 0);
				vcall<0x14, void>(p, 8, 1);
				void *x = vcall<0x54, void *>(p, vcall<0x80, void *>(base, 0xa8963fad));
				(void)x;
			}
			goto L_rel;
		}
		if (id == 0xe8963e24)
		{
			sStrB t;
			esi = vcall<0x28, void *>(this, 3, 0, &t, 0, 0);
			goto L_ret_ctl;
		}
		if (id == 0xe8963e41)
		{
			OBTAIN(p, 0x231a1c58, 0x231a1c57, 0x290, ((CtlEdit *)m_)->Ctor(0x11ff))
			ok = vcall<0, bool>(p, a1, a2);
			if (ok)
			{
				void *base = self - 0x1c ? self : 0;
				vcall<0x24, void>(p, vcall<0x14, void *>(base, 0x68963c4c));
				vcall<0x138, void>(p, 0x200);
				vcall<0x54, void>(p, vcall<0x80, void *>(base, 0xa8963fb2));
				vcall<0x5c, void>(p, vcall<0x80, void *>(base, 0x88963fb4));
				vcall<0x30, void>(p, vcall<0x80, void *>(base, 0x28963fbc), 4);
				int c = (int)vcall<0x80, void *>(base, 0x8963fb7);
				vcall<0x30, void>(p, 0, c);
				vcall<0x34, void>(p, c);
				vcall<0x48, void>(p, c);
				vcall<0x94, void>(p, 1, c);
			}
			goto L_rel;
		}
		if (id == 0xe8963e4d)
		{
			void *q;
			OBTAIN(q, 0x82fe68c4, 0xc12cea13, 0xfc, ((CtlObjC *)m_)->Ctor())
			bool r = vcall<0, bool>(q, a1, a2);
			vcall<8, void>(q);
			return r;
		}
		return false;
	}
	if (id == 0x88963e15)
	{
		sStrB t;
		esi = vcall<0x24, void *>(this, 0, &t, 0, 0, 0);
		goto L_ret_ctl;
	}
	if (id > 0x48963e33)
	{
		if (id == 0x68963e21)
		{
			sStrB t;
			esi = vcall<0x2c, void *>(this, 0, &t, 0, 0, 0);
			goto L_ret_ctl;
		}
		if (id == 0x68963e45)
		{
			p = 0;
			bool r = false;
			if (vcall<0x68, bool>(this, 0xe8963e41, 0x231a1c57, &p))
			{
				r = vcall<0, bool>(p, a1, a2);
				if (r)
				{
					void *font = vcall<0x14, void *>(this, 0x68963c4c);
					int h = 16;
					if (font)
						h = (int)((double)vcall<0x94, int>(font, 0, 0) * 0.05);
					vcall<0x24, void>(p, font);
					vcall<0x130, void>(p, 0x200);
					vcall<0x18, void>(p, 0, 0, 0x10, h);
					vcall<0xac, void>(p);
				}
			}
			if (p)
				vcall<8, void>(p);
			return r;
		}
		if (id == 0x68963e48)
			goto L_btn;
		return false;
	}
	if (id == 0x48963e33)
	{
		sStrB t;
		esi = vcall<0x34, void *>(this, 0, &t);
		goto L_ret_ctl;
	}
	if (id == 0x28963e2c)
	{
		esi = vcall<0x44, void *>(this, 0, 1, 0, 0xc8, 0x64);
		goto L_ret_ctl;
	}
	if (id == 0x28963e36)
	{
		OBTAIN(p, 0x598, 0x4132242b, 0x168, ((Ctl598 *)m_)->Ctor(0))
		ok = vcall<0, bool>(p, a1, a2);
		if (ok)
		{
			void *base = self - 0x1c ? self : 0;
			int tmp;
			vcall<0x7c, void>(base, 0xa8963fb2, &tmp, &a2, &a1);
			vcall<0x1ac, void>(vcall<0xc, void *>(p), tmp, a1, a2);
			vcall<0x98, void>(p, vcall<0x14, void *>(base, 0x68963c4c));
			vcall<0x9c, void>(p, vcall<0x80, void *>(base, 0x8963fb7), 0);
			vcall<0x9c, void>(p, vcall<0x80, void *>(base, 0x28963fbc), 2);
			vcall<0x9c, void>(p, vcall<0x80, void *>(base, 0x8963fb9), 1);
			vcall<0xa8, void>(p, vcall<0x80, void *>(base, 0x88963fb4));
			vcall<0xb8, void>(p, 1.0f);
			vcall<0xcc, void>(p, 1);
			vcall<0xd4, void>(p, 1);
			vcall<0xdc, void>(p, vcall<0x80, void *>(base, 0xa8963fad), vcall<0x80, void *>(base, 0x8963faf));
		}
		goto L_rel;
	}
	if (id == 0x28963e3e)
	{
		esi = vcall<0x4c, void *>(this, 0, 1);
		goto L_ret_ctl;
	}
	if (id == 0x28963e44)
	{
		esi = vcall<0x44, void *>(this, 0, 2, 0, 0xc8, 0x64);
		goto L_ret_ctl;
	}
	return false;
L_btn:
	{
		void *q;
		OBTAIN(q, 0x22ecfc47, 0x8810, 0x1b4, ((CtlBtn *)m_)->Ctor())
		p = q;
		ok = vcall<0, bool>(p, a1, a2);
		if (ok)
		{
			unsigned style = id == 0x68963e48 ? 0xa8963ef3 : 0xc8963ef6;
			void *img = vcall<0x1c, void *>(this, style);
			void *wnd = F996D25(0xc8963c5c);
			int rc[4];
			if (img)
				vcall<0x2c, void>(img, rc);
			else
			{
				rc[0] = rc[1] = 0;
				rc[2] = 0x80;
				rc[3] = wnd ? vcall<0x94, int>(wnd, 0, 0) : 0x20;
			}
			vcall<0x4c, void>(p, wnd);
			vcall<0x5c, void>(p, vcall<0x80, void *>(this, 0x8963fb9), 4);
			vcall<0x5c, void>(p, vcall<0x80, void *>(this, 0x28963fbc), 2);
			vcall<0x5c, void>(p, vcall<0x80, void *>(this, 0x8963fb7), 0);
			vcall<0x6c, void>(p, 2);
			vcall<0x78, void>(p, 2, 2);
			vcall<0x30, void>(p, 4, img, rc);
		}
	}
L_rel:
	vcall<8, void>(p);
	return ok;
L_ret_ctl:
	{
		bool r = vcall<0, bool>(esi, a1, a2);
		vcall<8, void>(esi);
		return r;
	}
}
#pragma code_seg()
