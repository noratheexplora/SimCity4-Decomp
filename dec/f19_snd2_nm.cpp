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
	void Inc20();
	void Dec20();
	void Inc24();
	void Dec24();
	int Prio();
	bool Drop2C();
	void Fwd5A30(float a, float b, float c);
	void Fwd5A55(float a, float b, float c, float d, float e, float f);
	int Fwd5A90();
	int Fwd5A98();
	int Fwd5AA0();
	LV *Ctor();
	void Dtor();
	LV *DeletingDtor(uint32_t flags);
	bool QI(uint32_t iid, void **out);
};
struct sStr1C { void Init(); };   // 0x0087572D
extern void *gB540A0;   // 0x00B540A0


struct sInit1C
{
	uint32_t size;
	int a, b, c, d, e, f;
	sInit1C();
};

#pragma code_seg(".text$0087572D")
sInit1C::sInit1C()
{
	size = 0x1C;
	a = -1;
	b = -1;
	c = -1;
	d = -1;
	e = -1;
	f = -1;
}

#pragma code_seg(".text$00875784")
void LV::Inc20() { ++FLD(uint32_t, 0x20); }
#pragma code_seg(".text$00875788")
void LV::Dec20() { --FLD(uint32_t, 0x20); }
#pragma code_seg(".text$0087578C")
void LV::Inc24() { ++FLD(uint32_t, 0x24); }
#pragma code_seg(".text$00875790")
void LV::Dec24() { --FLD(uint32_t, 0x24); }
#pragma code_seg(".text$00875794")
int LV::Prio() { return 0x7A11E; }

#pragma code_seg(".text$00875A15")
bool LV::Drop2C()
{
	if (!FLD(cIGZUnknownLike *, 0x2C))
		return false;
	FLD(cIGZUnknownLike *, 0x2C)->Release();
	FLD(cIGZUnknownLike *, 0x2C) = 0;
	return true;
}

#pragma code_seg(".text$00875A30")
void LV::Fwd5A30(float a, float b, float c)
{
	((U7_fff *)FLD(void *, 0x20))->m(a, b, c);
}
#pragma code_seg(".text$00875A55")
void LV::Fwd5A55(float a, float b, float c, float d, float e, float f)
{
	((U9_6f *)FLD(void *, 0x20))->m(a, b, c, d, e, f);
}
#pragma code_seg(".text$00875A90")
int LV::Fwd5A90() { return ((U5 *)FLD(void *, 0x20))->m(); }
#pragma code_seg(".text$00875A98")
int LV::Fwd5A98() { return ((U6 *)FLD(void *, 0x20))->m(); }
#pragma code_seg(".text$0087579A")
bool LV::QI(uint32_t iid, void **out)
{
	if (iid == 1)
		*out = this;
	else if (iid == 0x49D28669)
		*out = this;
	else if (iid == 0x287FB697)
		*out = this ? (char *)this + 4 : 0;
	else if (iid == 0x406077D2)
		*out = this ? (char *)this + 0xC : 0;
	else if (iid == 0x5B30E7B3)
		*out = this ? (char *)this + 0x10 : 0;
	else
		return false;
	((cIGZUnknownLike *)this)->AddRef();
	return true;
}


struct sInit1CRaw { void Ctor(); };   // 0x0087572D

#pragma code_seg(".text$0087574B")
void LV::Dtor()
{
	FLD(uint32_t, 0) = 0xAC2A68;
	FLD(uint32_t, 4) = 0xAC2A34;
	FLD(uint32_t, 8) = 0xAC2A14;
	FLD(uint32_t, 0xC) = 0xAC29E8;
	FLD(uint32_t, 0x10) = 0xAC29B4;
	if (FLD(void *, 0x28))
	{
		operator delete(FLD(void *, 0x28));
		FLD(void *, 0x28) = 0;
	}
}

#pragma code_seg(".text$00875B12")
LV *LV::DeletingDtor(uint32_t flags)
{
	Dtor();
	if (flags & 1)
		operator delete(this);
	return this;
}

#pragma code_seg(".text$00875FFF")
int SndVolToDb(int v)
{
	if (v == 0)
		return -10000;
	if (v == 0x400)
		return 0;
	return v * 0x1770 / 0x400 - 0x1770;
}

struct cBufV
{
	bool QI(uint32_t iid, void **out);
};

#pragma code_seg(".text$00876028")
bool cBufV::QI(uint32_t iid, void **out)
{
	if (iid == 1)
		*out = this;
	else if (iid == 0x206077D2)
		*out = this;
	else if (iid == 0x49D28669)
		*out = this ? (char *)this + 4 : 0;
	else if (iid == 0x3B143F0A)
		*out = this ? (char *)this + 8 : 0;
	else if (iid == 0x5B34F0AF)
		*out = this ? (char *)this + 0xC : 0;
	else if (iid == 0x09D002D2)
		*out = this ? (char *)this + 0x10 : 0;
	else if (iid == 0xE9D00A9A)
		*out = this ? (char *)this + 0x14 : 0;
	else
		return false;
	((cIGZUnknownLike *)this)->AddRef();
	return true;
}

#pragma code_seg(".text$00875AA0")
int LV::Fwd5AA0() { return ((U8 *)FLD(void *, 0x20))->m(); }

#pragma code_seg(".text$00875F76")
LV *LV::Ctor()
{
	FLD(volatile uint32_t, 4) = 0xA93658;
	FLD(volatile uint32_t, 8) = 0xAC28A0;
	FLD(volatile uint32_t, 0xC) = 0xAC2AAC;
	FLD(volatile uint32_t, 0x10) = 0xAC2AD8;
	FLD(uint32_t, 0) = 0xAC2A68;
	FLD(uint32_t, 4) = 0xAC2A34;
	FLD(uint32_t, 8) = 0xAC2A14;
	FLD(uint32_t, 0xC) = 0xAC29E8;
	FLD(uint32_t, 0x10) = 0xAC29B4;
	FLD(uint32_t, 0x14) = 0;
	FLD(uint32_t, 0x18) = 0x09D2773A;
	FLD(uint32_t, 0x20) = 0;
	FLD(uint32_t, 0x24) = 0;
	FLD(uint32_t, 0x2C) = 0;
	FLD(uint32_t, 0x30) = 0;
	FLD(sInit1CRaw, 0x34).Ctor();
	FLD(uint32_t, 0x50) = 0;
	FLD(void *, 0x28) = operator new(0x60);
	memset(FLD(void *, 0x28), 0, 0x60);
	*(uint32_t *)FLD(void *, 0x28) = 0x60;
	return this;
}


#pragma code_seg(".text$00875C47")
void LV::M5C47(int a, int b, int c)
{
	cRZAutoRefCount<S3_iii> tmp;
	bool ok = ((SlotQI *)FLD(void *, 0x1C))->m(0x5B30E7B3, tmp.AsPPVoid());
	S3_iii *q = tmp;
	if (ok)
		q->m(a, b, c);
}

#pragma code_seg()
