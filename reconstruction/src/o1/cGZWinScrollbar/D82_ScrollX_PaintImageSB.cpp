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


extern int gPanelH;   // 0x00B17C38
extern R4 gPanelBlt;   // 0x00B17C24
void __cdecl RZDrawBltEdgeP(void *draw, void *bmp, R4 *r0, R4 *r1, bool b);   // 0x008D8800

struct PanelX { bool GZPaint(); };

struct ScrollX { bool PaintImageSB(); };
#pragma code_seg(".text$009C40F4")
bool ScrollX::PaintImageSB()
{
	R4 *rs = (R4 *)((char *)this + 0x114);
	R4 src = *rs;
	R4 dst = *rs;
	int w = rs->r - rs->l;
	int h = rs->b - rs->t;
	if (FLD(int, 0xdc) == 1)
	{
		if (FLD(int, 0x148) == 1)
		{
			src.l += w;
			src.r += w;
		}
		dst.MoveTo((int *)((char *)this + 0x24));
		vcall<0x98, void>(FLD(void *, 0x6c), FLD(void *, 0x110), &src, &dst);
		src = *rs;
		src.l += w * 3;
		src.r += w * 3;
		dst.l = dst.r;
		dst.r = FLD(int, 0x2c) - w;
		vcall<0x9c, void>(FLD(void *, 0x6c), FLD(void *, 0x110), &src, &dst, 0, 0);
		src = *rs;
		int off = (FLD(int, 0x148) == 2) ? w * 5 : w * 4;
		src.l += off;
		src.r += off;
		dst.l = dst.r;
		dst.r = FLD(int, 0x2c);
		vcall<0x98, void>(FLD(void *, 0x6c), FLD(void *, 0x110), &src, &dst);
		src = *rs;
		src.l += w * 2;
		src.r += w * 2;
		dst = *rs;
		dst.Shift(FLD(int, 0xfc) + FLD(int, 0x24), FLD(int, 0x28));
		vcall<0x98, void>(FLD(void *, 0x6c), FLD(void *, 0x110), &src, &dst);
	}
	else
	{
		if (FLD(int, 0x148) == 1)
		{
			src.l += w;
			src.r += w;
		}
		dst.MoveTo((int *)((char *)this + 0x24));
		vcall<0x98, void>(FLD(void *, 0x6c), FLD(void *, 0x110), &src, &dst);
		src = *rs;
		src.l += w * 3;
		src.r += w * 3;
		dst.t = dst.b;
		dst.b = FLD(int, 0x30) - h;
		vcall<0x9c, void>(FLD(void *, 0x6c), FLD(void *, 0x110), &src, &dst, 0, 0);
		src = *rs;
		int off = (FLD(int, 0x148) == 2) ? w * 5 : w * 4;
		src.l += off;
		src.r += off;
		dst.t = dst.b;
		dst.b = FLD(int, 0x30);
		vcall<0x98, void>(FLD(void *, 0x6c), FLD(void *, 0x110), &src, &dst);
		src = *rs;
		src.l += w * 2;
		src.r += w * 2;
		dst = *rs;
		dst.Shift(FLD(int, 0x24), FLD(int, 0x100) + FLD(int, 0x28));
		vcall<0x98, void>(FLD(void *, 0x6c), FLD(void *, 0x110), &src, &dst);
	}
	return true;
}

#pragma code_seg()


