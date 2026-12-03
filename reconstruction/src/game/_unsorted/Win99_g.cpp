// f36: ctors/dtors in the /O2 part of the range (vptr stores as raw stores).
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))
#define VF(t, o) (*(volatile t *)((char *)this + (o)))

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
struct cIGZFramework;
cIGZFramework *RZGetFramework();
VS(5, bool, (uint32_t, uint32_t, void *))

struct Obj
{
	Obj *f9920E0();
	Obj *f991E50();
	Obj *f991E90(uint32_t);
	Obj *f9932E0(uint32_t);
	void ctorBase();
	void dtorBase();
	void ctorRef();
	void dtorD();
	void dtorSvc();
};

#pragma code_seg(".text$00991E50")
Obj *Obj::f991E50()
{
	FLD(uint32_t, 0) = 0xac161c;
	((Obj *)&FLD(char, 4))->ctorRef();
	FLD(uint32_t, 4) = 0xadb4ec;
	FLD(uint32_t, 0) = 0xadb4dc;
	return this;
}
#pragma code_seg(".text$00991E90")
Obj *Obj::f991E90(uint32_t flags)
{
	Obj *b = this ? (Obj *)&FLD(char, 4) : 0;
	b->dtorD();
	if (flags & 1)
		operator delete[](this);
	return this;
}
#pragma code_seg(".text$009932E0")
Obj *Obj::f9932E0(uint32_t flags)
{
	FLD(uint32_t, 0) = 0xadb500;
	((Obj *)&FLD(char, 0xc8))->dtorSvc();
	if (FLD(IQI *, 0xc4)) FLD(IQI *, 0xc4)->Release();
	if (FLD(IQI *, 0xc0)) FLD(IQI *, 0xc0)->Release();
	if (FLD(IQI *, 0xbc)) FLD(IQI *, 0xbc)->Release();
	dtorBase();
	if (flags & 1)
		operator delete[](this);
	return this;
}
#pragma code_seg()
