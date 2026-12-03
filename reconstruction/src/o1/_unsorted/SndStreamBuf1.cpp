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
class cRZTimer
{
public:
	cRZTimer(int mode);
	~cRZTimer();
	void Restart();
	uint32_t GetElapsedTime();
private:
	uint32_t data[6];
};
class cSpinTimer : public cRZTimer
{
public:
	cSpinTimer(int mode);   // 0x0088FEDF
	~cSpinTimer();          // 0x00A6D837
	void Start();           // 0x0089058F
};
class cRZThread
{
public:
	static void SleepCurrentThread(uint32_t microseconds);
};
template <class T> struct cRefHand2
{
	cRefHand2 &Assign(T *q);   // 0x0094909A
	T *p;
};
struct cISrcV : cIGZUnknown {};

IFACE(S23b, 23, bool, ());
IFACE(S21i, 21, void, (int));
IFACE(S14v, 14, void, ());
IFACE(S15v, 15, void, ());
IFACE(S45b, 45, bool, ());
IFACE(S7v, 7, bool, ());
IFACE(S8v, 8, void, ());
IFACE(S42v, 42, void, ());

struct SV
{
	int M6118();
	void UpdateState();   // 0x008760C3
	bool M630C(int a, int b, int c, bool flag);
	bool M64B6();
};
struct SVB
{
	bool M6424(cISrcV *a, int mode);
};

IFACE(S4p, 4, void *, ());
IFACE(S47b, 47, bool, ());
IFACE(S44b2, 44, bool, (int));
IFACE(S3cb, 3, void, (void *));
CIFACE(DSCreate, 3, long, (void *, void **, void *));
CIFACE(DSDup, 5, long, (void *, void **));
CIFACE(DSSetFormat2, 14, long, (void *));
CIFACE(DSPlay, 12, long, (uint32_t, uint32_t, uint32_t));
CIFACE(DSStop, 18, long, ());
extern void *gSndDS;   // 0x00B54088
extern "C" double __cdecl sqrt(double);

struct sDSDesc
{
	uint32_t size, flags, bytes, reserved;
	void *fmt;
	uint32_t guid[4];
};
struct sBufState
{
	uint32_t pad[0xC];
	uint32_t f30, f34;
};

struct SV3b
{
	void UpdateState();   // 0x008760C3
	bool M6603(void *src);
	bool M66D8(sDSDesc *d);
	bool M6894(int v);
	bool M6A11(void **out);
	bool M6A7B();
	bool M6B22();
	bool M6BB1(bool f, int vol);
};

#pragma code_seg(".text$00876118")
int SV::M6118()
{
	int i = 0;
	void **p = &FLD(void *, 0x80);
	do
	{
		if (*p)
		{
			i++;
			p++;
		}
		i++;
		p++;
	} while (i < 8);
	return i;
}

#pragma code_seg(".text$0087630C")
bool SV::M630C(int a, int b, int c, bool flag)
{
	if (!((S18b *)FLD(void *, 0xD0))->m())
		return true;
	if (b == a)
		return true;
	if (flag)
	{
		if (((S23b *)this)->m())
			return false;
		unsigned q = (unsigned)c / 20;
		int n = (b - a) / (int)q;
		FLD(int, 0x70) = n;
		if (n)
		{
			FLD(int, 0x74) = b;
			((S21i *)this)->m(a);
			FLD(bool, 0x4B) = true;
			UpdateState();
		}
		else
			((S21i *)this)->m(b);
		return true;
	}
	cSpinTimer timer(4);
	int step = (b - a) / 10;
	unsigned n = (unsigned)c / 10;
	((S21i *)this)->m(a);
	int cnt = 10;
	do
	{
		timer.Start();
		while (timer.GetElapsedTime() < n)
			cRZThread::SleepCurrentThread(0);
		a += step;
		((S21i *)this)->m(a);
	} while (--cnt);
	return true;
}

#pragma code_seg(".text$00876424")
bool SVB::M6424(cISrcV *a, int mode)
{
	cRZCriticalSectionHolder lock(*(cRZCriticalSection *)&FLD(char, 0x54));
	cRefHand2<cISrcV> *slot = &FLD(cRefHand2<cISrcV>, 8);
	if (a != slot->p)
	{
		SV *b = (SV *)((char *)this - 0x10);
		bool was = ((S16b *)b)->m();
		if (was)
			((S15v *)b)->m();
		slot->Assign(a);
		if (mode == 1)
			FLD(bool, 0x39) = true;
		else if (mode == 2)
			FLD(bool, 0x39) = ((S45b *)b)->m();
		else
			FLD(bool, 0x39) = false;
		if (!FLD(bool, 0x39) && was)
			((S14v *)b)->m();
		FLD(bool, 0x44) = FLD(bool, 0x39);
	}
	return true;
}

