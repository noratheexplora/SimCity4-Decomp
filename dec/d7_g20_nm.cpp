// flags: o1
// NM 009A7E52 cGZWinGrid cell draw: orig 876 B; background fill, then image (aligned) or text item; the text-run loop is approximate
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
struct CellDraw
{
	char pad0[0xc];
	Rect *area;   // +0x0C
	Rect *clip;   // +0x10
	char *style;   // +0x14 (colour record, +8 used)
	void *surf;   // +0x18
	char pad1c[4];
	char *look;   // +0x20 (align bytes at +0x1d/+0x1e, background at +8 / +0x18)
	struct CellItem *item;   // +0x24
	uint8_t useAlt;   // +0x28
};
struct CellItem { int type; int pad[2]; void *obj; };
struct TextObj { int pad; char *b; char *e; };
struct RectX { Rect *Self(); bool Intersect(const Rect *a, const Rect *b); };   // 0x0048ED90

struct GridW
{
	void f9A7E52(CellDraw *info);
};
void F9A5FE3(void *str, CellDraw *info, Rect *rc, int *a, int *b, int *c);   // 0x009A5FE3

#pragma code_seg(".text$009A7E52")
void GridW::f9A7E52(CellDraw *info)
{
	unsigned fl = FLD(uint32_t, 0xdc);
	Rect rc = *info->area;
	if ((fl & 0x20) && FLD(int, 0x14c) != 0x40000000)
		rc.l += FLD(int, 0x154);
	if ((fl & 0x40) && FLD(int, 0x150) != 0x40000000)
		rc.t += FLD(int, 0x158);
	Rect clip = rc;
	if (info->clip)
		((RectX *)&clip)->Intersect(&clip, info->clip);
	if (!(FLD(uint32_t, 0xdc) & 0x20000))
	{
		char *look = info->look;
		if (info->useAlt)
		{
			if (AT(int, look, 0x18) != 0x40000000 && vcall<0x18, bool>(info->surf, 0x8001))
			{
				vcall<0x50, void>(info->surf, AT(int, info->look, 0x18), &clip, 0);
				vcall<0x1c, void>(info->surf, 0x8001);
			}
		}
		else
		{
			if (AT(int, look, 8) != 0x40000000 && vcall<0x18, bool>(info->surf, 0x8001))
			{
				vcall<0x50, void>(info->surf, AT(int, info->look, 8), &clip, 0);
				vcall<0x1c, void>(info->surf, 0x8001);
			}
		}
	}
	rc.l += FLD(int, 0x100);
	rc.t += FLD(int, 0x104);
	rc.r -= FLD(int, 0x108);
	rc.b -= FLD(int, 0x10c);
	CellItem *it = info->item;
	if (!it || it->type == 1)
		return;
	if (it->type == 4)
	{
		void *obj = it->obj;
		if (!obj)
			return;
		Rect r1;
		Rect dst = rc;
		vcall<0x2c, void>(obj, &r1);
		int w = r1.r - r1.l;
		int h = r1.b - r1.t;
		char *look = info->look;
		dst.r = dst.l + w;
		dst.b = dst.t + h;
		if ((uint8_t)look[0x1d] == 3)
		{
			int l = (rc.r - rc.l) / 2 - w / 2 + rc.l;
			dst.l = l;
			dst.r = l + w;
		}
		else if ((uint8_t)look[0x1d] == 4)
		{
			dst.r = rc.r;
			dst.l = rc.r - w;
		}
		if ((uint8_t)look[0x1e] == 6)
		{
			int t = (rc.b - rc.t) / 2 - h / 2 + rc.t;
			dst.t = t;
			dst.b = t + h;
		}
		else if ((uint8_t)look[0x1e] == 7)
		{
			dst.b = rc.b;
			dst.t = rc.b - h;
		}
		if (FLD(uint8_t, 0xde) & 2)
			r1.r = AT(int, info->style, 8);
		if (vcall<0x18, bool>(info->surf, 0x8010))
		{
			vcall<0x74, void>(info->surf, obj, &r1, &dst, &clip);
			vcall<0x1c, void>(info->surf, 0x8010);
		}
	}
	else if (it->type == 2)
	{
		TextObj *str = (TextObj *)it->obj;
		if (!str)
			return;
		void *font = *(void **)info->look;
		int a, b, c;
		F9A5FE3(str, info, &rc, &a, &b, &c);
		if (FLD(uint32_t, 0xdc) & 0x20000)
			rc.r = AT(int, info->style, 8);
		if (c != 0x40000000 && (FLD(uint32_t, 0xdc) & 0x80000))
		{
			char *pos = str->b;
			char *end = str->b + (str->e - str->b);
			while (pos < end)
			{
				int extra;
				int n = vcall<0xa4, int>(font, pos, end - pos, rc.r - rc.l, &extra, 2);
				pos += n;
				Rect r2;
				r2.l = rc.l;
				r2.t = rc.t;
				r2.r = rc.l + extra;
				r2.b = rc.b;
				vcall<0x54, void>(FLD(void *, 0x70), vcall<0x200, int>((char *)this + 4, c));
				vcall<0x8c, void>(FLD(void *, 0x70), &r2);
			}
		}
		vcall<0xd0, void>(font, info->surf, &rc, str->b, str->e - str->b, a, b, c, &clip, 0);
	}
}
#pragma code_seg()
