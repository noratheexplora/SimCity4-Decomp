// flags: o1
// cCOMDirector9B2D3D2F::PreAppInit (0x936090); the other methods live in the
// director's own file.
#include "GZCOMDirectorSupport.h"

cIGZCOM *GZCOM();   // 0x0090DDF1

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

struct cIResMan124 : Fill<19>
{
	virtual void Add(uint32_t type, uint32_t group, uint32_t flag) = 0;   // +0x4c
};
struct cResPtrU
{
	cResPtrU();    // 0x004496C0
	~cResPtrU();   // 0x004495C0
	cIResMan124 *p;
};
struct cIFinder124 : Fill<15>
{
	virtual void Set(cIGZUnknown *u) = 0;   // +0x3c
};
struct cFinderPtr
{
	cFinderPtr();    // 0x004EDFD0
	~cFinderPtr();   // 0x004EDF00
	cIFinder124 *p;
};

class cCOMDirector9B2D3D2F : public cRZCOMDllDirector
{
public:
	virtual bool PreAppInit();       // 0x00936090
};

#pragma code_seg(".text$00936090")
bool cCOMDirector9B2D3D2F::PreAppInit()
{
	cResPtrU res;
	res.p->Add(0x5B945038, 0xDB9A4F83, 0);
	res.p->Add(0x5B945038, 0xA3CD96CF, 0);
	res.p->Add(0x5B945038, 0x7B1ACFCD, 0);
	res.p->Add(0x5B945038, 0xEBFEE345, 0);
	cFinderPtr finder;
	cIGZUnknown *u = 0;
	::GZCOM()->GetClassObject(0x2B2EB869, 0x3AF9866F, (void **)&u);
	finder.p->Set(u);
	if (u)
		u->Release();
	return true;
}
#pragma code_seg()
