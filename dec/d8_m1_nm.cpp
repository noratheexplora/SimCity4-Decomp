// flags: o1
// NM 009BFF6E cGZWinTextEdit::InitDefaults: orig 471 B, ours 471 B, 17 diff lines; member defaults, callbacks registered through interfaces at +0x22C/+0x254
// NM 009C2BA6 cGZWinPanel::GZPaint: orig 326 B, ours 312 B, 24 diff lines; per-style background plus caption text
// NM 009C40F4 cGZWinScrollbar::PaintImageSB: orig 590 B, ours 576 B, 27 diff lines; strip blits of the scrollbar image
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
	void MoveTo(const int *pt);   // 0x0082AE40
	void Shift(int x, int y);   // 0x00776F50
};
struct TmpStr
{
	void *vt;
	void *buf;
	unsigned a, b, c;
	TmpStr(char c, unsigned n);   // 0x004D7ED0
	~TmpStr() { if (buf) RZSTLFree(buf); }
};
struct sStrBX { void Assign(const TmpStr &s); };   // 0x00424380
struct RefHX { void Assign(void *p); };   // 0x005447B0
struct SpinTimerX { void InitMode(int m); };   // 0x00890181
struct TextEditX
{
	bool InitDefaults(unsigned flags);
	void SetFillRGB(unsigned char r, unsigned char g, unsigned char b);   // 0x0099BFAC
};
int GetCodePage();   // 0x00940DA8
void __cdecl BlinkCB(void *w);   // 0x009BD16C
void __cdecl ScrollCB(void *w);   // 0x009BCCAF

#pragma code_seg(".text$009BFF6E")
bool TextEditX::InitDefaults(unsigned flags)
{
	FLD(char, 0x104) = 0x2a;
	FLD(int, 0x12c) = GetCodePage();
	{
		TmpStr t(0x2d, 1);
		((sStrBX *)((char *)this + 0x144))->Assign(t);
	}
	FLD(int, 0x1d0) = -1;
	FLD(int, 0x170) = -1;
	FLD(int, 0x1cc) = 1;
	FLD(int, 0x158) = 5;
	FLD(int, 0x15c) = 0;
	FLD(int, 0x160) = 0;
	FLD(int, 0x164) = 0;
	FLD(int, 0x168) = 0;
	FLD(int, 0x16c) = 0;
	FLD(int, 0x174) = 0;
	FLD(int, 0x178) = 0;
	FLD(int, 0x17c) = 0;
	FLD(char, 0x180) = 1;
	FLD(int, 0x184) = 0x4000;
	FLD(char, 0x228) = 0;
	FLD(unsigned, 0x1c0) = 0xff000000;
	FLD(unsigned, 0x1c8) = 0xff000000;
	((RefHX *)((char *)this + 0x1a0))->Assign(0);
	FLD(int, 0x1a4) = 0;
	FLD(int, 0x1d4) = 0;
	FLD(int, 0x1d8) = 0;
	FLD(int, 0x1dc) = 0;
	FLD(int, 0x1e0) = 0;
	R4 *ra = (R4 *)((char *)this + 0x1e4);
	ra->l = 0;
	ra->t = 0;
	ra->r = 0;
	ra->b = 0;
	R4 *rb = (R4 *)((char *)this + 0x1f4);
	rb->l = 0;
	rb->t = 0;
	rb->r = 0;
	rb->b = 0;
	FLD(int, 0x124) = 0;
	FLD(int, 0x120) = 0;
	FLD(int, 0x11c) = 0;
	FLD(int, 0x118) = 0;
	FLD(int, 0x114) = 0;
	FLD(unsigned, 0x1c4) = 0xff000000;
	SetFillRGB(0xff, 0xff, 0xff);
	void *sec = (char *)this + 0xd8;
	vcall<0x44, void>(sec, 0);
	vcall<0x44, void>(sec, 1);
	vcall<0x44, void>(sec, 2);
	vcall<0x44, void>(sec, 3);
	vcall<0x44, void>(sec, 4);
	vcall<0x44, void>(sec, 5);
	((SpinTimerX *)((char *)this + 0x208))->InitMode(4);
	FLD(int, 0x224) = 0x3e8;
	FLD(int, 0x220) = 0x1f4;
	vcall<0x24, void>((char *)this + 0x22c, BlinkCB, this);
	vcall<0x24, void>((char *)this + 0x254, ScrollCB, this);
	FLD(int, 0x28c) = 0;
	return vcall<0x134, bool>(sec, flags);
}

extern int gPanelH;   // 0x00B17C38
extern R4 gPanelBlt;   // 0x00B17C24
void __cdecl RZDrawBltEdgeP(void *draw, void *bmp, R4 *r0, R4 *r1, bool b);   // 0x008D8800

