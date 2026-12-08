// flags: o1
// f200 NEAR MISS 0x875B2E: S36p slot fixed (35, was 36), now a pure this/slot-temp esi/edi swap.
// DirectSound 3D listener service (class id 0x89D3D983; names inferred): the
// +4 view Init (NEAR MISS: this/slot pointer esi/edi swapped in the register allocation) (Init looks the DirectSound driver service up and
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

IFACE(S36p, 35, void, (void *));
IFACE(S21b, 21, bool, ());
IFACE(S4r, 4, void *, ());
IFACE(S3p, 3, void, (void *));
IFACE(S1v, 1, void, ());
IFACE(S3v, 3, void, ());

extern cIGZUnknownLike *gSnd91A0;   // 0x00B540A0
extern cIGZUnknownLike *gSnd91A4;   // 0x00B540A4

struct B0L91
{
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void Reg(void *p) = 0;
};
struct B1L91
{
	virtual void b0() = 0;
	virtual void b1() = 0;
	virtual void b2() = 0;
	virtual bool Init() = 0;
};
struct B2L91
{
	virtual void c0() = 0;
};
// the service; Init overrides the +4 base's virtual (this points at +4)
struct cSndL91 : public B0L91, public B1L91, public B2L91
{
	virtual bool Init();
	char pad0c[0x20 - 0xc];
	uint32_t m20;               // +0x20
	uint32_t m24;               // +0x24
	uint32_t m28;
	cIGZUnknownLike *snd;       // +0x2C
	void *m30;                  // +0x30
	uint32_t m34;               // +0x34
	char pad38[0x50 - 0x38];
	cTESvc91 *te;               // +0x50
};

#pragma code_seg(".text$00875B2E")
bool cSndL91::Init()
{
	m20 = 0;
	m24 = 0;
	te = RZGetTESvcB();
	if (!((S21b *)te)->m())
		return true;
	cSndSvcPtr91 sp;
	bool ok = false;
	if ((m30 = ((S4r *)sp.p)->m()) != 0)
	{
		Reg(&m34);
		if (GZCOM()->GetClassObject(0x1C5F21FE, 0x406077D2, (void **)&snd) && snd)
		{
			gSnd91A4 = snd;
			((S1v *)snd)->m();
			((S3v *)snd)->m();
			void *tmp = 0;
			snd->QueryInterface(0x5B30E7B3, &tmp);
			gSnd91A0 = (cIGZUnknownLike *)tmp;
		}
		{
			cSvcPtr91 sp2;
			if (sp2.p)
				((S36p *)sp2.p)->m(static_cast<B2L91 *>(this));
		}
		ok = true;
	}
	return ok;
}

#pragma code_seg()
