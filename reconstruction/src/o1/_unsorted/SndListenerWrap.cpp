// flags: o1
// DirectSound 3D listener service (class id 0x89D3D983; names inferred): thin
// wrappers over an inner object (+0x20 / +0x1C of the views below) that is
// queried for the 3D interface 0x5B30E7B3. See dec/f19_snd1.cpp for the
// notation (views, slot macros).
#include <stddef.h>
#include "gzcom.h"
#include <string.h>
#include <new>
#include "cRZAutoRefCount.h"

template <int N> struct SlotIdx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(SlotIdx<N>) = 0; };
template <> struct Fill<0> {};

#define IFACE(name, slot, ret, args) struct name : Fill<slot> { virtual ret m args = 0; }
#define FLD(T, off) (*(T *)((char *)this + (off)))

struct cIGZUnknownLike
{
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

IFACE(SlotQI, 0, bool, (uint32_t, void **));
template <int N> struct UFill : UFill<N - 1> { virtual void f(SlotIdx<N>) = 0; };
template <> struct UFill<3> : cIGZUnknownLike {};
#define UIFACE(name, slot, ret, args) struct name : UFill<slot> { virtual ret m args = 0; }
UIFACE(S3_iii, 3, void, (int, int, int));
UIFACE(S4_fff, 4, bool, (float, float, float));
UIFACE(S5_12i, 5, void, (int, int, int, int, int, int, int, int, int, int, int, int));
UIFACE(S6_12f, 6, bool, (float, float, float, float, float, float, float, float, float, float, float, float));
UIFACE(S7_i, 7, void, (int));
UIFACE(S8_f, 8, bool, (float));
UIFACE(S9_i, 9, void, (int));
UIFACE(S10_f, 10, bool, (float));
UIFACE(S11_i, 11, void, (int));
UIFACE(S12_f, 12, bool, (float));
IFACE(U7_fff, 7, void, (float, float, float));
IFACE(U9_6f, 9, void, (float, float, float, float, float, float));
IFACE(U5, 5, int, ());
IFACE(U6, 6, int, ());
IFACE(U8, 8, int, ());

struct LV
{
	void M5C47(int a, int b, int c);
	bool M5C84(float a, float b, float c);
	void M5CE2(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
	bool M5D3A(float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8, float a9, float a10, float a11, float a12);
	void M5DD7(int a);
	bool M5E0E(float a);
	void M5E5C(int a);
	bool M5E93(float a);
	void M5EE1(int a);
	bool M5F18(float a);
};
#pragma code_seg(".text$00875C47")
void LV::M5C47(int a, int b, int c)
{
	S3_iii *p = 0;
	bool ok = ((SlotQI *)FLD(void *, 0x1C))->m(0x5B30E7B3, (void **)&p);
	if (!ok)
	{
		if (p)
			p->Release();
		return;
	}
	p->m(a, b, c);
	if (p)
		p->Release();
}

#pragma code_seg(".text$00875C84")
bool LV::M5C84(float a, float b, float c)
{
	S4_fff *p = 0;
	if (!((SlotQI *)FLD(void *, 0x1C))->m(0x5B30E7B3, (void **)&p))
	{
		if (p)
			p->Release();
		return false;
	}
	bool r = p->m(a, b, c);
	if (p)
		p->Release();
	return r;
}

#pragma code_seg(".text$00875CE2")
void LV::M5CE2(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12)
{
	S5_12i *p = 0;
	bool ok = ((SlotQI *)FLD(void *, 0x1C))->m(0x5B30E7B3, (void **)&p);
	if (!ok)
	{
		if (p)
			p->Release();
		return;
	}
	p->m(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
	if (p)
		p->Release();
}

#pragma code_seg(".text$00875D3A")
bool LV::M5D3A(float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8, float a9, float a10, float a11, float a12)
{
	S6_12f *p = 0;
	if (!((SlotQI *)FLD(void *, 0x1C))->m(0x5B30E7B3, (void **)&p))
	{
		if (p)
			p->Release();
		return false;
	}
	bool r = p->m(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
	if (p)
		p->Release();
	return r;
}

#pragma code_seg(".text$00875DD7")
void LV::M5DD7(int a)
{
	S7_i *p = 0;
	bool ok = ((SlotQI *)FLD(void *, 0x1C))->m(0x5B30E7B3, (void **)&p);
	if (!ok)
	{
		if (p)
			p->Release();
		return;
	}
	p->m(a);
	if (p)
		p->Release();
}

#pragma code_seg(".text$00875E0E")
bool LV::M5E0E(float a)
{
	S8_f *p = 0;
	if (!((SlotQI *)FLD(void *, 0x1C))->m(0x5B30E7B3, (void **)&p))
	{
		if (p)
			p->Release();
		return false;
	}
	bool r = p->m(a);
	if (p)
		p->Release();
	return r;
}

#pragma code_seg(".text$00875E5C")
void LV::M5E5C(int a)
{
	S9_i *p = 0;
	bool ok = ((SlotQI *)FLD(void *, 0x1C))->m(0x5B30E7B3, (void **)&p);
	if (!ok)
	{
		if (p)
			p->Release();
		return;
	}
	p->m(a);
	if (p)
		p->Release();
}

#pragma code_seg(".text$00875E93")
bool LV::M5E93(float a)
{
	S10_f *p = 0;
	if (!((SlotQI *)FLD(void *, 0x1C))->m(0x5B30E7B3, (void **)&p))
	{
		if (p)
			p->Release();
		return false;
	}
	bool r = p->m(a);
	if (p)
		p->Release();
	return r;
}

#pragma code_seg(".text$00875EE1")
void LV::M5EE1(int a)
{
	S11_i *p = 0;
	bool ok = ((SlotQI *)FLD(void *, 0x1C))->m(0x5B30E7B3, (void **)&p);
	if (!ok)
	{
		if (p)
			p->Release();
		return;
	}
	p->m(a);
	if (p)
		p->Release();
}

#pragma code_seg(".text$00875F18")
bool LV::M5F18(float a)
{
	S12_f *p = 0;
	if (!((SlotQI *)FLD(void *, 0x1C))->m(0x5B30E7B3, (void **)&p))
	{
		if (p)
			p->Release();
		return false;
	}
	bool r = p->m(a);
	if (p)
		p->Release();
	return r;
}

#pragma code_seg()
