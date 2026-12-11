// flags: o1
// Small methods of the sound stream/buffer class (service FDED7F31; names
// inferred). See dec/f19_snd1.cpp for the notation.
#include <stddef.h>
#include "gzcom.h"
#include <string.h>

template <int N> struct SlotIdx_0087856A {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(SlotIdx_0087856A<N>) = 0; };
template <> struct Fill<0> {};
#define IFACE_0087856A(name, slot, ret, args) struct name : Fill<slot> { virtual ret m args = 0; }
#define FLD_0087856A(T, off) (*(T *)((char *)this + (off)))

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

struct IComBase_0087856A
{
	virtual long __stdcall QI(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
};
template <int N> struct CFill_0087856A : CFill_0087856A<N - 1> { virtual void f(SlotIdx_0087856A<N>) = 0; };
template <> struct CFill_0087856A<3> : IComBase_0087856A {};
#define CIFACE_0087856A(name, slot, ret, args) struct name : CFill_0087856A<slot> { virtual ret __stdcall m args = 0; }
CIFACE_0087856A(DSGetCurPos, 4, long, (uint32_t *, uint32_t *));
CIFACE_0087856A(DSGetPan, 7, long, (long *));
CIFACE_0087856A(DSGetFreq, 8, long, (uint32_t *));
CIFACE_0087856A(DSGetStatus, 9, long, (uint32_t *));
CIFACE_0087856A(DSSetCurPos, 13, long, (uint32_t));
CIFACE_0087856A(DSSetVol, 15, long, (long));
CIFACE_0087856A(DSSetPan, 16, long, (long));
CIFACE_0087856A(DSSetFreq, 17, long, (uint32_t));
extern "C" double __cdecl sqrt(double);
int SndVolToDb_0087856A(int v);   // 0x00875FFF
IFACE_0087856A(S18b, 18, bool, ());
IFACE_0087856A(S28i, 28, int, ());

extern uint32_t gSndB11DD8_0087856A;   // 0x00B11DD8

IFACE_0087856A(S4v, 4, void, ());
IFACE_0087856A(S37d, 37, void, (int));
IFACE_0087856A(S6r, 6, uint32_t, ());
IFACE_0087856A(S7r, 7, uint32_t, ());
IFACE_0087856A(S35v, 35, void, (uint32_t, uint32_t, uint32_t));

struct sZero44_0087856A
{
	uint32_t a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16;
	sZero44_0087856A();
};

struct sRC_0087856A { uint32_t n; };
struct sWaveFmt_0087856A { uint16_t tag, channels; uint32_t rate, avgBytes; uint16_t align, bits; uint16_t cb; };
IFACE_0087856A(S16b, 16, bool, ());
class cRZTimer_0087856A
{
public:
	cRZTimer_0087856A(int mode);
	~cRZTimer_0087856A();
	void Restart_0087856A();
	uint32_t GetElapsedTime_0087856A();
private:
	uint32_t data[6];
};
class cSpinTimer : public cRZTimer_0087856A
{
public:
	cSpinTimer(int mode);   // 0x0088FEDF
	~cSpinTimer();          // 0x00A6D837
	void Start();           // 0x0089058F
};
class cRZThread_0087856A
{
public:
	static void SleepCurrentThread_0087856A(uint32_t microseconds);
};
template <class T> struct cRefHand2_0087856A
{
	cRefHand2_0087856A &Assign(T *q);   // 0x0094909A
	T *p;
};
struct cISrcV_0087856A : cIGZUnknown {};

IFACE_0087856A(S23b, 23, bool, ());
IFACE_0087856A(S21i, 21, void, (int));
IFACE_0087856A(S14v, 14, void, ());
IFACE_0087856A(S15v, 15, void, ());
IFACE_0087856A(S45b, 45, bool, ());
IFACE_0087856A(S7v, 7, bool, ());
IFACE_0087856A(S8v, 8, void, ());
IFACE_0087856A(S42v, 42, void, ());

struct SV_0087856A
{
	int M6118_0087856A();
	void UpdateState_0087856A();   // 0x008760C3
	bool M630C_0087856A(int a, int b, int c, bool flag);
	long M64B6_0087856A();
};
struct SVB_0087856A
{
	bool M6424_0087856A(cISrcV_0087856A *a, int mode);
};

IFACE_0087856A(S4p, 4, void *, ());
IFACE_0087856A(S47b, 47, bool, ());
IFACE_0087856A(S44b2, 44, bool, (int));
IFACE_0087856A(S3cb, 3, void, (void *));
CIFACE_0087856A(DSCreate, 3, long, (void *, void **, void *));
CIFACE_0087856A(DSDup, 5, long, (void *, void **));
CIFACE_0087856A(DSSetFormat2, 14, long, (void *));
CIFACE_0087856A(DSPlay, 12, long, (uint32_t, uint32_t, uint32_t));
CIFACE_0087856A(DSStop, 18, long, ());
extern void *gSndDS_0087856A;   // 0x00B54088
extern "C" double __cdecl sqrt(double);

struct sDSDesc_0087856A
{
	uint32_t size, flags, bytes, reserved;
	void *fmt;
	uint32_t guid[4];
};
struct sBufState_0087856A
{
	uint32_t pad[0xC];
	uint32_t f30, f34;
};

struct SV3b_0087856A
{
	void UpdateState_0087856A();   // 0x008760C3
	bool M6603_0087856A(void *src);
	bool M66D8_0087856A(sDSDesc_0087856A *d);
	bool M6894_0087856A(int v);
	bool M6A11_0087856A(void **out);
	bool M6A7B_0087856A();
	bool M6B22_0087856A();
	bool M6BB1_0087856A(bool f, int vol);
};

extern void __cdecl SndCheck_0087856A(long hr);   // 0x00949ADE
extern const uint8_t kIID_AED040_0087856A[16];   // 0x00AED040
CIFACE_0087856A(DS3DSetMode, 18, long, (uint32_t, uint32_t));

struct SV4_0087856A
{
	bool M856A(sDSDesc_0087856A *d);
	bool M66D8_0087856A(sDSDesc_0087856A *d);   // 0x008766D8
};

#pragma code_seg(".text$0087856A")
bool SV4_0087856A::M856A(sDSDesc_0087856A *d)
{
    if (!((S18b *)FLD_0087856A(void *, 0xD0))->m())
    {
        return true;
    }
    if (d)
    {
        if (FLD_0087856A(int, 0x60) < 0x40)
        {
            d->flags = (d->flags & ~4) | 8;
        }
        else
        {
            d->flags &= ~8;
        }
        d->flags = (d->flags & ~0x40) | 0x20010;
        long hr = ((DSCreate *)gSndDS_0087856A)->m(d, &FLD_0087856A(void *, 0x80), 0);
        SndCheck_0087856A(hr);
        if (hr)
        {
            d->flags &= ~0x20010;
            return M66D8_0087856A(d);
        }
        hr = ((IComBase_0087856A *)FLD_0087856A(void *, 0x80))->QI(kIID_AED040_0087856A, &FLD_0087856A(void *, 0xDC));
        SndCheck_0087856A(hr);
        if (hr)
        {
            d->flags = (d->flags & ~0x20010) | 0x40;
            return M66D8_0087856A(d);
        }
        if (FLD_0087856A(uint8_t, 0xFC))
        {
            SndCheck_0087856A(((DS3DSetMode *)FLD_0087856A(void *, 0xDC))->m(1, 0));
        }
    }
    else
    {
        sDSDesc_0087856A l;
        uint32_t f = FLD_0087856A(uint32_t, 0xC4) | 0x20090;
        l.size = 0x24;
        l.reserved = 0;
        l.bytes = FLD_0087856A(uint32_t, 0xA0);
        l.fmt = &FLD_0087856A(char, 0xA4);
        if (FLD_0087856A(int, 0x60) < 0x40)
        {
            f = (f & ~4) | 8;
        }
        else
        {
            f &= ~8;
        }
        l.flags = f;
        long hr = ((DSCreate *)gSndDS_0087856A)->m(&l, &FLD_0087856A(void *, 0x80), 0);
        SndCheck_0087856A(hr);
        if (hr)
        {
            l.flags = (l.flags & ~0x20010) | 0x40;
            return M66D8_0087856A(&l);
        }
        hr = ((IComBase_0087856A *)FLD_0087856A(void *, 0x80))->QI(kIID_AED040_0087856A, &FLD_0087856A(void *, 0xDC));
        SndCheck_0087856A(hr);
        if (hr)
        {
            l.flags = (l.flags & ~0x20010) | 0x40;
            return M66D8_0087856A(&l);
        }
        if (FLD_0087856A(uint8_t, 0xFC))
        {
            SndCheck_0087856A(((DS3DSetMode *)FLD_0087856A(void *, 0xDC))->m(1, 0));
        }
    }
    return true;
}
#pragma code_seg()
// submitted: e5-a; model claude-fable-5-2
