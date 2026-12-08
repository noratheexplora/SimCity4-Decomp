// flags: o1
// NM 009B5FB1 cPieWinD4::V157 (draw lines): orig 620 B; plots the data series as line segments and points
// NM 009B7DE9 cGZWinPie::V156 (axis labels): orig 806 B; formats and draws the X/Y axis tick labels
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
struct sStrB
{
	void *vt;
	char *b;
	char *e;
	char pad[8];
	sStrB();   // 0x00578390
	void Sprintf(const char *fmt, ...);   // 0x0090F574
	~sStrB() { if (b) RZSTLFree(b); }
	int len() { return e - b; }
};
struct VecF { float *b, *e, *c; };

struct Pie
{
	void f9B5FB1(void *canvas);
	void f9B7DE9(void *canvas, int flags);
};

#pragma code_seg(".text$009B5FB1")
void Pie::f9B5FB1(void *canvas)
{
	int count = (FLD(int, 0x238) - FLD(int, 0x234)) / 12;
	if (!count)
		return;
	VecF *first = (VecF *)FLD(void *, 0x234);
	int n = first->e - first->b;
	if (!n)
		return;
	int flag = FLD(int, 0x230) == 0;
	if (vcall<0x18, bool>(canvas, 0x8004))
	{
		for (int i = 0; i < count; i++)
		{
			if (AT(char, FLD(char *, 0x240), i * 0x28 + 8))
			{
				VecF *vec = (VecF *)((char *)FLD(void *, 0x234) + i * 12);
				n = vec->e - vec->b;
				for (int j = 0; j < n - 1; j++)
				{
					float a = vec->b[j];
					float b = vec->b[j + 1];
					int pts[4];
					pts[0] = vcall<0x78, int>((char *)this + 0x22c, j);
					pts[1] = vcall<0x280, int>(this, flag, a, 1);
					pts[2] = vcall<0x78, int>((char *)this + 0x22c, j + 1);
					pts[3] = vcall<0x280, int>(this, flag, b, 1);
					if (FLD(int, 0x230) == 1)
					{
						int t = pts[0];
						pts[0] = pts[3];
						pts[3] = pts[2];
						pts[2] = pts[1];
						pts[1] = t;
					}
					vcall<0x80, void>((char *)this + 0x22c, canvas, pts, i);
				}
			}
		}
		vcall<0x1c, void>(canvas, 0x8004);
	}
	if (FLD(void *, 0x258) && vcall<0xdc, bool>(FLD(void *, 0x258), canvas))
	{
		for (int i = 0; i < count; i++)
		{
			if (AT(char, FLD(char *, 0x240), i * 0x28))
			{
				VecF *vec = (VecF *)((char *)FLD(void *, 0x234) + i * 12);
				for (int j = 0; j < n; j++)
				{
					float a = vec->b[j];
					int pts[2];
					pts[0] = vcall<0x78, int>((char *)this + 0x22c, j);
					pts[1] = vcall<0x280, int>(this, flag, a, 1);
					if (FLD(int, 0x230) == 1)
					{
						int t = pts[0];
						pts[0] = pts[1];
						pts[1] = t;
					}
					vcall<0x7c, void>((char *)this + 0x22c, canvas, pts, i);
				}
			}
		}
		vcall<0xe0, void>(FLD(void *, 0x258), canvas);
	}
}

#pragma code_seg(".text$009B7DE9")
void Pie::f9B7DE9(void *canvas, int flags)
{
	sStrB s;
	char fmt[5] = "%.0f";
	int edi = 0;
	int bg = 0x8000000;
	if ((flags & 1) && FLD(uint8_t, 0x155))
	{
		void *font = FLD(void *, 0x204);
		if (font)
		{
			int h = vcall<0x94, int>(font, 0, 0);
			int top = FLD(int, 0x180) + FLD(int, 0xec) + 2;
			Rect rc;
			rc.t = top;
			rc.b = top + h + 2;
			float v = FLD(float, 0x15c);
			while (FLD(float, 0x16c) * 0.25f + FLD(float, 0x164) >= v)
			{
				fmt[2] = FLD(uint8_t, 0x17c) + '0';
				s.Sprintf(fmt, (double)v);
				int w = vcall<0xc0, int>(FLD(void *, 0x204), s.b, s.len());
				int y = vcall<0x280, int>(this, 0, v, 0);
				int al = FLD(int, 0x194);
				if (al == 0)
				{
					rc.l = y;
					rc.r = y + w + 2;
				}
				else if (al == 1)
				{
					int half = w / 2;
					rc.l = y - half - 1;
					rc.r = half + y + 1;
				}
				else
				{
					rc.r = y;
					rc.l = y - w - 2;
				}
				int color = FLD(int, 0x20c);
				if (color == (int)0x80000000)
					vcall<0xd0, void>(FLD(void *, 0x204), canvas, &rc, s.b, s.len(), FLD(int, 0x194), bg, bg, 0, 0);
				else
					vcall<0xd0, void>(FLD(void *, 0x204), canvas, &rc, s.b, s.len(), FLD(int, 0x194), color, bg, 0, 0);
				v += FLD(float, 0x16c);
			}
		}
	}
	if ((flags & 2) && FLD(uint8_t, 0x156) && FLD(void *, 0x208))
	{
		void *font = FLD(void *, 0x208);
		int h = vcall<0x94, int>(font, 0, 0);
		float limit = FLD(float, 0x170) * 0.01f + FLD(float, 0x168);
		int right = FLD(int, 0xe0) - FLD(int, 0x184) - 2;
		float v = FLD(float, 0x160);
		if (limit >= v)
		{
			int half = h / 2;
			do
			{
				fmt[2] = FLD(uint8_t, 0x17d) + '0';
				s.Sprintf(fmt, (double)v);
				int w = vcall<0xc0, int>(FLD(void *, 0x208), s.b, s.len());
				int x = vcall<0x280, int>(this, 1, v, 0);
				Rect rc;
				rc.r = right;
				rc.l = right - w;
				rc.t = x - half;
				rc.b = half + x + 2;
				int color = FLD(int, 0x210);
				if (color == (int)0x80000000)
					vcall<0xd0, void>(FLD(void *, 0x208), canvas, &rc, s.b, s.len(), FLD(int, 0x198), bg, bg, 0, 0);
				else
					vcall<0xd0, void>(FLD(void *, 0x208), canvas, &rc, s.b, s.len(), FLD(int, 0x198), color, bg, 0, 0);
				v += FLD(float, 0x170);
			} while (FLD(float, 0x170) * 0.01f + FLD(float, 0x168) >= v);
		}
	}
}
#pragma code_seg()
