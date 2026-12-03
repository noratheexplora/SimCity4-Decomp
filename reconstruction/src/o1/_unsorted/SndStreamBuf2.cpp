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
IFACE(S3b, 3, bool, ());
IFACE(S9b, 9, bool, ());
IFACE(S7v, 7, bool, ());
IFACE(S50b, 50, bool, (int));
IFACE(S14rd, 14, uint32_t, (void *, uint32_t));
IFACE(S15v, 15, void, ());
CIFACE(DSLock, 11, long, (uint32_t, uint32_t, void **, uint32_t *, void **, uint32_t *, uint32_t));
CIFACE(DSUnlock, 19, long, (void *, uint32_t, void *, uint32_t));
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
};
struct SVp
{
	bool M6C73(bool prime);
};
#pragma code_seg(".text$00876C73")
bool SVp::M6C73(bool prime)
{
	if (!((S3b *)FLD(void *, 0xD4))->m())
		return true;
	if (prime)
	{
		if (!((S50b *)this)->m(1))
			return false;
	}
	FLD(bool, 0x54) = false;
	if (!FLD(void *, 0x18))
		return false;
	if (!((S9b *)FLD(void *, 0x18))->m() && !((S7v *)FLD(void *, 0x18))->m())
		return false;
	FLD(sBufState *, 0xB8)->f1c = 0;
	FLD(sBufState *, 0xB8)->f20 = 0;
	FLD(sBufState *, 0xB8)->f24 = 0;
	FLD(sBufState *, 0xB8)->f34 = 1;
	FLD(sBufState *, 0xB8)->f18 = 0;
	FLD(sBufState *, 0xB8)->f14 = 0;
	void *p1, *p2;
	uint32_t l1, l2;
	if (((DSLock *)FLD(void *, 0x80))->m(0, FLD(sBufState *, 0xB8)->size, &p1, &l1, &p2, &l2, 0))
		goto fail;
	if (l1)
	{
		uint32_t n = ((S14rd *)FLD(sBufState *, 0xB8)->src)->m(p1, l1);
		FLD(sBufState *, 0xB8)->f14 += n;
		if (n == 0)
		{
			((DSUnlock *)FLD(void *, 0x80))->m(p1, l1, p2, 0);
			goto fail;
		}
		if (n < l1)
		{
			if (FLD(bool, 0x48))
			{
				char *q = (char *)p1;
				do
				{
					l1 -= n;
					q += n;
					((S15v *)FLD(sBufState *, 0xB8)->src)->m();
					n = ((S14rd *)FLD(sBufState *, 0xB8)->src)->m(q, l1);
					FLD(sBufState *, 0xB8)->f14 += n;
				} while (n < l1);
			}
			else
			{
				FLD(sBufState *, 0xB8)->f34 = 0;
				FLD(sBufState *, 0xB8)->f20 = 1;
				FLD(sBufState *, 0xB8)->f24 = n / FLD(sBufState *, 0xB8)->blk;
				memset((char *)p1 + n, FLD(uint16_t, 0xB2) == 8 ? 0x80 : 0, l1 - n);
			}
		}
	}
	if (((DSUnlock *)FLD(void *, 0x80))->m(p1, l1, p2, 0))
	{
	fail:
		((cRefHand2<cISrcV> *)FLD(void *, 0xB8))->Assign(0);
		return false;
	}
	FLD(sBufState *, 0xB8)->f0c = 0;
	FLD(sBufState *, 0xB8)->f10 = 0;
	FLD(sBufState *, 0xB8)->f18 = 0;
	FLD(sBufState *, 0xB8)->f1c = 0;
	FLD(bool, 0xBC) = true;
	return true;
}
#pragma code_seg()
