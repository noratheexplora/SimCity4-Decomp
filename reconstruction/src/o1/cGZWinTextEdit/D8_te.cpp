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

#include <vector>
struct sStrF { const char *b, *e, *c; unsigned find(const char *p, unsigned a, unsigned n) const; unsigned findI(const char *p, unsigned a, unsigned n) const; };
struct TeRc { int l, t, r, b; bool IsEmptyRect() const; };   // 0x007C1870
struct sStrB { char d[0x10]; void Init(); };   // 0x00578390
struct UVec { unsigned *b, *e, *c; void push_back(unsigned *x); };   // 0x007EBD30
struct sLineStr { char *b, *e, *c; void erase(unsigned pos, unsigned n); };   // 0x004425C0
struct cSpinTimerX { void *p; bool Running(); unsigned GetElapsedTime(); void Reset(); void Start(); };   // 0x0088FEFB, 0x00890198, 0x0088FF0A, 0x0089058F
struct TE;
struct TEs
{
	bool OffsetIndex(unsigned line, unsigned off, unsigned *out);
	void MoveWords(int n);
	bool ScrollHome();
	bool FitHeight();
	void GetColAt(unsigned line, unsigned *outCol, int x);
	void GetPointAt(unsigned line, unsigned col, int *outX, int *outY);
	unsigned Find(const char *p, unsigned a, unsigned n, bool cs);
};
struct TE
{
	unsigned AvailW();
	unsigned AvailH();
	void PlaceScrollbars();
	bool SetImageA(void *img, const int *r);
	bool SetImageB(void *img, const int *r);
	unsigned MaxLineWidth(bool all);
	void FitLine(unsigned line, unsigned maxw, unsigned *outPos, unsigned *outEnd, unsigned *outOver);
	void ScrollCaretIntoView();
	bool CreateScrollbars(bool v, bool h);
	unsigned FilterString(void *dst, void *src, int pos);
	bool SelectWord();
	bool UpdateScrollbarVisibility();
	bool GZOnMouseDownL(int x, int z, unsigned flags);
	void EnsureLine();
	void UpdateScrollbars(bool full);   // 0x009BDCD1
	unsigned GetScrollX();   // 0x009BDDC2
	void ClampSel();   // 0x009BDA65
	void Fn9BF98B();   // 0x009BF98B
	bool ReleaseScrollbars(bool a, bool b);   // 0x009BCDBA
	void TrimTrailingNewline();   // 0x009BD0AF
	void CaptureMouse();   // 0x0099BDFE
};
struct cTEElem
{
	char b0; int i4; int i8; char bc; int i10; sStrB s;
	cTEElem();
};
bool __cdecl IsSepCh(unsigned c);   // 0x009BC5CC
unsigned __cdecl NextCharLenB(const char *p, unsigned remaining, int mode);   // 0x009106A9
void *GetNameTable();   // 0x00913C72
unsigned __cdecl DecodeCharA(const char *p, unsigned *remaining, int mode);   // 0x0091163F
unsigned __cdecl DecodeCharB(const char *p, unsigned *remaining, int mode);   // 0x009115F0
int __cdecl CharCheck(unsigned a, unsigned b, int c);   // 0x00911A40





















#pragma code_seg(".text$009BE9CE")
cTEElem::cTEElem()
{
	b0 = 0;
	i4 = 0;
	i8 = 0;
	bc = 0;
	i10 = 0;
	s.Init();
}

#pragma code_seg(".text$009BE9ED")
void TE::EnsureLine()
{
	UVec *v = (UVec *)((char *)this + 0x108);
	if (v->b == v->e)
	{
		unsigned z = 0;
		v->push_back(&z);
	}
}

#pragma code_seg()
