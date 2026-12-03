// flags: o1
// Small methods of the sound stream/buffer class (service FDED7F31; names
// inferred). See dec/f19_snd1.cpp for the notation.
#include <stddef.h>
#include "gzcom.h"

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

struct SV
{
	uint32_t Release();
	uint32_t GetGlobal();
	bool SetGlobal(uint32_t v);
	bool Set74(uint32_t v);
	bool Has80();
	void SetClamped(uint32_t v);
	void *GetLocked();
	void Fwd(void *a, uint32_t b);
	int GetPan();
	bool SetPan(int v);
	bool SetFreq(int v);
	uint32_t GetPos();
	bool SetPos(uint32_t v);
	bool AnyPlaying();
	void *FirstReady();
	int GetFreq();
	bool ReleaseAll();
	bool SetVolume(int v);
	bool Pause();
	void UpdateState();
};
struct cIGZUnknownLike
{
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
struct SV3
{
	bool Attach(cIGZUnknownLike *o);
	bool Detach();
};
struct SV4
{
	bool Ready();
};
uint32_t __cdecl FUN_0091a3e2(void *p);
IFACE(S10u, 10, uint32_t, ());
IFACE(S30v, 30, void, (void *, int));
IFACE(S31v, 31, void, (void *));
struct SV2
{
	uint32_t GetPlayPos();
};
IFACE(S7b, 7, bool, ());
IFACE(S16b, 16, bool, ());
IFACE(S43b, 43, bool, ());
IFACE(S44b, 44, bool, (int));

#pragma code_seg(".text$00876097")
uint32_t SV::Release()
{
	sRC *rc = &FLD(sRC, 0xC8);
	if (rc->n > 1)
		return --rc->n;
	((S4v *)this)->m();
	((S37d *)this)->m(1);
	return 0;
}

#pragma code_seg(".text$00876133")
uint32_t SV::GetGlobal() { return gSndB11DD8; }
#pragma code_seg(".text$00876139")
bool SV::SetGlobal(uint32_t v)
{
	gSndB11DD8 = v;
	return true;
}
#pragma code_seg(".text$00876147")
bool SV::Set74(uint32_t v)
{
	FLD(uint32_t, 0x74) = v;
	return true;
}
#pragma code_seg(".text$008761F3")
bool SV::Has80() { return FLD(uint32_t, 0x80) != 0; }
#pragma code_seg(".text$00876238")
void SV::SetClamped(uint32_t v)
{
	if (v < 1)
		v = 1;
	if (v > 6)
		v = 6;
	FLD(uint32_t, 0xB8) = v;
}

#pragma code_seg(".text$008762D1")
sZero44::sZero44()
{
	a0 = 0; a1 = 0; a2 = 0; a3 = 0; a4 = 0; a5 = 0; a6 = 0; a7 = 0; a8 = 0; a9 = 0; a10 = 0;
	a11 = 1;
	a12 = 0; a13 = 0; a14 = 0; a15 = 0; a16 = 0;
}

#pragma code_seg(".text$00876400")
void *SV::GetLocked()
{
	cRZCriticalSectionHolder lock(*(cRZCriticalSection *)&FLD(char, 0x54));
	return FLD(void *, 8);
}

#pragma code_seg(".text$00876153")
void SV::Fwd(void *a, uint32_t b)
{
	((S35v *)this)->m(((S6r *)a)->m(), ((S7r *)a)->m(), b);
}


#pragma code_seg(".text$00876798")
int SV::GetPan()
{
	void **p = &FLD(void *, 0x80);
	if (*(void *volatile *)p)
	{
		long v;
		if (((DSGetPan *)*p)->m(&v) == 0)
			return v;
	}
	return 0x200;
}

#pragma code_seg(".text$008767C1")
bool SV::SetPan(int v)
{
	if (FLD(void *, 0x80))
	{
		if (v < 0)
			v = 0;
		if (v > 0x400)
			v = 0x400;
		return ((DSSetPan *)FLD(void *, 0x80))->m(v * 20000 / 0x400 - 10000) ? false : true;
	}
	return false;
}

#pragma code_seg(".text$0087683C")
bool SV::SetFreq(int v)
{
	if (!((S18b *)FLD(void *, 0xD0))->m())
		return true;
	if (FLD(void *, 0x80))
	{
		if (v)
		{
			if (v < 1000)
				v = 1000;
		}
		if (v > 100000)
			v = 100000;
		return ((DSSetFreq *)FLD(void *, 0x80))->m(v) ? false : true;
	}
	return false;
}

#pragma code_seg(".text$00876926")
uint32_t SV::GetPos()
{
	void **p = &FLD(void *, 0x80);
	if (*(void *volatile *)p)
	{
		uint32_t play, write;
		long r = ((DSGetCurPos *)*p)->m(&play, &write);
		return r == 0 ? play : 0;
	}
	return 0;
}

#pragma code_seg(".text$00876955")
bool SV::SetPos(uint32_t v)
{
	if (!((S18b *)FLD(void *, 0xD0))->m())
		return true;
	void **p = &FLD(void *, 0x80);
	if (*(void *volatile *)p)
		return ((DSSetCurPos *)*p)->m(v) ? false : true;
	return false;
}

#pragma code_seg(".text$00876990")
bool SV::AnyPlaying()
{
	int i = 0;
	void **p = &FLD(void *, 0x80);
	for (; i < 8; i++, p++)
	{
		if (!*(void *volatile *)p)
			return false;
		uint32_t st;
		if (((DSGetStatus *)*p)->m(&st) == 0 && (st & 1))
			return true;
	}
	return false;
}

#pragma code_seg(".text$008769CC")
void *SV::FirstReady()
{
	int i = 0;
	void **p = &FLD(void *, 0x80);
	for (; i < 8; i++, p++)
	{
		uint32_t st;
		if (*(void *volatile *)p && ((DSGetStatus *)*p)->m(&st) == 0)
		{
			if (st & 1)
				return FLD(void *, 0x80 + i * 4);
			return 0;
		}
	}
	return 0;
}

#pragma code_seg(".text$008761FF")
bool SV::ReleaseAll()
{
	cRZCriticalSectionHolder lock(*(cRZCriticalSection *)&FLD(char, 0x64));
	while (FLD(void *, 0x80))
	{
		((IComBase *)FLD(void *, 0x80))->Release();
		FLD(void *, 0x80) = 0;
	}
	return true;
}


#pragma code_seg(".text$0087680B")
int SV::GetFreq()
{
	void **p = &FLD(void *, 0x80);
	if (*(void *volatile *)p)
	{
		uint32_t v;
		if (((DSGetFreq *)*p)->m(&v) == 0)
			return v;
	}
	return ((S28i *)this)->m();
}

#pragma code_seg(".text$00876255")
uint32_t SV2::GetPlayPos()
{
	if (!((S7b *)((char *)this - 0x14))->m())
		return (FLD(uint32_t, 0x8C) / FLD(uint16_t, 0x9E) * 8000 / FLD(uint32_t, 0x94)) * 1000;
	if (FLD(uint8_t, 0x34))
		return (uint32_t)-1;
	uint32_t p4, p8;
	((DSGetCurPos *)FLD(void *, 0x6C))->m(&p4, &p8);
	return (FLD(uint32_t, 0x8C) - p4) / FLD(uint16_t, 0x9E) * 8000 / FLD(uint32_t, 0x94);
}


#pragma code_seg(".text$008760C3")
void SV::UpdateState()
{
	bool zero = false;
	if (FLD(bool, 0x4E) == zero)
	{
		if (FLD(bool, 0x4A) != zero || FLD(bool, 0x4B) != zero || FLD(bool, 0x4C) != zero)
		{
			void *o = FLD(void *, 0xD0);
			FLD(bool, 0x4E) = true;
			((S30v *)o)->m(&FLD(char, 0xC), 0x14);
		}
	}
	else if (FLD(bool, 0x4A) == zero && FLD(bool, 0x4B) == zero && FLD(bool, 0x4C) == zero)
	{
		void *o = FLD(void *, 0xD0);
		((S31v *)o)->m(&FLD(char, 0xC));
		FLD(bool, 0x4E) = zero;
	}
}

#pragma code_seg(".text$00876B8C")
bool SV4::Ready()
{
	uint32_t v;
	void *p = FLD(void *, 0x18);
	if (p)
		v = ((S10u *)p)->m();
	else
		v = FUN_0091a3e2(&FLD(char, 0x34));
	bool r = v >= gSndB11DD8;
	return r;
}

#pragma code_seg(".text$00876EE6")
bool SV3::Attach(cIGZUnknownLike *o)
{
	FLD(cIGZUnknownLike *, 0x64) = o;
	o->AddRef();
	SV *b = (SV *)((char *)this - 0x14);
	((char *)b)[0x4C] = 1;
	b->UpdateState();
	return true;
}

#pragma code_seg(".text$00876F07")
bool SV3::Detach()
{
	if (FLD(cIGZUnknownLike *, 0x64))
	{
		FLD(cIGZUnknownLike *, 0x64)->Release();
		FLD(cIGZUnknownLike *, 0x64) = 0;
	}
	SV *b = (SV *)((char *)this - 0x14);
	((char *)b)[0x4C] = 0;
	b->UpdateState();
	return true;
}

#pragma code_seg()
