// flags: o1
// f36: IME text edit window family, part 2 (0x99610A-0x9962D9).
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#define VS(N, R, ARGS) struct VS##N : Fill<N> { virtual R s##N ARGS = 0; };

class IQI
{
public:
	virtual bool QI(uint32_t, void **) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
void __cdecl operator delete[](void *);
void *__cdecl operator new[](unsigned int);
extern "C" void *__stdcall ImmGetContext(void *);
extern "C" int __stdcall ImmNotifyIME(void *, uint32_t, uint32_t, uint32_t);
extern "C" int __stdcall ImmReleaseContext(void *, void *);
uint32_t ModifiersFromKeyState(uint32_t);
uint32_t RZConvertText(const void *, uint32_t, int, void *, uint32_t *, int);
int __cdecl Fn996040(const uint16_t *, const uint16_t *, uint32_t);
VS(8, void, (int, uint32_t, uint32_t, uint32_t))
VS(3, void, (void *))

struct WStr { uint16_t *b, *e; };
struct AR { IQI *p; AR(IQI *); };
struct KM { KM *ctorD(); };

struct Obj
{
	Obj *f99610A(uint32_t);
	bool f9961E7(uint32_t);
	void f9962D9(int, uint32_t, uint32_t, uint32_t);
	void d995dfc();
};
int f99623C(WStr *a, WStr *b);

#pragma code_seg(".text$0099610A")
Obj *Obj::f99610A(uint32_t flags)
{
	d995dfc();
	if (flags & 1)
		operator delete[](this);
	return this;
}
#pragma code_seg(".text$009961E7")
bool Obj::f9961E7(uint32_t idx)
{
	if (idx < (uint32_t)((FLD(int, 0x78) - FLD(int, 0x74)) / 12))
	{
		void *c = ImmGetContext(FLD(void *, 0x98));
		if (c)
		{
			int r = ImmNotifyIME(c, 0x12, 0, idx);
			ImmReleaseContext(FLD(void *, 0x98), c);
			return r != 0;
		}
	}
	return false;
}
#pragma code_seg(".text$0099623C")
int f99623C(WStr *a, WStr *b)
{
	uint32_t la = (a->e - a->b);
	uint32_t lb = (b->e - b->b);
	if (la == lb)
	{
		if (Fn996040(a->b, b->b, la) == 0)
			return 1;
	}
	return 0;
}
#pragma code_seg()
