// flags: o1
// f56: more small methods of the HTML window class (see src/o1/HtmlWindow*.cpp; offsets are those of the
// original object, names inferred).
typedef unsigned int uint32_t;
#include <string>

#define FLD(T, o) (*(T *)((char *)this + (o)))
template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> {};
template<int N, class R> struct V0 : Fill<N> { virtual R m() = 0; };
template<int N, class R, class A> struct V1 : Fill<N> { virtual R m(A) = 0; };
template<int N, class R, class A, class B> struct V2 : Fill<N> { virtual R m(A, B) = 0; };

class cIGZString;
struct cIGZUnk { virtual bool QI(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); };
template <class T> class cRefB
{
public:
	void Init(T *q);   // 0x004F20C0 (the constructor)
	T *p;
};
struct cLBItemX : public cIGZUnk { cLBItemX(const cIGZString &s); char d[0x10]; };   // 0x0040AE00
struct sMsgBlk { uint32_t id; void *o; void *m; int z; };

struct cURL { char data[0xc0]; cURL(int a); ~cURL(); };   // 0x00821C60, 0x008128A0
struct cObj148 { void F821E20(cURL *u); };   // 0x00821E20
struct cTimer { virtual ~cTimer(); };   // cRZCallbackTimer (dtor 0x00932AFE)
struct cCS { virtual ~cCS(); };   // cRZCriticalSection (dtor 0x00930B02)
struct cStr48 { ~cStr48(); };   // 0x00414250
struct cSubCtx { ~cSubCtx(); };   // 0x008FB68A
struct cHWBase { void Dtor(); };   // 0x0099E1A2
struct cBufI { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual const char *Data(); virtual unsigned Size(); };
struct cBufP { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual cBufI *Get(); };
struct cIfUnkD8 { virtual bool QI(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct cHWPad { virtual void p0(); char d[0xd4]; };
struct cHWTop : public cHWPad, public cIfUnkD8 { cHWTop(); char d2[0x468 - 0xd8 - 4]; };   // ctor 0x008FBC38

class cHW
{
public:
	bool F73(int a, int b);        // 0x008FBF73
	bool F8FBDE4(int a, int b);    // 0x008FBDE4
	bool F9(int a);                // 0x008FBBB9
	bool F7(int a, int b);         // 0x008FBBF7
	void Dtor();                   // 0x008FB6B2
	bool F5(std::string *out);     // 0x008FC0C5
	bool Shutdown();               // 0x008FA329
	virtual void s0();
};
unsigned GetClassID8FA317();   // 0x008FA317
void Thunk8FA31D(void *p);     // 0x008FA31D
cIfUnkD8 *CreateClass8FBDBD();   // 0x008FBDBD









#pragma code_seg(".text$008FBF73")
bool cHW::F73(int a, int b)
{
	cHW *main = (cHW *)((char *)this - 0xd8);
	if (main->F8FBDE4(a, b))
	{
	int *p = &FLD(int, 0x38c);
	int old = *p;
	if (old != 2)
	{
		*p = 2;
		sMsgBlk blk;
		blk.id = 0xE4A85D8F;
		blk.o = (void *)((char *)this - 0xd8);
		blk.m = (void *)2;
		blk.z = old;
		((V2<0x244 / 4, void, int, sMsgBlk *> *)((char *)this - 0xd8))->m(FLD(int, -0x8c), &blk);
	}
	((V0<0x170 / 4, void> *)main)->m();
	return true;
	}
	return false;
}

#pragma code_seg()
