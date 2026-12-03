// flags: o1
// Sound buffer service FDED7F34 (derived from FDED7F31; names inferred): the
// constructors, destructor and QI. See dec/f42_m2.cpp / dec/f19_snd1.cpp for
// the notation (views of the object; slot macros).
#include <stddef.h>
#include "gzcom.h"
#include <string.h>

template <int N> struct SlotIdx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(SlotIdx<N>) = 0; };
template <> struct Fill<0> {};
#define IFACE(name, slot, ret, args) struct name : Fill<slot> { virtual ret m args = 0; }
#define FLD(T, off) (*(T *)((char *)this + (off)))

IFACE(S1v, 1, void, ());
struct cIGZUnknownLike91
{
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
IFACE(S14v, 14, void, ());
IFACE(S12f, 12, void, (float));
IFACE(S14f, 14, void, (float));
IFACE(S11p, 11, void, (float *));
IFACE(S45b, 45, bool, ());
IFACE(S38b, 38, bool, ());

class cRZCriticalSection
{
public:
	virtual ~cRZCriticalSection();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *platformData;
};
class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &cs);   // 0x0048C9F0
	~cRZCriticalSectionHolder() { cs->Unlock(); }
private:
	const void *vtable;
	cRZCriticalSection *cs;
};
struct sStr91 { sStr91 &assign(const char *first, const char *last); };   // 0x0044D3A0
extern float gSndTab91[];   // 0x00B11DE0 (index 1..10)
extern cIGZUnknownLike91 *gSnd91A0;   // 0x00B540A0

IFACE(S2v, 2, void, ());

