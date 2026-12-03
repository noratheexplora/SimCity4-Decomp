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
struct sV3 { float x, y, z; };
CIFACE(D3GetMax, 7, long, (float *));
CIFACE(D3GetMin, 8, long, (float *));
CIFACE(D3GetPos, 10, long, (sV3 *));
CIFACE(D3GetVel, 11, long, (sV3 *));
CIFACE(D3SetMax, 16, long, (float, uint32_t));
CIFACE(D3SetMin, 17, long, (float, uint32_t));
CIFACE(D3SetPos, 19, long, (float, float, float, uint32_t));
CIFACE(D3SetVel, 20, long, (float, float, float, uint32_t));
extern void __cdecl SndCheck(long hr);   // 0x00949ADE
IFACE(S6f, 6, void, (void *, float));
IFACE(S12o, 12, void *, ());
struct SVd
{
	void GetPos(float *x, float *y, float *z);
	bool SetPos(float x, float y, float z);
	void GetVel(float *x, float *y, float *z);
	bool SetVel(float x, float y, float z);
	void GetBoth(float *px, float *py, float *pz, float *vx, float *vy, float *vz);
	bool SetBoth(float px, float py, float pz, float vx, float vy, float vz);
	void GetMin(float *p);
	bool SetMin(float f);
	void GetMax(float *p);
	bool SetMax(float f);
};

#pragma code_seg(".text$0087825F")
void SVd::GetPos(float *x, float *y, float *z)
{
	if (FLD(void *, 4))
	{
		sV3 v;
		SndCheck(((D3GetPos *)FLD(void *, 4))->m(&v));
		*x = v.x;
		*y = v.y;
		*z = v.z;
	}
}

#pragma code_seg(".text$0087829B")
bool SVd::SetPos(float x, float y, float z)
{
	if (FLD(void *, 4))
	{
		long hr = ((D3SetPos *)FLD(void *, 4))->m(x, y, z, 0);
		SndCheck(hr);
		return hr == 0;
	}
	return false;
}

#pragma code_seg(".text$008782DF")
void SVd::GetVel(float *x, float *y, float *z)
{
	if (FLD(void *, 4))
	{
		sV3 v;
		SndCheck(((D3GetVel *)FLD(void *, 4))->m(&v));
		*x = v.x;
		*y = v.y;
		*z = v.z;
	}
}

#pragma code_seg(".text$0087831B")
bool SVd::SetVel(float x, float y, float z)
{
	if (!((S18b *)FLD(void *, -8))->m())
		return true;
	if (FLD(void *, 4))
	{
		long hr = ((D3SetVel *)FLD(void *, 4))->m(x, y, z, 1);
		SndCheck(hr);
		return hr == 0;
	}
	return false;
}

#pragma code_seg(".text$00878371")
void SVd::GetBoth(float *px, float *py, float *pz, float *vx, float *vy, float *vz)
{
	if (FLD(void *, 4))
	{
		sV3 v;
		SndCheck(((D3GetPos *)FLD(void *, 4))->m(&v));
		*px = v.x;
		*py = v.y;
		*pz = v.z;
		long hr = ((D3GetVel *)FLD(void *, 4))->m(&v);
		SndCheck(hr);
		*vx = v.x;
		*vy = v.y;
		*vz = v.z;
	}
}

#pragma code_seg(".text$008783DD")
bool SVd::SetBoth(float px, float py, float pz, float vx, float vy, float vz)
{
	if (!((S18b *)FLD(void *, -8))->m())
		return true;
	if (FLD(void *, 4))
	{
		SndCheck(((D3SetPos *)FLD(void *, 4))->m(px, py, pz, 0));
		long hr = ((D3SetVel *)FLD(void *, 4))->m(vx, vy, vz, 1);
		SndCheck(hr);
		return hr == 0;
	}
	return false;
}

#pragma code_seg(".text$008784BC")
void SVd::GetMin(float *p)
{
	if (FLD(void *, 4))
		SndCheck(((D3GetMin *)FLD(void *, 4))->m(p));
}

#pragma code_seg(".text$008784D9")
bool SVd::SetMin(float f)
{
	if (f < 1.0f)
		f = 1.0f;
	if (FLD(void *, 4))
	{
		long hr = ((D3SetMin *)FLD(void *, 4))->m(f, 0);
		SndCheck(hr);
		return hr == 0;
	}
	return true;
}

#pragma code_seg(".text$00878522")
void SVd::GetMax(float *p)
{
	if (FLD(void *, 4))
		((D3GetMax *)FLD(void *, 4))->m(p);
}

#pragma code_seg(".text$00878538")
bool SVd::SetMax(float f)
{
	if (FLD(void *, 4))
	{
		long hr = ((D3SetMax *)FLD(void *, 4))->m(f, 0);
		SndCheck(hr);
		return hr == 0;
	}
	return true;
}

#pragma code_seg()
