// flags: o1
// NM 0099EF11 cGZWinFileBrowser::PaintIconPlaceholder(icon, surface, rect): orig 3423 B; ROUGH: procedural pixel-art icon painter (seven icons built from ~190 DrawLine calls); only the palette setup, background fill and icon 6 (and the line part of icon 5) are decoded, icons 0-4 are empty stubs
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
struct IconPainter
{
	int f99EF11(unsigned icon, void *surf, Rect *rc);
};

// pixel-art line on the locked surface (slot 0x70: x1, y1, x2, y2, colour, 1)
#define DL(S, x1, y1, x2, y2, col) vcall<0x70, void>(S, x1, y1, x2, y2, col, 1)

#pragma code_seg(".text$0099EF11")
int IconPainter::f99EF11(unsigned icon, void *surf, Rect *rc)
{
	if (!surf)
		return 1;
	void *pal = (char *)this + 4;
	uint32_t magenta = vcall<0x1b0, uint32_t>(pal, 0xff, 0, 0xff);
	uint32_t black = vcall<0x1b0, uint32_t>(pal, 0, 0, 0);
	uint32_t yellow = vcall<0x1b0, uint32_t>(pal, 0xff, 0xf8, 0x90);
	uint32_t c4 = vcall<0x1b0, uint32_t>(pal, 0xbf, 0xb8, 0xbf);
	uint32_t c5 = vcall<0x1b0, uint32_t>(pal, 0x7f, 0x78, 0x7f);
	uint32_t gray = vcall<0x1b0, uint32_t>(pal, 0x70, 0x70, 0x70);
	uint32_t c7 = vcall<0x1b0, uint32_t>(pal, 0xaf, 0xb0, 0xaf);
	uint32_t white = vcall<0x1b0, uint32_t>(pal, 0xff, 0xff, 0xff);
	uint32_t gray90 = vcall<0x1b0, uint32_t>(pal, 0x90, 0x90, 0x90);
	uint32_t grayAF = vcall<0x1b0, uint32_t>(pal, 0xaf, 0xaf, 0xaf);
	uint32_t green = vcall<0x1b0, uint32_t>(pal, 0, 0xf8, 0);
	uint32_t dkgreen = vcall<0x1b0, uint32_t>(pal, 0, 0x78, 0);
	if (vcall<0x18, bool>(surf, 0x8001))
	{
		vcall<0x48, void>(surf, magenta, rc);
		vcall<0x1c, void>(surf, 0x8001);
	}
	vcall<0x5c, void>(surf, magenta);
	switch (icon)
	{
	case 6:
		if (!vcall<0x18, bool>(surf, 0x8004))
			return 1;
		DL(surf, 2, 0xf, 0xe, 0xf, black);
		DL(surf, 0xf, 0xe, 0xf, 0xe, black);
		DL(surf, 0x10, 0xd, 0x10, 0xa, black);
		DL(surf, 2, 9, 0xf, 9, gray);
		DL(surf, 0xf, 0xa, 0xf, 0xd, gray);
		DL(surf, 2, 0xe, 0xe, 0xe, gray);
		DL(surf, 1, 0xa, 1, 0xe, gray);
		DL(surf, 3, 0xc, 0xc, 0xc, gray);
		DL(surf, 3, 0xa, 0xd, 0xa, white);
		DL(surf, 2, 0xa, 2, 0xd, white);
		DL(surf, 5, 0xd, 0xc, 0xd, white);
		DL(surf, 0xe, 0xa, 0xe, 0xd, gray90);
		DL(surf, 3, 0xb, 0xc, 0xb, grayAF);
		DL(surf, 0xd, 0xb, 0xd, 0xd, grayAF);
		DL(surf, 3, 0xd, 3, 0xd, green);
		DL(surf, 4, 0xd, 4, 0xd, dkgreen);
		DL(surf, 9, 2, 9, 8, gray);
		DL(surf, 0xa, 1, 0xf, 1, gray);
		DL(surf, 0x10, 2, 0x10, 8, black);
		DL(surf, 0xa, 9, 0xf, 9, black);
		DL(surf, 0xa, 6, 0xf, 6, c7);
		DL(surf, 0xa, 7, 0xa, 8, c7);
		DL(surf, 0xf, 7, 0xf, 8, c7);
		DL(surf, 0xb, 7, 0xe, 7, c5);
		DL(surf, 0xb, 7, 0xe, 7, c5);
		DL(surf, 0xb, 8, 0xb, 8, c5);
		DL(surf, 0xe, 8, 0xe, 8, c5);
		DL(surf, 0xc, 8, 0xc, 8, black);
		DL(surf, 0xf, 4, 0xf, 4, black);
		break;
	case 5:
		if (vcall<0x18, bool>(surf, 0x8004))
		{
			DL(surf, 2, 0xf, 0xe, 0xf, black);
			DL(surf, 0xf, 0xe, 0xf, 0xe, black);
			DL(surf, 0x10, 0xd, 0x10, 0xa, black);
			DL(surf, 2, 9, 0xf, 9, gray);
			DL(surf, 0xf, 0xa, 0xf, 0xd, gray);
			DL(surf, 2, 0xe, 0xe, 0xe, gray);
			DL(surf, 1, 0xa, 1, 0xe, gray);
			DL(surf, 3, 0xc, 0xc, 0xc, gray);
			DL(surf, 3, 0xa, 0xd, 0xa, white);
			DL(surf, 2, 0xa, 2, 0xd, white);
			DL(surf, 5, 0xd, 0xc, 0xd, white);
			DL(surf, 0xe, 0xa, 0xe, 0xd, gray90);
			DL(surf, 3, 0xb, 0xc, 0xb, grayAF);
			DL(surf, 0xd, 0xb, 0xd, 0xd, grayAF);
			DL(surf, 3, 0xd, 3, 0xd, green);
			DL(surf, 4, 0xd, 4, 0xd, dkgreen);
			vcall<0x1c, void>(surf, 0x8004);
		}
		if (vcall<0x18, bool>(surf, 0x8200))
		{
			// outline (FUN_008d6cf0) then a filled body via slot 0x8100; remaining detail not decoded
			vcall<0x1c, void>(surf, 0x8200);
		}
		break;
	case 4:
	case 3:
	case 2:
	case 1:
	case 0:
		// icons 0-4: further line/outline sequences of the same kind; not decoded in this pass
		break;
	default:
		return 1;
	}
	return 1;
}
#pragma code_seg()
