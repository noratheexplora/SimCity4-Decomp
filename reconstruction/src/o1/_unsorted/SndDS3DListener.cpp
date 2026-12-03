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
CIFACE(LGetDoppler, 5, long, (float *));
CIFACE(LGetOrient, 6, long, (sV3 *, sV3 *));
CIFACE(LGetPos, 7, long, (sV3 *));
CIFACE(LGetRolloff, 8, long, (float *));
CIFACE(LGetVel, 9, long, (sV3 *));
CIFACE(LSetDist, 11, long, (float, uint32_t));
CIFACE(LSetDoppler, 12, long, (float, uint32_t));
CIFACE(LSetOrient, 13, long, (float, float, float, float, float, float, uint32_t));
CIFACE(LSetPos, 14, long, (float, float, float, uint32_t));
CIFACE(LSetRolloff, 15, long, (float, uint32_t));
CIFACE(LSetVel, 16, long, (float, float, float, uint32_t));
CIFACE(LCommit, 17, long, ());
extern void __cdecl SndCheck(long hr);   // 0x00949ADE

struct SVl10
{
	void Commit();
	void GetPos(float *x, float *y, float *z);
	bool SetPos(float x, float y, float z);
	void GetOrient(float *fx, float *fy, float *fz, float *tx, float *ty, float *tz);
	bool SetOrient(float fx, float fy, float fz, float tx, float ty, float tz);
};
struct SVl0c
{
	void GetVel(float *x, float *y, float *z);
	bool SetVel(float x, float y, float z);
	void GetAll(float *px, float *py, float *pz, float *vx, float *vy, float *vz, float *fx, float *fy, float *fz, float *tx, float *ty, float *tz);
	bool SetAll(float px, float py, float pz, float vx, float vy, float vz, float fx, float fy, float fz, float tx, float ty, float tz);
	void GetDoppler(float *p);
	bool SetDoppler(float f);
	bool SetDist(float f);
	void GetRolloff(float *p);
	bool SetRolloff(float f);
};

#pragma code_seg(".text$008787D7")
void SVl10::Commit()
{
	if (FLD(void *, 0x10))
		SndCheck(((LCommit *)FLD(void *, 0x10))->m());
}

#pragma code_seg(".text$008787EE")
void SVl10::GetPos(float *x, float *y, float *z)
{
	if (FLD(void *, 0x10))
	{
		sV3 v;
		((LGetPos *)FLD(void *, 0x10))->m(&v);
		*x = v.x;
		*y = v.y;
		*z = v.z;
	}
}

#pragma code_seg(".text$00878823")
bool SVl10::SetPos(float x, float y, float z)
{
	((LSetPos *)FLD(void *, 0x10))->m(x, y, z, 0);
	return ((LCommit *)FLD(void *, 0x10))->m() == 0;
}

#pragma code_seg(".text$0087885D")
void SVl0c::GetVel(float *x, float *y, float *z)
{
	sV3 v;
	((LGetVel *)FLD(void *, 0xC))->m(&v);
	*x = v.x;
	*y = v.y;
	*z = v.z;
}

#pragma code_seg(".text$0087888C")
bool SVl0c::SetVel(float x, float y, float z)
{
	return ((LSetVel *)FLD(void *, 0xC))->m(x, y, z, 1) == 0;
}

#pragma code_seg(".text$008788B9")
void SVl10::GetOrient(float *fx, float *fy, float *fz, float *tx, float *ty, float *tz)
{
	sV3 f, t;
	((LGetOrient *)FLD(void *, 0x10))->m(&f, &t);
	*fx = f.x;
	*fy = f.y;
	*fz = f.z;
	*tx = t.x;
	*ty = t.y;
	*tz = t.z;
}

#pragma code_seg(".text$00878904")
bool SVl10::SetOrient(float fx, float fy, float fz, float tx, float ty, float tz)
{
	return ((LSetOrient *)FLD(void *, 0x10))->m(fx, fy, fz, tx, ty, tz, 1) == 0;
}

#pragma code_seg(".text$00878947")
void SVl0c::GetAll(float *px, float *py, float *pz, float *vx, float *vy, float *vz, float *fx, float *fy, float *fz, float *tx, float *ty, float *tz)
{
	sV3 v, w;
	((LGetPos *)FLD(void *, 0xC))->m(&v);
	*px = v.x;
	*py = v.y;
	*pz = v.z;
	((LGetVel *)FLD(void *, 0xC))->m(&v);
	*vx = v.x;
	*vy = v.y;
	*vz = v.z;
	((LGetOrient *)FLD(void *, 0xC))->m(&v, &w);
	*fx = v.x;
	*fy = v.y;
	*fz = v.z;
	*tx = w.x;
	*ty = w.y;
	*tz = w.z;
}

#pragma code_seg(".text$008789E0")
bool SVl0c::SetAll(float px, float py, float pz, float vx, float vy, float vz, float fx, float fy, float fz, float tx, float ty, float tz)
{
	((LSetPos *)FLD(void *, 0xC))->m(px, py, pz, 1);
	((LSetVel *)FLD(void *, 0xC))->m(vx, vy, vz, 1);
	((LSetOrient *)FLD(void *, 0xC))->m(fx, fy, fz, tx, ty, tz, 1);
	return ((LCommit *)FLD(void *, 0xC))->m() == 0;
}

#pragma code_seg(".text$00878A74")
void SVl0c::GetDoppler(float *p)
{
	if (FLD(void *, 0xC))
		((LGetDoppler *)FLD(void *, 0xC))->m(p);
	else
		*p = 0.0f;
}

#pragma code_seg(".text$00878A94")
bool SVl0c::SetDoppler(float f)
{
	if (FLD(void *, 0xC))
		return ((LSetDoppler *)FLD(void *, 0xC))->m(f, 0) == 0;
	return true;
}

#pragma code_seg(".text$00878AB9")
bool SVl0c::SetDist(float f)
{
	FLD(float, 8) = f;
	if (FLD(void *, 0xC))
		return ((LSetDist *)FLD(void *, 0xC))->m(f, 0) == 0;
	return true;
}

#pragma code_seg(".text$00878AE3")
void SVl0c::GetRolloff(float *p)
{
	if (FLD(void *, 0xC))
		((LGetRolloff *)FLD(void *, 0xC))->m(p);
	else
		*p = 0.0f;
}

#pragma code_seg(".text$00878B03")
bool SVl0c::SetRolloff(float f)
{
	if (FLD(void *, 0xC))
		return ((LSetRolloff *)FLD(void *, 0xC))->m(f, 0) == 0;
	return true;
}
#pragma code_seg()
