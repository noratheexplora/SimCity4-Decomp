// flags: o1
// NM 009B4ECC cPieWinBar::V155: orig 962 B; bar-chart grid lines (local rectangle slots reused by the original are approximated)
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
struct VecF { float *b, *e, *c; };

struct PieBar
{
	void f9B4ECC(void *canvas, int flags);
	void PieV155(void *canvas, int which);   // 0x009B3A85
};

#pragma code_seg(".text$009B4ECC")
void PieBar::f9B4ECC(void *canvas, int flags)
{
	if (FLD(int, 0x234) == 0 && (flags & 2))
		PieV155(canvas, 2);
	if (FLD(int, 0x234) == 1 && (flags & 1))
		PieV155(canvas, 1);
	if (!(FLD(uint8_t, 0x14d) || FLD(uint8_t, 0x14f) || FLD(uint8_t, 0x14e) || FLD(uint8_t, 0x150)))
		return;
	if (!((FLD(int, 0x23c) - FLD(int, 0x238)) / 12))
		return;
	if (!vcall<0x18, bool>(canvas, 0x8004))
		return;
	int x1, y1, x2, y2, a, b;
	int ebx = 0;
	if (FLD(int, 0x234) == 0 && (flags & 1))
	{
		uint8_t al = FLD(uint8_t, 0x14d);
		if (al || FLD(uint8_t, 0x14f))
		{
			if (al)
			{
				int eax = FLD(int, 0xec);
				ebx = FLD(int, 0x180) + eax;
				if (FLD(uint8_t, 0x151))
					eax = FLD(int, 0xe4);
				a = eax;
			}
			if (FLD(uint8_t, 0x14f))
			{
				int eax = FLD(int, 0xec);
				x2 = FLD(int, 0x188) + eax;
				if (FLD(uint8_t, 0x153))
					eax = FLD(int, 0xe4);
				y2 = eax;
			}
			VecF *vec = (VecF *)FLD(void *, 0x238);
			unsigned cnt = vec->e - vec->b;
			for (unsigned j = 0; j < cnt; j++)
			{
				int v = vcall<0x60, int>((char *)this + 0x22c, j, 0);
				if (FLD(uint8_t, 0x14d))
				{
					int y = (int)((double)v - FLD(float, 0x260) * 0.5f);
					x1 = y;
					b = y;
					vcall<0xac, void>((char *)this + 0xd8, canvas, y, a, y, ebx, FLD(int, 0x190), 1);
				}
				if (FLD(uint8_t, 0x14f))
				{
					int m = (FLD(int, 0x23c) - FLD(int, 0x238)) / 12;
					double f;
					if (FLD(int, 0x230) != 0 && m != 1)
						f = (double)(unsigned)m * FLD(float, 0x25c);
					else
						f = FLD(float, 0x25c);
					int z = (int)(f * 0.5f + v);
					y1 = z;
					x1 = z;
					vcall<0xac, void>((char *)this + 0xd8, canvas, z, y2, z, x2, FLD(int, 0x190), 1);
				}
			}
		}
	}
	if (FLD(int, 0x234) == 1 && (flags & 2))
	{
		uint8_t al = FLD(uint8_t, 0x14e);
		if (al || FLD(uint8_t, 0x150))
		{
			if (al)
			{
				int ecx = FLD(int, 0xe0);
				x1 = ecx - FLD(int, 0x184);
				if (FLD(uint8_t, 0x152))
					ecx = FLD(int, 0xe8);
				x2 = ecx;
			}
			if (FLD(uint8_t, 0x150))
			{
				int eax = FLD(int, 0xe0);
				ebx = eax - FLD(int, 0x18c);
				if (FLD(uint8_t, 0x154))
					eax = FLD(int, 0xe8);
				y1 = eax;
			}
			VecF *vec = (VecF *)FLD(void *, 0x238);
			unsigned cnt = vec->e - vec->b;
			for (unsigned j = 0; j < cnt; j++)
			{
				int v = vcall<0x60, int>((char *)this + 0x22c, j, 0);
				if (FLD(uint8_t, 0x14e))
				{
					int y = (int)((double)v - FLD(float, 0x260) * 0.5f);
					vcall<0xac, void>((char *)this + 0xd8, canvas, x1, y, x2, y, FLD(int, 0x190), 1);
				}
				if (FLD(uint8_t, 0x150))
				{
					int m = (FLD(int, 0x23c) - FLD(int, 0x238)) / 12;
					if (FLD(int, 0x230) != 0 && m != 1)
					{
						int z = (int)((double)(unsigned)m * FLD(float, 0x25c) * 0.5f + v);
						y1 = z;
						a = z;
						ebx = z;
					}
					else
					{
						int z = (int)(FLD(float, 0x25c) * 0.5f + v);
						y2 = z;
						b = z;
					}
					vcall<0xac, void>((char *)this + 0xd8, canvas, ebx, y1, b, y2, FLD(int, 0x190), 1);
				}
			}
		}
	}
	vcall<0x1c, void>(canvas, 0x8004);
}
#pragma code_seg()
