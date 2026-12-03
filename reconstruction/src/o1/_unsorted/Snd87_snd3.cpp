// flags: o1
// DirectSound 3D listener service (class id 0x89D3D983; names inferred): the
// +4 view's Init / Shutdown (Init looks the DirectSound driver service up and
// registers this service with the tick service).
#include <stddef.h>
#include "gzcom.h"
#include <string.h>

template <int N> struct SlotIdx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(SlotIdx<N>) = 0; };
template <> struct Fill<0> {};

#define IFACE(name, slot, ret, args) struct name : Fill<slot> { virtual ret m args = 0; }
#define FLD(T, off) (*(T *)((char *)this + (off)))

struct cIGZUnknownLike
{
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

struct cSvcPtr91
{
	cSvcPtr91();    // 0x004302E0
	~cSvcPtr91();   // 0x00430310
	cIGZUnknownLike *p;
};
struct cSndSvcPtr91
{
	cSndSvcPtr91();    // 0x007CE170
	~cSndSvcPtr91();   // 0x007CE1A0
	cIGZUnknownLike *p;
};
class cIGZCOM : public Fill<3>
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **out) = 0;
};
cIGZCOM *GZCOM();   // 0x0090DDF1
struct cTESvc91;
cTESvc91 *RZGetTESvcB();   // 0x00913C9E

IFACE(S36p, 36, void, (void *));
IFACE(S21b, 21, bool, ());
IFACE(S4r, 4, void *, ());
IFACE(S3p, 3, void, (void *));
IFACE(S1v, 1, void, ());
IFACE(S3v, 3, void, ());

extern cIGZUnknownLike *gSnd91A0;   // 0x00B540A0
extern cIGZUnknownLike *gSnd91A4;   // 0x00B540A4

struct V4L91
{
	bool M5B2E();
	bool M5C0F();
};

#pragma code_seg(".text$00875C0F")
bool V4L91::M5C0F()
{
	cSvcPtr91 sp;
	if (sp.p)
	{
		((S36p *)sp.p)->m((char *)this - 4 ? (char *)this + 4 : 0);
	}
	return true;
}

#pragma code_seg()
