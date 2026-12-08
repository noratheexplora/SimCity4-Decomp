// flags: o1
// NM 009C4342 cGZWinScrollbar::PaintFlatSB: orig 507 B, ours 471 B, 24 diff lines; flat-colour scrollbar frame rectangles
// NM 009C4ED7 cGZWinScrollbar::DrawThumb: orig 412 B, ours 399 B, 23 diff lines; thumb image halves chosen by state (name inferred)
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

struct R4
{
	int l, t, r, b;
};
struct ScrollX
{
	bool PaintFlatSB();
	void DrawThumb(int xoff);
};

#pragma code_seg(".text$009C4342")
bool ScrollX::PaintFlatSB()
{
	int ex = vcall<0x268, int>(this);
	int ey = vcall<0x26c, int>(this);
	R4 r;
	if (FLD(int, 0xdc) == 1)
	{
		vcall<0x54, void>(FLD(void *, 0x6c), vcall<0x1f8, unsigned>(this));
		r.l = FLD(int, 0x24);
		r.r = r.l + ex;
		r.t = FLD(int, 0x28);
		r.b = r.t + ey;
		vcall<0x8c, void>(FLD(void *, 0x6c), &r);
		int x2 = FLD(int, 0x2c) - ex;
		vcall<0x54, void>(FLD(void *, 0x6c), ~vcall<0x1f8, unsigned>(this));
		r.l = FLD(int, 0x24) + ex;
		r.r = x2;
		r.t = FLD(int, 0x28);
		r.b = r.t + ey;
		vcall<0x8c, void>(FLD(void *, 0x6c), &r);
		vcall<0x54, void>(FLD(void *, 0x6c), vcall<0x1f8, unsigned>(this));
		r.l = x2;
		r.t = FLD(int, 0x28);
		r.r = x2 + ex;
		r.b = r.t + ey;
		vcall<0x8c, void>(FLD(void *, 0x6c), &r);
		r.l = FLD(int, 0xfc) + FLD(int, 0x24);
		r.t = FLD(int, 0x28);
	}
	else
	{
		vcall<0x54, void>(FLD(void *, 0x6c), vcall<0x1f8, unsigned>(this));
		r.t = FLD(int, 0x28);
		r.l = FLD(int, 0x24);
		r.b = r.t + ey;
		r.r = r.l + ex;
		vcall<0x8c, void>(FLD(void *, 0x6c), &r);
		int y2 = FLD(int, 0x30) - ey;
		vcall<0x54, void>(FLD(void *, 0x6c), ~vcall<0x1f8, unsigned>(this));
		r.l = FLD(int, 0x24);
		r.t = FLD(int, 0x28) + ey;
		r.r = r.l + ex;
		r.b = y2;
		vcall<0x8c, void>(FLD(void *, 0x6c), &r);
		vcall<0x54, void>(FLD(void *, 0x6c), vcall<0x1f8, unsigned>(this));
		r.t = y2;
		r.l = FLD(int, 0x24);
		r.b = y2 + ey;
		r.r = r.l + ex;
		vcall<0x8c, void>(FLD(void *, 0x6c), &r);
		r.t = FLD(int, 0x28) + FLD(int, 0x100);
		r.l = FLD(int, 0x24);
	}
	r.b = r.t + ey;
	r.r = r.l + ex;
	vcall<0x8c, void>(FLD(void *, 0x6c), &r);
	return true;
}

#pragma code_seg(".text$009C4ED7")
void ScrollX::DrawThumb(int xoff)
{
	int hh = vcall<0xa8, int>(this) / 2;
	bool hot = vcall<0x10c, bool>(this, 2);
	int h = FLD(int, 0x150);
	int w = FLD(int, 0x14c);
	R4 dst, src;
	dst.l = FLD(int, 0x24) + xoff;
	dst.t = (hh - h) / 2 + FLD(int, 0x28);
	dst.r = dst.l + w;
	dst.b = dst.t + h;
	src.t = FLD(unsigned short, 0x14a);
	src.b = src.t + h;
	if (hot)
	{
		int st = FLD(int, 0x104);
		if (st == 0 && FLD(int, 0x108) == 1)
			src.l = FLD(unsigned short, 0x148) + w * 3;
		else if (st == 1 && FLD(int, 0x108) == 1)
			src.l = FLD(unsigned short, 0x148) + w * 2;
		else
			src.l = FLD(unsigned short, 0x148) + w;
		src.r = src.l + w;
		vcall<0x98, void>(FLD(void *, 0x6c), FLD(void *, 0x134), &src, &dst);
		src.t += h;
		src.b += h;
		dst.t += hh;
		dst.b += hh;
		st = FLD(int, 0x104);
		w = FLD(int, 0x14c);
		if (st == 0 && FLD(int, 0x108) == 2)
			src.l = FLD(unsigned short, 0x148) + w * 3;
		else if (st == 2 && FLD(int, 0x108) == 2)
			src.l = FLD(unsigned short, 0x148) + w * 2;
		else
			src.l = FLD(unsigned short, 0x148) + w;
		src.r = src.l + w;
	}
	else
	{
		src.l = FLD(unsigned short, 0x148);
		src.r = src.l + w;
		vcall<0x98, void>(FLD(void *, 0x6c), FLD(void *, 0x134), &src, &dst);
		src.t += h;
		src.b += h;
		dst.t += hh;
		dst.b += hh;
	}
	vcall<0x98, void>(FLD(void *, 0x6c), FLD(void *, 0x134), &src, &dst);
}

#pragma code_seg()