struct PanelX { bool GZPaint(); };
#pragma code_seg(".text$009C2BA6")
bool PanelX::GZPaint()
{
	switch (FLD(int, 0x108))
	{
	case 0:
		RZDrawBltEdgeP(FLD(void *, 0x6c), FLD(void *, 0xe8), &gPanelBlt, (R4 *)((char *)this + 0x24), true);
		break;
	case 1:
		{
			void *draw = FLD(void *, 0x6c);
			void **pb = &FLD(void *, 0xe8);
			void *area = vcall<0x30, void *>(*pb);
			vcall<0x98, void>(draw, *pb, area, (char *)this + 0x24);
		}
		break;
	case 2:
		vcall<0x54, void>(FLD(void *, 0x6c), vcall<0x1f8, unsigned>(this));
		vcall<0x8c, void>(FLD(void *, 0x6c), (char *)this + 0x24);
		break;
	}
	if (FLD(int, 0x108) == 0)
	{
		void *cap = vcall<0x124, void *>(this);
		if (vcall<0x1c, int>(cap))
		{
			int h = gPanelH;
			int w = vcall<0xa4, int>(this);
			void *font = FLD(void *, 0xe0);
			int th = vcall<0x94, int>(font, 0, 0);
			R4 rc;
			rc.l = 0;
			rc.t = (gPanelH - th) / 2;
			rc.r = w;
			rc.b = h;
			void *c1 = vcall<0x124, void *>(this);
			void *c2 = vcall<0x124, void *>(this);
			vcall<0xd0, void>(font, FLD(void *, 0x68), &rc, vcall<0x18, int>(c2), vcall<0x1c, int>(c1, 1), 0x8000000, 0x8000000, 0, 0);
		}
	}
	return true;
}

struct ScrollX { bool PaintImageSB(); };
#pragma code_seg(".text$009C40F4")
bool ScrollX::PaintImageSB()
{
	R4 *rs = (R4 *)((char *)this + 0x114);
	int w = rs->r - rs->l;
	int h = rs->b - rs->t;
	R4 src = *rs;
	R4 dst = *rs;
	void *draw = FLD(void *, 0x6c);
	void *img = FLD(void *, 0x110);
	if (FLD(int, 0xdc) == 1)
	{
		if (FLD(int, 0x148) == 1)
		{
			src.l += w;
			src.r += w;
		}
		dst.MoveTo((int *)((char *)this + 0x24));
		vcall<0x98, void>(FLD(void *, 0x6c), img, &src, &dst);
		src = *rs;
		src.l += w * 3;
		src.r += w * 3;
		dst.l = dst.r;
		dst.r = FLD(int, 0x2c) - w;
		vcall<0x9c, void>(FLD(void *, 0x6c), img, &src, &dst, 0, 0);
		src = *rs;
		int off = (FLD(int, 0x148) == 2) ? w * 5 : w * 4;
		src.l += off;
		src.r += off;
		dst.l = dst.r;
		dst.r = FLD(int, 0x2c);
		vcall<0x98, void>(FLD(void *, 0x6c), img, &src, &dst);
		src = *rs;
		src.l += w * 2;
		src.r += w * 2;
		dst = *rs;
		dst.Shift(FLD(int, 0xfc) + FLD(int, 0x24), FLD(int, 0x28));
		vcall<0x98, void>(FLD(void *, 0x6c), img, &src, &dst);
	}
	else
	{
		if (FLD(int, 0x148) == 1)
		{
			src.l += w;
			src.r += w;
		}
		dst.MoveTo((int *)((char *)this + 0x24));
		vcall<0x98, void>(FLD(void *, 0x6c), img, &src, &dst);
		src = *rs;
		src.l += w * 3;
		src.r += w * 3;
		dst.t = dst.b;
		dst.b = FLD(int, 0x30) - h;
		vcall<0x9c, void>(FLD(void *, 0x6c), img, &src, &dst, 0, 0);
		src = *rs;
		int off = (FLD(int, 0x148) == 2) ? w * 5 : w * 4;
		src.l += off;
		src.r += off;
		dst.t = dst.b;
		dst.b = FLD(int, 0x30);
		vcall<0x98, void>(FLD(void *, 0x6c), img, &src, &dst);
		src = *rs;
		src.l += w * 2;
		src.r += w * 2;
		dst = *rs;
		dst.Shift(FLD(int, 0x24), FLD(int, 0x100) + FLD(int, 0x28));
		vcall<0x98, void>(FLD(void *, 0x6c), img, &src, &dst);
	}
	(void)draw;
	return true;
}

#pragma code_seg()
