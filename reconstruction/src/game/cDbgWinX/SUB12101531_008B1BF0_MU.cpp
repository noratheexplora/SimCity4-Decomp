typedef unsigned int uint32_t;
#include "cRZAutoRefCount.h"
template <int N> struct Idx_008B1BF0 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_008B1BF0<N>) = 0; };
template <> struct Fill<0> {};
#define FLD_008B1BF0(t, o) (*(t *)((char *)this + (o)))
struct cIGZFrameworkX_008B1BF0 : Fill<5> { virtual bool GetSystemService(uint32_t srv, uint32_t iid, void **out) = 0; };
cIGZFrameworkX_008B1BF0 *RZGetFramework();   // 0x008793EC
template <class T, uint32_t iid, uint32_t srv>
struct cSvcP_008B1BF0
{
	T *p;
	cSvcP_008B1BF0() : p(0)
	{
		cIGZFrameworkX_008B1BF0 *f = RZGetFramework();
		if (f)
			f->GetSystemService(srv, iid, (void **)&p);
	}
	~cSvcP_008B1BF0();
	operator T *() const { return p; }
};
struct cIUnk_008B1BF0 { virtual bool qi_008B1BF0(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct cIMsgReg_008B1BF0 : Fill<5>
{
	virtual void Add(void *client, uint32_t id) = 0;      // 5
	virtual void Remove(void *client, uint32_t id) = 0;   // 6
};
typedef cSvcP_008B1BF0<cIMsgReg_008B1BF0, 0x652294c7, 0x4fa845b> cSvcM_008B1BF0;
struct cVec150_008B1BF0 { void Clear(); };
struct cWinV_008B1BF0 { virtual void v0_008B1BF0(); };
struct cDbgWinX_008B1BF0 : cWinV_008B1BF0 {
	bool Base99BC31_008B1BF0();
	void SetA_008B1BF0(int);
	void SetB_008B1BF0(int);
	void SetC_008B1BF0(int);
	void *Base99A804_008B1BF0();
	void *Shutdown8B1BF0();
};
#pragma code_seg(".text$008B1BF0")
void *cDbgWinX_008B1BF0::Shutdown8B1BF0() {
	if (Base99BC31_008B1BF0()) {
		SetA_008B1BF0(0);
		SetB_008B1BF0(0);
		SetC_008B1BF0(0);
		FLD_008B1BF0(cRZAutoRefCount<cIUnk_008B1BF0>, 0x12c) = 0;
		FLD_008B1BF0(cRZAutoRefCount<cIUnk_008B1BF0>, 0x134) = 0;
		FLD_008B1BF0(cRZAutoRefCount<cIUnk_008B1BF0>, 0x13c) = 0;
		FLD_008B1BF0(cVec150_008B1BF0, 0x150).Clear();
		cSvcM_008B1BF0 m;
		if (m.p) {
			m.p->Remove(this ? (char *)this + 0x128 : 0, 0xcba990d3);
			m.p->Remove(this ? (char *)this + 0x128 : 0, 0xebaaf9be);
			m.p->Remove(this ? (char *)this + 0x128 : 0, 0x8bd13ee2);
		}
	}
	return Base99A804_008B1BF0();
}
#pragma code_seg()
// submitted: e2-a; model claude-fable-5-2
