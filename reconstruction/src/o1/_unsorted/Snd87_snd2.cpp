// flags: o1
// DirectSound 3D listener service (class id 0x89D3D983; names inferred), more
// methods of the +0 view. See dec/f19_snd2.cpp / f19_snd1.cpp for the notation.
#include <stddef.h>
#include "gzcom.h"
#include <string.h>
#include <new>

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

struct IComBase
{
	virtual long __stdcall QI(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
};
template <int N> struct CFill : CFill<N - 1> { virtual void f(SlotIdx<N>) = 0; };
template <> struct CFill<3> : IComBase {};
#define CIFACE(name, slot, ret, args) struct name : CFill<slot> { virtual ret __stdcall m args = 0; }
CIFACE(IDSCaps91, 4, long, (void *));

IFACE(S11v, 11, void, ());
IFACE(S13v, 13, void, ());
IFACE(S16del, 16, void, (int));
IFACE(S3r, 3, cIGZUnknownLike *, ());
IFACE(S3v, 3, void, ());
IFACE(S3ii, 3, void, (uint32_t, uint32_t));
IFACE(S36ii, 36, void, (uint32_t, uint32_t));
IFACE(SQI, 0, bool, (uint32_t, void *));

extern cIGZUnknownLike *gSnd91A0;   // 0x00B540A0
extern cIGZUnknownLike *gSnd91A4;   // 0x00B540A4

class cSvc34v91 : public cIGZUnknownLike
{
public:
	cSvc34v91();                                           // 0x00878D9F
	cSvc34v91(uint32_t a, uint32_t b, uint8_t c);          // 0x00878B87
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x100 - 4];
};

struct LV91
{
	uint32_t M57F1();
	bool M5850(uint32_t *out);
	bool M58AD(uint32_t *p);
	bool M58DF(void *arg);
	bool M5944(void *arg, uint32_t a, uint32_t b, uint8_t c);
	bool M59B2(void *arg, uint32_t p2, uint32_t a, uint32_t b);
	cIGZUnknownLike *GetA0();
};

#pragma code_seg(".text$008757F1")
uint32_t LV91::M57F1()
{
	if (FLD(uint32_t, 0x14) == 1)
	{
		((S11v *)this)->m();
		if (gSnd91A0)
		{
			gSnd91A0->Release();
			gSnd91A0 = 0;
		}
		if (gSnd91A4)
		{
			gSnd91A4->Release();
			gSnd91A4 = 0;
		}
		if (FLD(cIGZUnknownLike *, 0x2C))
		{
			FLD(cIGZUnknownLike *, 0x2C)->Release();
			FLD(cIGZUnknownLike *, 0x2C) = 0;
		}
		((S16del *)this)->m(1);
		return 0;
	}
	return --FLD(uint32_t, 0x14);
}

#pragma code_seg(".text$00875850")
bool LV91::M5850(uint32_t *out)
{
	if (!FLD(void *, 0x30))
		return false;
	if (((IDSCaps91 *)FLD(void *, 0x30))->m(FLD(void *, 0x28)))
		return false;
	out[1] = FLD(uint32_t *, 0x28)[0xB];
	out[2] = FLD(uint32_t *, 0x28)[0xC];
	out[3] = FLD(uint32_t *, 0x28)[0xD];
	out[4] = FLD(uint32_t *, 0x28)[0xE];
	out[5] = FLD(uint32_t *, 0x28)[0xF];
	out[6] = FLD(uint32_t *, 0x28)[0x10];
	return true;
}

#pragma code_seg(".text$008758AD")
bool LV91::M58AD(uint32_t *p)
{
	if (((IDSCaps91 *)FLD(void *, 0x30))->m(FLD(void *, 0x28)))
		return false;
	if (FLD(uint32_t *, 0x28)[0xB] < *p)
		*p = FLD(uint32_t *, 0x28)[0xB];
	FLD(uint32_t, 0x1C) = *p;
	return true;
}

#pragma code_seg(".text$008758DF")
bool LV91::M58DF(void *arg)
{
	cSvc34v91 *o = new cSvc34v91;
	cIGZUnknownLike *p = o ? (cIGZUnknownLike *)((char *)o + 0xD8) : 0;
	if (((SQI *)p)->m(0x306077D2, arg) && arg)
	{
		((S13v *)this)->m();
		((S3v *)((S3r *)p)->m())->m();
		return true;
	}
	return false;
}

#pragma code_seg(".text$00875944")
bool LV91::M5944(void *arg, uint32_t a, uint32_t b, uint8_t c)
{
	cSvc34v91 *o = new cSvc34v91(a, b, c);
	((void)0);
	if (((SQI *)o)->m(0x306077D2, arg) && arg)
	{
		((S13v *)this)->m();
		((S36ii *)o)->m(a, b);
		((S3v *)o)->m();
		return true;
	}
	return false;
}

#pragma code_seg(".text$008759B2")
bool LV91::M59B2(void *arg, uint32_t p2, uint32_t a, uint32_t b)
{
	cSvc34v91 *o = new cSvc34v91;
	if (((SQI *)o)->m(0x306077D2, arg) && arg)
	{
		((S13v *)this)->m();
		((S3ii *)((char *)o + 0x10))->m(p2, a);
		((S3v *)o)->m();
		return true;
	}
	return false;
}

#pragma code_seg(".text$00875AAC")
cIGZUnknownLike *LV91::GetA0() { return gSnd91A0; }

#pragma code_seg()
