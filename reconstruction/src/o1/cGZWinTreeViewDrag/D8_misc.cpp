// flags: o1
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
struct CObj { void Fn9D067F(int a, int x, int y, int z); };   // 0x009D067F
struct WinC { bool GZOnMouseMove(int x, int z, unsigned flags); };

#pragma code_seg(".text$009D141A")
bool WinC::GZOnMouseMove(int x, int z, unsigned flags)
{
	((VT3<0xf4, void, void *, int *, int *> *)this)->s(vcall<0x2c, void *>(this), &x, &z);
	vcall<0xe0, void>(this, x - FLD(int, 0xe4), z - FLD(int, 0xe8));
	vcall<0x114, void>(this);
	int pt[2];
	pt[0] = FLD(int, 0xa8);
	pt[1] = FLD(int, 0xac);
	char *o = FLD(char *, 0xd8);
	void *p;
	if (o)
		p = o + 4;
	else
		p = 0;
	void *par = vcall<0x2c, void *>(this);
	vcall<0xf4, void>(par, p, &pt[0], &pt[1]);
	((CObj *)FLD(void *, 0xd8))->Fn9D067F(FLD(int, 0xdc), pt[0], pt[1], 0);
	return true;
}

struct RecF2 { int a; R4 r; };
struct VecF2
{
	char *b;
	char *volatile e;
	char *c;
	void resize2(unsigned n, const RecF2 *v);
	void resize(unsigned n);
	void erase(char *first, char *last);   // 0x009D1F65
	void insert_n(char *pos, unsigned count, const RecF2 *v);   // 0x009D2A50
};

#pragma code_seg(".text$009D390D")
void VecF2::resize2(unsigned n, const RecF2 *v)
{
	char *last = e;
	char *first = b;
	unsigned sz = (last - first) / 0x14;
	if (n < sz)
		erase(first + n * 0x14, last);
	else
	{
		char *e2 = e;
		insert_n(e2, n - (unsigned)((e2 - first) / 0x14), v);
	}
}

#pragma code_seg(".text$009D3F21")
void VecF2::resize(unsigned n)
{
	R4 z;
	z.l = 0;
	z.t = 0;
	z.r = 0;
	z.b = 0;
	RecF2 v;
	v.a = 0;
	v.r = z;
	resize2(n, &v);
}

struct cF172Str { char d[0x14]; cF172Str(const cF172Str &o, unsigned pos, unsigned n); };   // 0x00408BE0
struct F151 : cF172Str
{
	R4 r;
	int e;
	F151(const F151 &o);
};
#pragma code_seg(".text$009D76CE")
F151::F151(const F151 &o) : cF172Str(o, 0, (unsigned)-1)
{
	r = o.r;
	e = o.e;
}

struct RefHZ { void *p; void Assign(void *np); };   // 0x005447B0
struct RefI { void *p; RefI(const RefHZ &o); ~RefI() { if (p) vcall<8, void>(p); } };   // 0x004E4BB0
struct WinR { bool SetRef(void *np); };

#pragma code_seg()
