// flags: o1
// cGZWin-derived message pre-handler (BaseDoMessage of a window class; names inferred).
#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

struct MsgP { uint32_t type, a4, a8, ac; };
struct RefW
{
	cIGZUnknown *p;
	RefW(cIGZUnknown *q);   // 0x0096E773
	~RefW() { if (p) p->Release(); }
};
class cIMsgSink : public Fill<0xc / 4>
{
public:
	virtual bool m0c(void *who, MsgP *m) = 0;
	virtual bool m10(void *who, uint32_t a, uint32_t b, uint32_t c, uint32_t d) = 0;
};

struct WinM : public cIGZUnknown
{
	virtual bool QueryInterface(uint32_t, void **);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad[0x10 - 4];
	uint32_t f10;
	char pad2[0x10c - 0x14];
	cIMsgSink *sink;
	bool BaseDoMessage99A276(MsgP *m);
	void F999D43();
	bool DoMessage99CCF0(MsgP *m);
};

#pragma code_seg(".text$0099A276")
bool WinM::BaseDoMessage99A276(MsgP *m)
{
	uint32_t t = m->type;
	if (t == 0xa2bf8ad8)
	{
		if (m->a4 == f10)
		{
			F999D43();
			return true;
		}
		return false;
	}
	if (t >= 7 && t <= 0xe)
	{
		if (sink)
		{
			RefW r(this);
			if (!sink->m0c(this, m) && sink)
				sink->m10(this, m->type, m->a4, m->a8, m->ac);
		}
		return DoMessage99CCF0(m);
	}
	if (sink)
	{
		RefW r(this);
		if (sink->m0c(this, m))
			return true;
		if (sink && sink->m10(this, m->type, m->a4, m->a8, m->ac))
			return true;
	}
	return DoMessage99CCF0(m);
}
#pragma code_seg()
