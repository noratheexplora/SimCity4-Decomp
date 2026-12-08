// NM 009922D0 T920E0C::s21 (blit dirty rectangles from a texture surface): orig 2296 B; ROUGH: rect clamping/ceil conversion, type switch, lock, tiled and untiled draw dispatch; draw-call arguments are placeholders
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
extern "C" double __cdecl ceil(double);   // 0x009F0A20

struct TexWin
{
	int f9922D0(int msg, float *rects, int count2);
	int Base(int msg, float *rects, int count2);   // 0x00A666C0
};

static __forceinline int RoundCeil(float f)
{
	return (int)ceil(f - 0.5);
}

#pragma code_seg(".text$009922D0")
int TexWin::f9922D0(int msg, float *rects, int count2)
{
	if (msg != 3 || !FLD(uint8_t, 0xd8) || !FLD(void *, 0x24))
		return Base(msg, rects, count2);
	int n = count2 >> 1;
	if (n <= 0)
		return 0;
	do
	{
		n--;
		float fx0 = (float)FLD(int, 0x14);
		float fx = rects[0] < fx0 ? fx0 : rects[0];
		float fy0 = (float)FLD(int, 0x18);
		float fy = rects[1] < fy0 ? fy0 : rects[1];
		float fr0 = (float)FLD(int, 0x1c);
		float fr = rects[2] > fr0 ? fr0 : rects[2];
		float fb0 = (float)FLD(int, 0x20);
		float fb = rects[3] > fb0 ? fb0 : rects[3];
		int ix0 = RoundCeil(fx);
		int iy0 = RoundCeil(fy);
		int ix1 = RoundCeil(fr);
		int iy1 = RoundCeil(fb);
		rects += 4;
		if (ix1 > ix0 && iy1 > iy0)
		{
			int u0 = RoundCeil((fx - FLD(float, 0x28)) / FLD(float, 0x30));
			int v0 = RoundCeil((fy - FLD(float, 0x2c)) / FLD(float, 0x34));
			int u1 = RoundCeil((fr - FLD(float, 0x28)) / FLD(float, 0x30));
			int v1 = RoundCeil((fb - FLD(float, 0x2c)) / FLD(float, 0x34));
			void *surf = FLD(void *, 0x24);
			char fmt;
			int tmp[3];
			fmt = vcall<0x68, char>(surf, tmp);
			int type = *vcall<0x3c, int *>(surf, tmp);
			int modeA, modeB = 3;
			bool opaque = true;
			switch (type)
			{
			case 4:
				modeA = 10;
				opaque = false;
				break;
			case 5:
				return 3;
			case 6:
				modeA = 10;
				break;
			case 7:
				modeA = 13;
				break;
			case 8:
				modeB = 2;
				modeA = 1;
				opaque = false;
				break;
			case 9:
				modeA = 1;
				break;
			default:
				return 3;
			}
			if (!vcall<0x18, bool>(surf, 0x800))
				return 3;
			int bpp = vcall<0x44, int>(surf);
			int pitch = vcall<0x8c, int>(surf);
			void *dev = FLD(void *, 0xc4);
			void *devvt = *(void **)dev;
			vcall<0x68, void>(dev, 0, pitch / bpp);
			char *base = vcall<0x88, char *>(surf);
			if (FLD(uint8_t, 0x50))
			{
				int tw = FLD(int, 0x48) - FLD(int, 0x40);
				int th = FLD(int, 0x4c) - FLD(int, 0x44);
				int tx0 = (u0 < 0 ? u0 - tw + 1 : u0) / tw;
				int ty0 = (v0 < 0 ? v0 - th + 1 : v0) / th;
				int tx1 = ((v1 - 1) < 0 ? v1 - 1 - tw + 1 : v1 - 1) / tw;
				int ty1 = ((u1 - 1) < 0 ? u1 - 1 - th + 1 : u1 - 1) / th;
				for (int ty = ty0; ty <= ty1; ty++)
				{
					for (int tx = tx0; tx <= tx1; tx++)
					{
						int x0 = tx * tw;
						int y0 = ty * th;
						int cx0 = u0 - x0 < 0 ? 0 : u0 - x0;
						int cy0 = v0 - y0 < 0 ? 0 : v0 - y0;
						int cx1 = tw < u1 - x0 ? tw : u1 - x0;
						int cy1 = th < v1 - y0 ? th : v1 - y0;
						char *src = base + (FLD(int, 0x44) + cy0) * pitch + (FLD(int, 0x40) + cx0) * bpp;
						int dw = cx1 - cx0;
						int dh = cy1 - cy0;
						if (!FLD(uint8_t, 0x3a))
							vcall<0x114, void>(FLD(void *, 0xc4), (int)src, ix0, iy0, dw, dh, modeA, modeB, ix1, iy1, tmp);
						else if (FLD(uint8_t, 0x39) && opaque)
						{
							if (!FLD(uint8_t, 0xd6) && FLD(int, 0xac) == -1)
							{
								char b = 1;
								vcall<0x148, void>(FLD(void *, 0xc4), 0x6c4236e7, &b);
								vcall<0x114, void>(FLD(void *, 0xc4), (int)src, ix0, iy0, dw, dh, modeA, modeB, ix1, iy1, tmp);
								b = 0;
								vcall<0x148, void>(FLD(void *, 0xc4), 0x6c4236e7, &b);
							}
							else
								vcall<0x124, void>(FLD(void *, 0xc4), (int)src, ix0, iy0, dw, dh, modeA, modeB, ix1, iy1, tmp);
						}
						else
							vcall<0x11c, void>(FLD(void *, 0xc4), (int)src, ix0, iy0, dw, dh, modeA, modeB, ix1, iy1, tmp);
					}
				}
			}
			else
			{
				char *src = base + v0 * pitch + u0 * bpp;
				int dw = u1 - u0;
				int dh = v1 - v0;
				if (!FLD(uint8_t, 0x3a))
					vcall<0x114, void>(FLD(void *, 0xc4), (int)src, ix0, iy0, dw, dh, modeA, modeB, ix1, iy1, tmp);
				else if (FLD(uint8_t, 0x39) && opaque)
				{
					if (!FLD(uint8_t, 0xd6) && FLD(int, 0xac) == -1)
					{
						char b = 1;
						vcall<0x148, void>(FLD(void *, 0xc4), 0x6c4236e7, &b);
						vcall<0x114, void>(FLD(void *, 0xc4), (int)src, ix0, iy0, dw, dh, modeA, modeB, ix1, iy1, tmp);
						b = 0;
						vcall<0x148, void>(FLD(void *, 0xc4), 0x6c4236e7, &b);
					}
					else
						vcall<0x124, void>(FLD(void *, 0xc4), (int)src, ix0, iy0, dw, dh, modeA, modeB, ix1, iy1, tmp);
				}
				else
					vcall<0x11c, void>(FLD(void *, 0xc4), (int)src, ix0, iy0, dw, dh, modeA, modeB, ix1, iy1, tmp);
			}
			vcall<0x1c, void>(surf, 0x800);
			FLD(uint8_t, 0xd7) = 1;
		}
	} while (n > 0);
	return 0;
}
#pragma code_seg()
