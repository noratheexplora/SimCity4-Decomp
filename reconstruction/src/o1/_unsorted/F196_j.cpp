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

#pragma code_seg(".text$009962D9")
void Obj::f9962D9(int, uint32_t ch, uint32_t arg3, uint32_t n)
{
	uint32_t i;
	uint32_t mods = ModifiersFromKeyState(n);
	uint8_t buf[0x10];
	n = 0x20;
	RZConvertText(&ch, 1, 0x10, buf, &n, -2);
	for (i = 0; i < n; i++)
	{
		void *m = operator new[](0x1c);
		KM *k = m ? ((KM *)m)->ctorD() : 0;
		AR ar((IQI *)k);
		IQI *p = *(IQI * volatile *)&ar.p;
		((VS8 *)p)->s8(4, buf[i], mods, arg3);
		((VS3 *)FLD(void *, 0x30))->s3(p);
		p->Release();
	}
}
#pragma code_seg()
