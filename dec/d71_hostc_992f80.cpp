// flags: o1
// Attach a helper object to a window (names inferred; offsets only).
#include "gzcom.h"
#pragma optimize("ty", on)

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

struct RefD
{
	cIGZUnknown *p;
	RefD &AssignRef54DB10(const RefD &o);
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
	cIGZUnknown *c0;
	bool f992F80(WinC *w);
};

#pragma code_seg(".text$00992F80")
bool HostC::f992F80(WinC *w)
{
	if (rbc.p)
	{
		cIGZUnknown *t = rbc.p;
		rbc.p = 0;
		t->Release();
	}
	if (!w)
		return false;
	cIGZUnknown *n = w->m94();
	cIGZUnknown *old = rbc.p;
	if (n != old)
	{
		if (n)
			n->AddRef();
		rbc.p = n;
		if (old)
			old->Release();
	}
	if (!rbc.p)
	{
		n = new HelperObj;
		RefD tmp;
		tmp.p = n;
		if (n)
			n->AddRef();
		if (w->m98(n))
			rbc.AssignRef54DB10(tmp);
		if (n)
			n->Release();
	}
	cIGZUnknown *r = rbc.p;
	if (r)
	{
		cIGZUnknown *c = c0;
		if (c)
		{
			c0 = 0;
			c->Release();
		}
		if (r->QueryInterface(0xeb4d101f, (void **)&c0))
			return true;
	}
	if (rbc.p)
	{
		cIGZUnknown *t = rbc.p;
		rbc.p = 0;
		t->Release();
	}
	if (c0)
	{
		cIGZUnknown *t = c0;
		c0 = 0;
		t->Release();
	}
	return false;
}
#pragma code_seg()
