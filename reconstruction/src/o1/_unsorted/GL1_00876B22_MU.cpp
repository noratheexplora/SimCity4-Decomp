// flags: o1
// Small methods of the sound stream/buffer class (service FDED7F31; names
// inferred). See dec/f19_snd1.cpp for the notation.
#include <stddef.h>
#include "gzcom.h"
#include <string.h>

template <int N> struct SlotIdx_00876B22 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(SlotIdx_00876B22<N>) = 0; };
template <> struct Fill<0> {};
#define IFACE_00876B22(name, slot, ret, args) struct name : Fill<slot> { virtual ret m args = 0; }
#define FLD_00876B22(T, off) (*(T *)((char *)this + (off)))
IFACE_00876B22(S23b, 23, bool, ());
IFACE_00876B22(S7v, 7, bool, ());
IFACE_00876B22(S42v, 42, void, ());
IFACE_00876B22(S8v, 8, void, ());
IFACE_00876B22(S3b, 3, bool, ());
IFACE_00876B22(S9b, 9, bool, ());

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

struct IComBase_00876B22
{
	virtual long __stdcall QI_00876B22(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
};
template <int N> struct CFill_00876B22 : CFill_00876B22<N - 1> { virtual void f(SlotIdx_00876B22<N>) = 0; };
template <> struct CFill_00876B22<3> : IComBase_00876B22 {};
#define CIFACE_00876B22(name, slot, ret, args) struct name : CFill_00876B22<slot> { virtual ret __stdcall m args = 0; }
CIFACE_00876B22(DSGetCurPos, 4, long, (uint32_t *, uint32_t *));
CIFACE_00876B22(DSGetPan, 7, long, (long *));
CIFACE_00876B22(DSGetFreq, 8, long, (uint32_t *));
CIFACE_00876B22(DSGetStatus, 9, long, (uint32_t *));
CIFACE_00876B22(DSSetCurPos, 13, long, (uint32_t));
CIFACE_00876B22(DSSetVol, 15, long, (long));
CIFACE_00876B22(DSSetPan, 16, long, (long));
CIFACE_00876B22(DSSetFreq, 17, long, (uint32_t));
extern "C" double __cdecl sqrt(double);
unsigned SndVolToDb_00876B22(int v);   // 0x00875FFF
IFACE_00876B22(S18b, 18, bool, ());
IFACE_00876B22(S28i, 28, int, ());

extern uint32_t gSndB11DD8_00876B22;   // 0x00B11DD8

IFACE_00876B22(S4v, 4, void, ());
IFACE_00876B22(S37d, 37, void, (int));
IFACE_00876B22(S6r, 6, uint32_t, ());
IFACE_00876B22(S7r, 7, uint32_t, ());
IFACE_00876B22(S35v, 35, void, (uint32_t, uint32_t, uint32_t));

struct sZero44_00876B22
{
	uint32_t a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16;
	sZero44_00876B22();
};

struct sRC_00876B22 { uint32_t n; };
struct sWaveFmt_00876B22 { uint16_t tag, channels; uint32_t rate, avgBytes; uint16_t align, bits; uint16_t cb; };
IFACE_00876B22(S16b, 16, bool, ());
#include <string.h>
IFACE_00876B22(S4p, 4, void *, ());
IFACE_00876B22(S47b, 47, bool, ());
IFACE_00876B22(S44b2, 44, bool, (int));
IFACE_00876B22(S3cb, 3, void, (void *));
CIFACE_00876B22(DSCreate, 3, long, (void *, void **, void *));
CIFACE_00876B22(DSDup, 5, long, (void *, void **));
CIFACE_00876B22(DSSetFormat2, 14, long, (void *));
CIFACE_00876B22(DSPlay, 12, long, (uint32_t, uint32_t, uint32_t));
CIFACE_00876B22(DSStop, 18, long, ());
extern void *gSndDS_00876B22;   // 0x00B54088
extern "C" double __cdecl sqrt(double);

struct sDSDesc_00876B22
{
	uint32_t size, flags, bytes, reserved;
	void *fmt;
	uint32_t guid[4];
};
struct sBufState_00876B22
{
	uint32_t pad[0xC];
	uint32_t f30, f34;
};

struct SV3b_00876B22
{
	void UpdateState_00876B22();   // 0x008760C3
	bool M6603_00876B22(void *src);
	bool M66D8_00876B22(sDSDesc_00876B22 *d);
	bool M6894_00876B22(int v);
	bool M6A11_00876B22(void **out);
	bool M6A7B_00876B22();
	bool M6B22();
	bool M6BB1_00876B22(bool f, int vol);
};


#pragma code_seg(".text$00876B22")
bool SV3b_00876B22::M6B22()
{
    bool a = ((S7v *)this)->m();
    if (FLD_00876B22(bool, 0x49))
    {
        return ((S47b *)this)->m();
    }
    for (int i = 0; (&FLD_00876B22(void *, 0x80))[i] && i < 8; i++)
        ((DSStop *)(&FLD_00876B22(void *, 0x80))[i])->m();
    FLD_00876B22(bool, 0x4C) = false;
    UpdateState_00876B22();
    if (a)
    {
        if (FLD_00876B22(void *, 0x78))
        {
            ((S3cb *)FLD_00876B22(void *, 0x78))->m(this);
        }
    }
    return true;
}
#pragma code_seg()