struct SvcA91
{
	void *CtorArgs(uint32_t a, uint32_t b);   // 0x008778A2
	void Dtor();                              // 0x00877A12
	void *Ctor();                             // 0x00877672
	bool QIBase(uint32_t iid, void **out);    // 0x00876028
	void *DelDtor(uint32_t flags);
};
struct cSvcPtr0b91
{
	void *p;
	cSvcPtr0b91();      // 0x00878B28
	~cSvcPtr0b91();     // 0x00878B4D (EH)
};
struct cSndSvcPtr91
{
	cIGZUnknownLike91 *p;
	cSndSvcPtr91();     // 0x007CE170
	~cSndSvcPtr91();    // 0x007CE1A0
};
extern const uint8_t kGuidAED050[16];   // 0x00AED050
IFACE(S5r, 5, cIGZUnknownLike91 *, ());
struct IComBase91
{
	virtual long __stdcall QI(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
};

struct SvcB91
{
	SvcB91(uint32_t a, uint32_t b, uint8_t c);   // 0x00878B87
	SvcB91();                                    // 0x00878D9F
	void Dtor();                                 // 0x00878C79
	void *DelDtor(uint32_t flags);               // 0x00878E03
	bool QI(uint32_t iid, void **out);           // 0x008781B7
};

struct SvcD91
{
	bool M8142(const char *p, int len, int mode);   // 0x00878142
	void M845D(uint32_t n);                          // 0x0087845D
	bool M8D11();                                    // 0x00878D11
};
struct SvcE91
{
	SvcE91();                                        // 0x00878E1F
};

struct SvcC91
{
	bool QI(uint32_t iid, void **out);           // 0x00878796
};

#pragma code_seg(".text$00877D5E")
void *SvcA91::DelDtor(uint32_t flags)
{
	Dtor();
	if (flags & 1)
		operator delete(this);
	return this;
}

#pragma code_seg(".text$008781B7")
bool SvcB91::QI(uint32_t iid, void **out)
{
	if (iid == 0x306077D2)
	{
		*out = this ? (char *)this + 0xD8 : 0;
		((S1v *)this)->m();
		return true;
	}
	return ((SvcA91 *)this)->QIBase(iid, out);
}

#pragma code_seg(".text$00878796")
#pragma optimize("y", off)
bool SvcC91::QI(uint32_t iid, void **out)
{
	if (iid == 1)
		*out = this;
	else if (iid == 0x406077D2)
		*out = this;
	else if (iid == 0x5B30E7B3)
		*out = this ? (char *)this + 4 : 0;
	else
		return false;
	((S1v *)this)->m();
	return true;
}
#pragma optimize("", on)

#pragma code_seg(".text$00878142")
bool SvcD91::M8142(const char *p, int len, int mode)
{
	cRZCriticalSectionHolder lock(*(cRZCriticalSection *)&FLD(char, 0x64));
	FLD(sStr91, 0x38).assign(p, p + len);
	FLD(uint32_t, 0x7C) = mode;
	FLD(uint8_t, 0x48) = 0;
	if (mode == 1)
		FLD(uint8_t, 0x49) = (uint8_t)mode;
	else if (mode == 2)
		FLD(uint8_t, 0x49) = ((S45b *)this)->m();
	else
		FLD(uint8_t, 0x49) = 0;
	FLD(uint8_t, 0x54) = FLD(uint8_t, 0x49);
	return ((S38b *)this)->m();
}

#pragma code_seg(".text$0087845D")
void SvcD91::M845D(uint32_t n)
{
	if (n < 1)
		n = 1;
	if (n > 10)
		n = 10;
	float f;
	((S11p *)gSnd91A0)->m(&f);
	float v = gSndTab91[n] / f;
	((S12f *)this)->m(v);
	((S14f *)this)->m(v * 100.0f);
}

#pragma code_seg(".text$00878B4D")
cSvcPtr0b91::~cSvcPtr0b91()
{
	if (p)
	{
		try
		{
			((S2v *)p)->m();
		}
		catch (...)
		{
		}
	}
}

#pragma code_seg(".text$00878B87")
SvcB91::SvcB91(uint32_t a, uint32_t b, uint8_t c)
{
	((SvcA91 *)this)->CtorArgs(a, b);
	FLD(volatile uint32_t, 0xD8) = 0xAC2D78;
	FLD(uint32_t, 0xD8) = 0xAC2EF8;
	FLD(uint8_t, 0xFC) = c;
	FLD(uint32_t, 0) = 0xAC2E28;
	FLD(uint32_t, 4) = 0xAC2E14;
	FLD(uint32_t, 8) = 0xAC2DF8;
	FLD(uint32_t, 0xC) = 0xAC2DE8;
	FLD(uint32_t, 0x10) = 0xAC2DD4;
	FLD(uint32_t, 0x14) = 0xAC2DBC;
	FLD(uint32_t, 0x60) = 0x40;
	for (int i = 0; i < 8; i++)
		FLD(uint32_t, 0xDC + i * 4) = 0;
}

#pragma code_seg(".text$00878D9F")
SvcB91::SvcB91()
{
	((SvcA91 *)this)->Ctor();
	FLD(volatile uint32_t, 0xD8) = 0xAC2D78;
	FLD(uint32_t, 0xD8) = 0xAC2EF8;
	FLD(uint32_t, 0) = 0xAC2E28;
	FLD(uint32_t, 4) = 0xAC2E14;
	FLD(uint32_t, 8) = 0xAC2DF8;
	FLD(uint32_t, 0xC) = 0xAC2DE8;
	FLD(uint32_t, 0x10) = 0xAC2DD4;
	FLD(uint32_t, 0x14) = 0xAC2DBC;
	FLD(uint8_t, 0xFC) = 0;
	FLD(uint32_t, 0x60) = 0x40;
	for (int i = 0; i < 8; i++)
		FLD(uint32_t, 0xDC + i * 4) = 0;
}

#pragma code_seg(".text$00878C79")
void SvcB91::Dtor()
{
	FLD(uint32_t, 0) = 0xAC2E28;
	FLD(uint32_t, 4) = 0xAC2E14;
	FLD(uint32_t, 8) = 0xAC2DF8;
	FLD(uint32_t, 0xC) = 0xAC2DE8;
	FLD(uint32_t, 0x10) = 0xAC2DD4;
	FLD(uint32_t, 0x14) = 0xAC2DBC;
	FLD(uint32_t, 0xD8) = 0xAC2EF8;
	{
		cSvcPtr0b91 sp;
		if (sp.p)
			((S14v *)sp.p)->m();
	}
	((SvcA91 *)this)->Dtor();
}

#pragma code_seg(".text$00878E03")
void *SvcB91::DelDtor(uint32_t flags)
{
	Dtor();
	if (flags & 1)
		operator delete(this);
	return this;
}

#pragma code_seg()
