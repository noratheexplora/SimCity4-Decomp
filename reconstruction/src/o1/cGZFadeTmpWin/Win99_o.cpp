// flags: o1
// f36: cGZWin-derived window helpers (0x99EA30, 0x99EE91).
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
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
void *__cdecl operator new[](unsigned int);
struct Var { Var *ctorD(); };
VS(17, void, (IQI *))

struct Obj
{
	Obj *f99EA30();
	void f99EE91(uint32_t, IQI *);
	void ctorWin();
	bool SetParamD(uint32_t, Var *);
};

#pragma code_seg(".text$0099EA30")
Obj *Obj::f99EA30()
{
	ctorWin();
	FLD(uint32_t, 0) = 0xadcb38;
	void *m = operator new[](0x14);
	SetParamD(0xe6e998fe, m ? ((Var *)m)->ctorD() : 0);
	return this;
}
#pragma code_seg()
