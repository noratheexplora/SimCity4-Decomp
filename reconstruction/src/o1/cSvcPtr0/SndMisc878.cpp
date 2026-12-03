// flags: o1
// Small methods of the sound stream/buffer class (service FDED7F31; names
// inferred). See dec/f19_snd1.cpp for the notation.
#include <stddef.h>
#include "gzcom.h"
#include <string.h>

template <int N> struct SlotIdx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(SlotIdx<N>) = 0; };
template <> struct Fill<0> {};
#define IFACE(name, slot, ret, args) struct name : Fill<slot> { virtual ret m args = 0; }
#define FLD(T, off) (*(T *)((char *)this + (off)))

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
	cRZCriticalSectionHolder(cRZCriticalSection &cs);
	~cRZCriticalSectionHolder() { cs->Unlock(); }
private:
	const void *vtable;
	cRZCriticalSection *cs;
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
CIFACE(DSGetCurPos, 4, long, (uint32_t *, uint32_t *));
CIFACE(DSGetPan, 7, long, (long *));
CIFACE(DSGetFreq, 8, long, (uint32_t *));
CIFACE(DSGetStatus, 9, long, (uint32_t *));
CIFACE(DSSetCurPos, 13, long, (uint32_t));
CIFACE(DSSetVol, 15, long, (long));
CIFACE(DSSetPan, 16, long, (long));
CIFACE(DSSetFreq, 17, long, (uint32_t));
extern "C" double __cdecl sqrt(double);
int SndVolToDb(int v);   // 0x00875FFF
IFACE(S18b, 18, bool, ());
IFACE(S28i, 28, int, ());

extern uint32_t gSndB11DD8;   // 0x00B11DD8

IFACE(S4v, 4, void, ());
IFACE(S37d, 37, void, (int));
IFACE(S6r, 6, uint32_t, ());
IFACE(S7r, 7, uint32_t, ());
IFACE(S35v, 35, void, (uint32_t, uint32_t, uint32_t));

struct sZero44
{
	uint32_t a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16;
	sZero44();
};

struct sRC { uint32_t n; };
struct sWaveFmt { uint16_t tag, channels; uint32_t rate, avgBytes; uint16_t align, bits; uint16_t cb; };
IFACE(S16b, 16, bool, ());
IFACE(S12o, 12, void *, ());
IFACE(S6f, 6, void, (void *, float));
IFACE(S5v, 5, void, ());
IFACE(Fw5, 5, bool, (uint32_t, uint32_t, void **));
extern void *gSndA4;   // 0x00B540A4
extern void __cdecl SndCheck(long hr);   // 0x00949ADE
struct cIGZFramework;
cIGZFramework *RZGetFramework();   // 0x008793EC

struct cSvcPtr0
{
	void *p;
	cSvcPtr0();   // 0x00878B28
};
struct SVr
{
	uint32_t AddRef();
	uint32_t Release0();   // 0x00876097
	bool M7008();          // 0x00877008
	void SetClamped(uint32_t v);   // 0x00876238
	bool M7AD4(int a, int b, int c);   // 0x00877AD4
	bool M6894(int v);                 // 0x00876894
	bool M81FE(int a, int b, int c);
	bool M823A(int v);
	bool M86FC();
	bool M8762(int a, int b);
	bool M8BF8(bool v);
	bool M8C04();
	void M8CD9(float *p);
	uint32_t T81EF();
	bool T81F9();
	void T875D(uint32_t v);
};
struct SVrel
{
	void *M8CED(uint32_t flags);
	uint32_t M8E43();
};

#pragma code_seg(".text$00878B28")
cSvcPtr0::cSvcPtr0()
{
	p = 0;
	cIGZFramework *fw = RZGetFramework();
	if (fw)
		((Fw5 *)fw)->m(0x09D2773A, 0x49D28669, &p);
}

#pragma code_seg(".text$008781E4")
uint32_t SVr::AddRef() { return ++FLD(uint32_t, 0xC8); }
#pragma code_seg(".text$008781EF")
uint32_t SVr::T81EF() { return Release0(); }
#pragma code_seg(".text$008781F9")
bool SVr::T81F9() { return M7008(); }
#pragma code_seg(".text$0087875D")
void SVr::T875D(uint32_t v) { SetClamped(v); }

#pragma code_seg(".text$008781FE")
bool SVr::M81FE(int a, int b, int c)
{
	if (!((S18b *)FLD(void *, 0xD0))->m())
		return true;
	if (gSndA4)
		((S5v *)gSndA4)->m();
	return M7AD4(a, b, c);
}

#pragma code_seg(".text$0087823A")
bool SVr::M823A(int v)
{
	if (!((S18b *)FLD(void *, 0xD0))->m())
		return true;
	return M6894(v);
}

#pragma code_seg(".text$008786FC")
bool SVr::M86FC()
{
	cRZCriticalSectionHolder lock(*(cRZCriticalSection *)&FLD(char, 0x64));
	void **p = &FLD(void *, 0xDC);
	for (int i = 8; i; --i, ++p)
	{
		if (*p)
		{
			((IComBase *)*p)->Release();
			*p = 0;
		}
	}
	p = &FLD(void *, 0x80);
	for (int i = 8; i; --i, ++p)
	{
		if (*p)
		{
			((IComBase *)*p)->Release();
			*p = 0;
		}
	}
	return true;
}

#pragma code_seg(".text$00878762")
bool SVr::M8762(int a, int b)
{
	void *o = ((S12o *)FLD(void *, 0xD4))->m();
	void *b3 = FLD(void *, 0xDC);
	if (b3)
		((S6f *)o)->m(b3, (float)a * 0.007874016f);
	return true;
}

#pragma code_seg(".text$00878BF8")
bool SVr::M8BF8(bool v)
{
	FLD(bool, 0x24) = v;
	return true;
}
#pragma code_seg(".text$00878C04")
bool SVr::M8C04() { return FLD(bool, 0x24); }
#pragma code_seg(".text$00878CD9")
void SVr::M8CD9(float *p) { *p = FLD(float, 8); }

#pragma code_seg(".text$00878CED")
void *SVrel::M8CED(uint32_t flags)
{
	FLD(uint32_t, 0) = 0xAC2F70;
	FLD(uint32_t, 4) = 0xAC2F3C;
	if (flags & 1)
		operator delete(this);
	return this;
}

#pragma code_seg(".text$00878E43")
uint32_t SVrel::M8E43()
{
	if (--FLD(uint32_t, 8) == 0)
	{
		M8CED(1);
		return 0;
	}
	return FLD(uint32_t, 8);
}

#pragma code_seg()
