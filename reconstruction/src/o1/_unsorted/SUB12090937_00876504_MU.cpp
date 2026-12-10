// flags: o1
// Small methods of the sound stream/buffer class (service FDED7F31; names
// inferred). See dec/f19_snd1.cpp for the notation.
#include <stddef.h>
#include "gzcom.h"
#include <string.h>

template <int N> struct SlotIdx_00876504 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(SlotIdx_00876504<N>) = 0; };
template <> struct Fill<0> {};
#define IFACE_00876504(name, slot, ret, args) struct name : Fill<slot> { virtual ret m args = 0; }
#define FLD_00876504(T, off) (*(T *)((char *)this + (off)))
IFACE_00876504(S23b, 23, bool, ());
IFACE_00876504(S7v, 7, bool, ());
IFACE_00876504(S42v, 42, void, ());
IFACE_00876504(S8v, 8, void, ());
IFACE_00876504(S3b, 3, bool, ());
IFACE_00876504(S9b, 9, bool, ());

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

struct IComBase_00876504
{
	virtual long __stdcall QI_00876504(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
};
template <int N> struct CFill_00876504 : CFill_00876504<N - 1> { virtual void f(SlotIdx_00876504<N>) = 0; };
template <> struct CFill_00876504<3> : IComBase_00876504 {};
#define CIFACE_00876504(name, slot, ret, args) struct name : CFill_00876504<slot> { virtual ret __stdcall m args = 0; }
CIFACE_00876504(DSGetCurPos, 4, long, (uint32_t *, uint32_t *));
CIFACE_00876504(DSGetPan, 7, long, (long *));
CIFACE_00876504(DSGetFreq, 8, long, (uint32_t *));
CIFACE_00876504(DSGetStatus, 9, long, (uint32_t *));
CIFACE_00876504(DSSetCurPos, 13, long, (uint32_t));
CIFACE_00876504(DSSetVol, 15, long, (long));
CIFACE_00876504(DSSetPan, 16, long, (long));
CIFACE_00876504(DSSetFreq, 17, long, (uint32_t));
extern "C" double __cdecl sqrt(double);
int SndVolToDb_00876504(int v);   // 0x00875FFF
IFACE_00876504(S18b, 18, bool, ());
IFACE_00876504(S28i, 28, int, ());

extern uint32_t gSndB11DD8_00876504;   // 0x00B11DD8

IFACE_00876504(S4v, 4, void, ());
IFACE_00876504(S37d, 37, void, (int));
IFACE_00876504(S6r, 6, uint32_t, ());
IFACE_00876504(S7r, 7, uint32_t, ());
IFACE_00876504(S35v, 35, void, (uint32_t, uint32_t, uint32_t));

struct sZero44_00876504
{
	uint32_t a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16;
	sZero44_00876504();
};

struct sRC_00876504 { uint32_t n; };
struct sWaveFmt_00876504 { uint16_t tag, channels; uint32_t rate, avgBytes; uint16_t align, bits; uint16_t cb; };
IFACE_00876504(S16b, 16, bool, ());
#include <string.h>
IFACE_00876504(S4p, 4, void *, ());
IFACE_00876504(S47b, 47, bool, ());
IFACE_00876504(S44b2, 44, bool, (int));
IFACE_00876504(S3cb, 3, void, (void *));
CIFACE_00876504(DSCreate, 3, long, (void *, void **, void *));
CIFACE_00876504(DSDup, 5, long, (void *, void **));
CIFACE_00876504(DSSetFormat2, 14, long, (void *));
CIFACE_00876504(DSPlay, 12, long, (uint32_t, uint32_t, uint32_t));
CIFACE_00876504(DSStop, 18, long, ());
extern void *gSndDS_00876504;   // 0x00B54088
extern "C" double __cdecl sqrt(double);

struct sDSDesc_00876504
{
	uint32_t size, flags, bytes, reserved;
	void *fmt;
	uint32_t guid[4];
};
struct sBufState_00876504
{
	uint32_t pad[0xC];
	uint32_t f30, f34;
};

struct SV3b_00876504
{
	void UpdateState_00876504();   // 0x008760C3
	bool M6603_00876504(void *src);
	bool M66D8_00876504(sDSDesc_00876504 *d);
	bool M6894_00876504(int v);
	bool M6A11_00876504(void **out);
	bool M6A7B_00876504();
	bool M6B22_00876504();
	bool M6BB1_00876504(bool f, int vol);
};






IFACE_00876504(S38b, 38, bool, ());
IFACE_00876504(S10u2, 10, uint32_t, ());
IFACE_00876504(S16p, 16, void *, ());
IFACE_00876504(S14d, 14, void, (void *, uint32_t));
IFACE_00876504(S49b, 49, bool, (int));
CIFACE_00876504(DSLock, 11, long, (uint32_t, uint32_t, void **, uint32_t *, void **, uint32_t *, uint32_t));
CIFACE_00876504(DSUnlock, 19, long, (void *, uint32_t, void *, uint32_t));
struct sFmt5_00876504 { uint32_t d[5]; };

struct SV2b_00876504
{
	bool M6504();
};

#pragma code_seg(".text$00876504")
bool SV2b_00876504::M6504()
{
    void *p1 = 0, *p2 = 0;
    uint32_t l1, l2;
    if (!((S3b *)FLD_00876504(void *, 0xD4))->m())
    {
        return true;
    }
    if (!FLD_00876504(void *, 0x18))
    {
        if (!((S38b *)this)->m())
        {
            return false;
        }
    }
    if (!((S9b *)FLD_00876504(void *, 0x18))->m() && !((S7v *)FLD_00876504(void *, 0x18))->m())
    {
        return false;
    }
    FLD_00876504(uint32_t, 0xA0) = ((S10u2 *)FLD_00876504(void *, 0x18))->m();
    FLD_00876504(sFmt5_00876504, 0xA4) = *(sFmt5_00876504 *)((S16p *)FLD_00876504(void *, 0x18))->m();
    if (!((S49b *)this)->m(0))
        goto fail;
    if (((DSLock *)FLD_00876504(void *, 0x80))->m(0, FLD_00876504(uint32_t, 0xA0), &p1, &l1, &p2, &l2, 0))
        goto fail;
    ((S14d *)FLD_00876504(void *, 0x18))->m(p1, FLD_00876504(uint32_t, 0xA0));
    if (((DSUnlock *)FLD_00876504(void *, 0x80))->m(p1, l1, p2, l2))
        goto fail;
    ((S8v *)FLD_00876504(void *, 0x18))->m();
    return true;
fail:
    ((S42v *)this)->m();
    return false;
}
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
