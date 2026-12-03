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

extern const char hex_lo[];   // 0x00AE5540
extern const char hex_hi[];   // 0x00AE5554


struct SubF
{
	void F93BAEF();   // 0x0093BAEF
	void F9DBC16();   // 0x009DBC16
	void F5650A0();   // 0x005650A0
	void F99784E();   // 0x0099784E
	void F930B02();   // 0x00930B02
	void F96EDBC();   // 0x0096EDBC
	void F91DD53();   // 0x0091DD53
};
struct SvcBase
{
	void Dtor9DC172();
	SvcBase *Ctor9DC5E8();
	void CtorSvc(unsigned id, int a, int b);   // 0x0091DDCF
	void Fn9DBADD(void *a);   // 0x009DBADD
	void Fn930B91();   // 0x00930B91
	void Fn969AD5();   // 0x00969AD5
	void Fn891C2F();   // 0x00891C2F
	void Init4F5A00(void *a);   // 0x004F5A00
	void Fn92E6C9();   // 0x0092E6C9
	void Fn93F7EB(void *a);   // 0x0093F7EB
};
#define REL(o) do { void *q_ = FLD(void *, o); if (q_) vcall<8, void>(q_); } while (0)

#pragma code_seg(".text$009DC172")
void SvcBase::Dtor9DC172()
{
	FLD(unsigned, 0) = 0xae4910;
	FLD(unsigned, 4) = 0xae48d8;
	FLD(unsigned, 8) = 0xae48c0;
	((SubF *)((char *)this + 0x1a4))->F93BAEF();
	((SubF *)((char *)this + 0x198))->F9DBC16();
	((SubF *)((char *)this + 0x190))->F5650A0();
	((SubF *)((char *)this + 0x184))->F5650A0();
	((SubF *)((char *)this + 0x60))->F5650A0();
	((SubF *)((char *)this + 0x44))->F99784E();
	REL(0x40);
	REL(0x3c);
	REL(0x38);
	REL(0x34);
	REL(0x30);
	((SubF *)((char *)this + 0x24))->F930B02();
	((SubF *)((char *)this + 0x20))->F96EDBC();
	((SubF *)((char *)this + 4))->F91DD53();
}


struct RbX
{
	char *hdr;
	int cnt;
	int cmp;
	RbX *Ctor9DAE05(int *cmpv, void *alloc);
	RbX *Ctor9DAE81();
	void Base(void *a);   // 0x0041D990
};
#pragma code_seg(".text$009DAE05")
RbX *RbX::Ctor9DAE05(int *cmpv, void *alloc)
{
	Base(alloc);
	cnt = 0;
	cmp = *cmpv;
	*hdr = 0;
	*(int *)(hdr + 4) = 0;
	*(char **)(hdr + 8) = hdr;
	*(char **)(hdr + 0xc) = hdr;
	return this;
}

#pragma code_seg(".text$009DAE81")
RbX *RbX::Ctor9DAE81()
{
	int c = 0;
	char a;
	Ctor9DAE05(&c, &a);
	return this;
}

struct StrmX
{
	void Dtor9DAE38();
	StrmX *Ctor9DAE9F();
	void F9DA7A1();   // 0x009DA7A1
	void F9DADEE();   // 0x009DADEE
	void F9DC172();   // 0x009DC172
	void F9DC5E8();   // 0x009DC5E8
};
#pragma code_seg(".text$009DAE38")
void StrmX::Dtor9DAE38()
{
	FLD(unsigned, 0) = 0xae46e8;
	FLD(unsigned, 4) = 0xae46b4;
	FLD(unsigned, 8) = 0xae469c;
	((StrmX *)((char *)this + 4))->F9DA7A1();
	((StrmX *)((char *)this + 0x1b0))->F9DADEE();
	F9DC172();
}


struct ExcB { char d[12]; ExcB(const char *m); ExcB(const ExcB &o) { *(__int64 *)d = *(const __int64 *)o.d; *(int *)(d + 8) = *(const int *)(o.d + 8); } };   // 0x009F5BDF
struct CastX { void *at(const unsigned *idx); };

#pragma code_seg()
