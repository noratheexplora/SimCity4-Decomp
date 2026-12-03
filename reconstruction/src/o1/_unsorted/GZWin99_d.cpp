// flags: o1
// Small methods of GUI / sound classes in 0x990000-0x99FFFF (offsets only).
#include "gzcom.h"

#define AT(t, o) ((t *)((char *)this + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#define SLOT(name, off, ret, args) struct name : Fill<(off) / 4> { virtual ret m args = 0; };

class cIFinderR : public cIGZUnknown {};
template <class T> struct cAutoRef
{
	cAutoRef() : p(0) {}
	~cAutoRef()
	{
		if (p)
			p->Release();
	}
	cAutoRef &Assign(T *q);   // 0x005447B0
	T *p;
};

struct ObjD { bool IsInitD(); };   // 0x0099BC31

struct FinderHolder
{
	char pad4[4];
	ObjD base4;
	char pad[0x150 - 5];
	cAutoRef<cIFinderR> r;
	bool f9949EB(cIFinderR *p);
};
#pragma code_seg(".text$009949EB")
bool FinderHolder::f9949EB(cIFinderR *p)
{
	r.Assign(p);
	return AT(ObjD, 4)->IsInitD();
}

// 0x99394D: pointer that registers itself with the tick service
class cIGZTickSvcW;
cIGZTickSvcW *GetTickSvcW();   // 0x008793EC
SLOT(TS14, 0x14, void, (uint32_t a, uint32_t b, void *c))
struct DBPtr
{
	void *p;
	DBPtr();
};
#pragma code_seg(".text$0099394D")
DBPtr::DBPtr()
{
	p = 0;
	TS14 *s = (TS14 *)GetTickSvcW();
	if (s)
		s->m(0x2ac45447, 0x2ac44ae7, this);
}

#pragma code_seg()
