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
	long M64B6();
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

extern void __cdecl SndCheck(long hr);   // 0x00949ADE
extern const uint8_t kIID_AED040[16];   // 0x00AED040
CIFACE(DS3DSetMode, 18, long, (uint32_t, uint32_t));

struct SV4
{
	bool M856A(sDSDesc *d);
	bool M66D8(sDSDesc *d);   // 0x008766D8
};

#pragma code_seg(".text$0087856A")
bool SV4::M856A(sDSDesc *d)
{
    if (!((S18b *)FLD(void *, 0xD0))->m())
    {
        return true;
    }
    long hr;
    if (d)
    {
        if (FLD(int, 0x60) < 0x40)
        {
            d->flags = (d->flags & ~4) | 8;
        }
        else
        {
            d->flags &= ~8;
        }
        d->flags = (d->flags & ~0x40) | 0x20010;
        hr = ((DSCreate *)gSndDS)->m(d, &FLD(void *, 0x80), 0);
        SndCheck(hr);
        if (hr)
        {
            d->flags &= ~0x20010;
            join:
            return M66D8(d);
        }
        hr = ((IComBase *)FLD(void *, 0x80))->QI(kIID_AED040, &FLD(void *, 0xDC));
        SndCheck(hr);
        if (hr)
        {
            d->flags = (d->flags & ~0x20010) | 0x40;
            goto join;
        }
        if (FLD(uint8_t, 0xFC))
        {
            SndCheck(((DS3DSetMode *)FLD(void *, 0xDC))->m(1, 0));
        }
    }
    else
    {
        sDSDesc l;
        uint32_t f = FLD(uint32_t, 0xC4) | 0x20090;
        l.size = 0x24;
        l.reserved = 0;
        l.bytes = FLD(uint32_t, 0xA0);
        l.fmt = &FLD(char, 0xA4);
        if (FLD(int, 0x60) < 0x40)
        {
            f = (f & ~4) | 8;
        }
        else
        {
            f &= ~8;
        }
        l.flags = f;
        hr = ((DSCreate *)gSndDS)->m(&l, &FLD(void *, 0x80), 0);
        SndCheck(hr);
        if (hr == 0)
        {
            hr = ((IComBase *)FLD(void *, 0x80))->QI(kIID_AED040, &FLD(void *, 0xDC));
            SndCheck(hr);
            if (hr == 0)
            {
                if (FLD(uint8_t, 0xFC))
                {
                    SndCheck(((DS3DSetMode *)FLD(void *, 0xDC))->m(1, 0));
                }
                return true;
            }
        }
        l.flags = (l.flags & ~0x20010) | 0x40;
    }
    return true;
}
#pragma code_seg()
