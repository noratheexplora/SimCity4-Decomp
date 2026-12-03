// flags: o1
// EAX (IKsPropertySet) helper object of the DirectSound driver (names
// inferred): vtable 0xAC2F9C, slots 3..6.  +4 the IKsPropertySet, +8/+9/+0xA
// support flags, +0xC a dword.
#include <stddef.h>
#include "gzcom.h"

template <int N> struct SlotIdx {};
template <int N> struct CFill;
struct IComBase91
{
	virtual long __stdcall QI(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
};
template <int N> struct CFill : CFill<N - 1> { virtual void f(SlotIdx<N>) = 0; };
template <> struct CFill<3> : IComBase91 {};
#define CIFACE(name, slot, ret, args) struct name : CFill<slot> { virtual ret __stdcall m args = 0; }
CIFACE(IKsSet, 4, long, (const void *guid, uint32_t id, void *inst, uint32_t instLen, void *data, uint32_t dataLen));
CIFACE(IKsQuery, 5, long, (const void *guid, uint32_t id, uint32_t *support));

#define FLD(T, off) (*(T *)((char *)this + (off)))

extern const uint8_t kGuidAED030[16];   // 0x00AED030
extern const uint8_t kGuidB11E10[16];   // 0x00B11E10
extern const uint8_t kGuidB11E20[16];   // 0x00B11E20
extern const uint8_t kGuidB11E30[16];   // 0x00B11E30
extern const uint8_t kTabB11E40[27][16];   // 0x00B11E40

struct cEaxV91
{
	bool M91A6(IComBase91 *buf);
	bool M9262(uint32_t v);
	bool M9290(int v);
	bool M92D0(IComBase91 *buf, uint32_t v);
};

#pragma code_seg(".text$008791A6")
bool cEaxV91::M91A6(IComBase91 *buf)
{
	uint32_t support;
	if (!FLD(IComBase91 *, 4))
	{
		if (buf->QI(kGuidAED030, (void **)&FLD(IComBase91 *, 4)))
			return false;
		if (((IKsQuery *)FLD(IComBase91 *, 4))->m(kGuidB11E10, 0, &support))
			return false;
		if ((support & 2 | 1) == 3)
			FLD(uint8_t, 8) = 1;
		if (((IKsQuery *)FLD(IComBase91 *, 4))->m(kGuidB11E30, 1, &support))
			return false;
		if ((support & 2 | 1) != 3)
			return false;
		FLD(uint8_t, 9) = 1;
		if (((IKsQuery *)FLD(IComBase91 *, 4))->m(kGuidB11E20, 0, &support))
			return true;
		if ((support & 2 | 1) != 3)
			return false;
		((IKsSet *)FLD(IComBase91 *, 4))->m(kGuidB11E20, 0, 0, 0, &FLD(uint32_t, 0xC), 4);
		FLD(uint8_t, 0xA) = 1;
	}
	return true;
}

#pragma code_seg(".text$00879262")
bool cEaxV91::M9262(uint32_t v)
{
	if (FLD(uint8_t, 0xA))
	{
		if (((IKsSet *)FLD(IComBase91 *, 4))->m(kGuidB11E20, 0, 0, 0, &v, 4) >= 0)
			return true;
	}
	return false;
}

#pragma code_seg(".text$00879290")
bool cEaxV91::M9290(int v)
{
	if (!FLD(uint8_t, 8))
		return false;
	return ((IKsSet *)FLD(IComBase91 *, 4))->m(kGuidB11E10, 0, 0, 0, (void *)kTabB11E40[v % 27], 0x10) == 0;
}

#pragma code_seg(".text$008792D0")
bool cEaxV91::M92D0(IComBase91 *buf, uint32_t v)
{
	bool ok = false;
	if (!buf->QI(kGuidAED030, (void **)&buf))
	{
		ok = ((IKsSet *)buf)->m(kGuidB11E30, 1, 0, 0, &v, 4) == 0;
		buf->Release();
	}
	return ok;
}

#pragma code_seg()
