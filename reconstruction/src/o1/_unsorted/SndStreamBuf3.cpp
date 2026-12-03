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
IFACE(S8v, 8, void, ());
IFACE(S15v, 15, void, ());
IFACE(S9b, 9, bool, ());
CIFACE(DSStop, 18, long, ());
template <class T> struct cRefHand2
{
	cRefHand2 &Assign(T *q);   // 0x0094909A
	T *p;
};
struct cISrcV : cIGZUnknown {};
struct sBufState
{
	void *src;
	uint32_t size, blk, f0c, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34;
	void Del(int flag);   // 0x0093AB29
};
struct SVs
{
	void UpdateState();   // 0x008760C3
	bool M6E76();
	bool M7008();
};
#pragma code_seg(".text$00876E76")
bool SVs::M6E76()
{
	FLD(bool, 0x4A) = false;
	UpdateState();
	if (FLD(void *, 0x18) && ((S9b *)FLD(void *, 0x18))->m())
		((S8v *)FLD(void *, 0x18))->m();
	FLD(bool, 0xBC) = false;
	if (FLD(void *, 0x80))
	{
		if (FLD(sBufState *, 0xB8))
		{
			FLD(sBufState *, 0xB8)->f1c = 1;
			if (FLD(sBufState *, 0xB8)->f30)
			{
				FLD(sBufState *, 0xB8)->f30 = 0;
				((DSStop *)FLD(void *, 0x80))->m();
			}
			((cRefHand2<cISrcV> *)FLD(void *, 0xB8))->Assign(0);
		}
	}
	return true;
}

#pragma code_seg(".text$00877008")
bool SVs::M7008()
{
	((S8v *)this)->m();
	((S15v *)this)->m();
	sBufState **pp = &FLD(sBufState *, 0xB8);
	if (*pp)
	{
		(*pp)->Del(1);
		*pp = 0;
	}
	((cRefHand2<cISrcV> *)&FLD(char, 0x18))->Assign(0);
	return true;
}
#pragma code_seg()