#pragma code_seg(".text$008764B6")
bool SV::M64B6()
{
	cRZCriticalSectionHolder lock(*(cRZCriticalSection *)&FLD(char, 0x64));
	if (((S7v *)this)->m())
		((S8v *)this)->m();
	cRefHand2<cISrcV> *h = FLD(cRefHand2<cISrcV> *, 0xB8);
	if (h)
		h->Assign(0);
	((S42v *)this)->m();
	return true;
}
#pragma code_seg(".text$00876603")
bool SV3b::M6603(void *src)
{
	gSndDS = ((S4p *)src)->m();
	sDSDesc d;
	memset(&d, 0, 0x24);
	d.size = 0x24;
	d.bytes = 0;
	d.fmt = 0;
	d.flags = 0x11;
	if (((DSCreate *)gSndDS)->m(&d, &FLD(void *, 0x7C), 0))
	{
		d.flags = 1;
		if (((DSCreate *)gSndDS)->m(&d, &FLD(void *, 0x7C), 0))
			return false;
	}
	sWaveFmt w;
	w.tag = FLD(uint16_t, 0xA0);
	w.channels = FLD(uint16_t, 0xA2);
	w.rate = FLD(uint32_t, 0xA4);
	w.avgBytes = FLD(uint32_t, 0xA8);
	w.align = FLD(uint16_t, 0xAC);
	w.bits = FLD(uint16_t, 0xAE);
	w.cb = FLD(uint16_t, 0xB0);
	return ((DSSetFormat2 *)FLD(void *, 0x7C))->m(&w) ? false : true;
}

#pragma code_seg(".text$008766D8")
bool SV3b::M66D8(sDSDesc *d)
{
	void *ds = ((S4p *)FLD(void *, 0xD4))->m();
	if (((S18b *)FLD(void *, 0xD0))->m())
	{
		if (d)
		{
			if (FLD(int, 0x60) < 0x40)
				d->flags = (d->flags & ~4) | 8;
			else
				d->flags &= ~8;
			if (((DSCreate *)ds)->m(d, &FLD(void *, 0x80), 0))
				goto fail;
		}
		else
		{
			sDSDesc l;
			l.reserved = 0;
			uint32_t f = FLD(uint32_t, 0xC4);
			l.bytes = FLD(uint32_t, 0xA0);
			l.size = 0x24;
			l.fmt = &FLD(char, 0xA4);
			if (FLD(int, 0x60) < 0x40)
				f = (f & ~4) | 8;
			else
				f &= ~8;
			l.flags = f;
			if (((DSCreate *)ds)->m(&l, &FLD(void *, 0x80), 0))
				goto fail;
		}
	}
	return true;
fail:
	if (FLD(void *, 0x80))
	{
		((IComBase *)FLD(void *, 0x80))->Release();
		FLD(void *, 0x80) = 0;
	}
	return false;
}

#pragma code_seg(".text$00876BB1")
bool SV3b::M6BB1(bool f, int vol)
{
	if (!((S18b *)FLD(void *, 0xD0))->m())
		return true;
	if (f)
		FLD(bool, 0x48) = true;
	if (FLD(int, 0x5C) == 1)
		((S47b *)this)->m();
	if (!FLD(bool, 0xBC))
		((S44b2 *)this)->m(vol);
	FLD(sBufState *, 0xB8)->f30 = 1;
	void *b = FLD(void *, 0x80);
	if (!b)
		return false;
	if (((DSSetCurPos *)b)->m(0))
	{
		((cRefHand2<cISrcV> *)FLD(void *, 0xB8))->Assign(0);
		return false;
	}
	if (FLD(int, 0x50) != 0x400)
		((S21i *)this)->m(FLD(int, 0x50));
	if (FLD(sBufState *, 0xB8)->f34)
		((DSPlay *)FLD(void *, 0x80))->m(0, 0, 1);
	else
		((DSPlay *)FLD(void *, 0x80))->m(0, 0, 0);
	FLD(bool, 0x4A) = true;
	UpdateState();
	return true;
}
#pragma code_seg()
