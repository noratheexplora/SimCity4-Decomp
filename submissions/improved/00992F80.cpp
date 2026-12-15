// flags: o1
// Attach a helper object to a window (names inferred; offsets only).
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#pragma optimize("ty", on)

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

struct RefP
{
	cIGZUnknown *p;
};
struct RefD : cRZAutoRefCount<cIGZUnknown>
{
	RefD() {}
	RefD(cIGZUnknown *q) : cRZAutoRefCount<cIGZUnknown>(q) {}
	RefD &operator=(cIGZUnknown *q) { cRZAutoRefCount<cIGZUnknown>::operator=(q); return *this; }
	RefD &AssignRef54DB10(const struct RefP &o);
};
struct WinC : Fill<0x94 / 4>
{
	virtual cIGZUnknown *m94();
	virtual bool m98(cIGZUnknown *o);
};
struct HelperObj : cIGZUnknown { HelperObj(); virtual bool QueryInterface(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); char pad[0x68 - 4]; };   // 0x009916E0

struct HostC
{
	char pad[0xbc];
	RefD rbc;
	RefD c0;
	bool f992F80(WinC *w);
};

#pragma code_seg(".text$00992F80")
bool HostC::f992F80(WinC *w)
{
	rbc = 0;
	if (!w)
		return false;
	rbc = w->m94();
	if (!rbc)
	{
		RefP tmp;
		cIGZUnknown *n = tmp.p = new HelperObj;
		if (n)
			n->AddRef();
		if (w->m98(n))
			rbc.AssignRef54DB10(tmp);
		if (n)
			n->Release();
	}
	if (rbc && rbc->QueryInterface(0xeb4d101f, c0.AsPPVoid()))
		return true;
	rbc = 0;
	c0 = 0;
	return false;
}
#pragma code_seg()

// submitted: noratheexplora
// improves: 00992F80
