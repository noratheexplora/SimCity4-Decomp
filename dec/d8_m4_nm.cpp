// flags: o1
// NM 009C6B03 cGZWinLineInput::GZPaint: orig 1041 B, ours 944 B, 24 diff lines; background, selection highlight, text segments, caret (std::min/max chain approximated)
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
struct LineX
{
	bool GZPaint();
	void *FocusWin();   // 0x0099BDF3
	void DrawSeg(int x, int y, unsigned off, unsigned cnt, int flag);   // 0x009C69E0
	void Fn9C5FEB();   // 0x009C5FEB
};
__forceinline int imax(int a, int b) { return a < b ? b : a; }
__forceinline int imin(int a, int b) { return a < b ? a : b; }

#pragma code_seg(".text$009C6B03")
bool LineX::GZPaint()
{
	if (FLD(char, 0x138))
	{
		vcall<0x54, void>(FLD(void *, 0x6c), vcall<0x1f8, unsigned>(this));
		vcall<0x8c, void>(FLD(void *, 0x6c), (char *)this + 0x24);
	}
	if (FLD(void *, 0x108) == 0)
		return false;
	void *font = FLD(void *, 0x108);
	int right = FLD(int, 0x2c) - FLD(signed char, 0x142);
	int bottom = FLD(int, 0x30) - FLD(signed char, 0x143);
	int top = FLD(signed char, 0x141) + FLD(int, 0x28);
	int ty = (bottom - top - FLD(int, 0x10c)) / 2 + top;
	int tx = FLD(signed char, 0x140) + FLD(int, 0x24);
	if (FocusWin() == this)
	{
		if (FLD(int, 0xe4) != FLD(int, 0xe8))
		{
			int off = FLD(int, 0xec);
			int cnt = vcall<0xa8, int>(font, FLD(int, 0xf4) + off, FLD(int, 0xf8) - off - FLD(int, 0xf4), right - tx, 0);
			int s0 = FLD(int, 0xe4);
			int s1 = FLD(int, 0xe8);
			int lo = imin(s0, s1);
			int selA = imax(imax(lo, 0), FLD(int, 0xec));
			int hi = imax(s0, s1);
			int selB = imin(imin(FLD(int, 0xf8) - FLD(int, 0xf4), hi), cnt + FLD(int, 0xec));
			int wA, wB;
			if (selA != 0)
				wA = vcall<0xc0, int>(FLD(void *, 0x108), FLD(int, 0xf4), selA);
			else
				wA = 0;
			wB = vcall<0xc0, int>(FLD(void *, 0x108), FLD(int, 0xf4), selB);
			if (FLD(unsigned, 0xec) > 0)
			{
				int w0 = vcall<0xc0, int>(FLD(void *, 0x108), FLD(int, 0xf4), FLD(int, 0xec));
				wA -= w0;
				wB -= w0;
			}
			if (FLD(float, 0x134) != 0.0 && FLD(float, 0x134) == 1.0)
			{
				R4 hl;
				hl.l = wA + tx;
				hl.t = top;
				hl.b = bottom;
				hl.r = wB + tx;
				vcall<0x54, void>(FLD(void *, 0x6c), FLD(unsigned, 0x130));
				vcall<0x8c, void>(FLD(void *, 0x6c), &hl);
			}
			if (cnt > 0)
				DrawSeg(tx, ty, FLD(int, 0xec), cnt, 0);
			if (selB - selA > 0)
				DrawSeg(wA + tx, ty, selA, selB - selA, 2);
		}
		else
		{
			if (FLD(int, 0xf8) - FLD(int, 0xf4) != 0)
			{
				int off = FLD(int, 0xec);
				int cnt = vcall<0xa8, int>(font, FLD(int, 0xf4) + off, FLD(int, 0xf8) - off - FLD(int, 0xf4), right - tx, 0);
				bool hot = vcall<0x10c, bool>(this, 2);
				DrawSeg(tx, ty, FLD(int, 0xec), cnt, hot ? 0 : 1);
			}
			if (FLD(char, 0x139) && FLD(unsigned, 0xe0) >= FLD(unsigned, 0xec))
			{
				unsigned car = FLD(unsigned, 0xe0);
				unsigned lw = (FLD(int, 0x10c) >= 0x18) + 1;
				int w = 0;
				if (car > 0)
					w = vcall<0xc0, int>(FLD(void *, 0x108), FLD(int, 0xf4) + FLD(int, 0xec), car - FLD(unsigned, 0xec));
				int cx = w + (tx - (int)(lw >> 1)) - 1;
				vcall<0x54, void>(FLD(void *, 0x6c), 0xff000000);
				vcall<0x64, void>(FLD(void *, 0x6c), (float)lw);
				vcall<0x88, void>(FLD(void *, 0x6c), cx, ty + lw, cx, ty - lw + FLD(int, 0x10c));
				vcall<0x64, void>(FLD(void *, 0x6c), 1.0f);
			}
		}
	}
	else if (FLD(int, 0xf8) - FLD(int, 0xf4) != 0)
	{
		int off = FLD(int, 0xec);
		int cnt = vcall<0xa8, int>(font, FLD(int, 0xf4) + off, FLD(int, 0xf8) - off - FLD(int, 0xf4), right - tx, 0);
		if (cnt != 0)
		{
			bool hot = vcall<0x10c, bool>(this, 2);
			DrawSeg(tx, ty, FLD(int, 0xec), cnt, hot ? 0 : 1);
		}
	}
	if (FLD(int, 0x11c))
		Fn9C5FEB();
	return true;
}

#pragma code_seg()
