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
#include <set>
#include <utility>
#include <string.h>
extern cRZCriticalSection gSndCS;   // 0x00B54098
struct LessU91 { bool operator()(const uint32_t &a, const uint32_t &b) const { return a < b; } };
typedef std::set<uint32_t, LessU91> tSndBufSet91;
extern tSndBufSet91 gSndBufs;   // 0x00B5408C
typedef std::_Rb_tree<uint32_t, uint32_t, std::_Identity<uint32_t>, LessU91, std::allocator<uint32_t> > SetTreeU91;
#pragma code_seg(".text$0087707E")
template<> std::pair<SetTreeU91::iterator, bool> SetTreeU91::insert_unique(const SetTreeU91::value_type &v)
{
	_Link_type y = this->_M_header._M_data;
	_Link_type x = _M_root();
	bool comp = true;
	while (x != 0)
	{
		y = x;
		comp = _M_key_compare(std::_Identity<uint32_t>()(v), _S_key(x));
		x = comp ? _S_left(x) : _S_right(x);
	}
	iterator j = iterator(y);
	if (comp)
	{
		if (j == begin())
			return std::pair<iterator, bool>(_M_insert(x, y, v), true);
		else
			--j;
	}
	if (_M_key_compare(_S_key(j._M_node), std::_Identity<uint32_t>()(v)))
		return std::pair<iterator, bool>(_M_insert(x, y, v), true);
	return std::pair<iterator, bool>(j, false);
}
#pragma code_seg()
struct cLIText { void Ctor(); };   // 0x00578390 (cBrowserString)
template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGameB
{
public:
	cRZSysServPtrGameB();
	~cRZSysServPtrGameB();
	T *srv;
};
class cIGZService106077D2 : public cIGZUnknown {};
struct cSndSvcPtr
{
	cSndSvcPtr();    // 0x007CE170
	~cSndSvcPtr();   // 0x007CE1A0
	void *p;
};
struct sCSInit { void Ctor(); };   // 0x00930B91
struct cNameTmp91 { void Ctor(const void *name); };   // 0x0040AE00
struct SVct
{
	SVct *Ctor();
	SVct *Ctor2(const void *name, int x);   // 0x008778A2
	void Dtor();                            // 0x00877A12
	bool M6990();                           // 0x00876990
	void M6A7B();                           // 0x00876A7B
	void M64B6();                           // 0x008764B6
};
struct sCSDtor91 { void Dtor(); };          // 0x00930B02
struct cLITextD { void Dtor(); };           // 0x00414250
struct IRelease91 { virtual void a0(); virtual void a1(); virtual void Release(); };
#pragma code_seg(".text$00877672")
SVct *SVct::Ctor()
{
	FLD(volatile uint32_t, 4) = 0xAC2BAC;
	FLD(volatile uint32_t, 8) = 0xAC2BC0;
	FLD(volatile uint32_t, 0xC) = 0xA943C0;
	FLD(volatile uint32_t, 0x10) = 0xAC2BDC;
	FLD(volatile uint32_t, 0x14) = 0xAC2BF0;
	FLD(volatile uint32_t, 0) = 0xAC2C88;
	FLD(volatile uint32_t, 4) = 0xAC2C70;
	FLD(volatile uint32_t, 8) = 0xAC2C54;
	FLD(volatile uint32_t, 0xC) = 0xAC2C44;
	FLD(volatile uint32_t, 0x10) = 0xAC2C30;
	FLD(volatile uint32_t, 0x14) = 0xAC2C18;
	FLD(volatile uint32_t, 0x18) = 0;
	FLD(cLIText, 0x1C).Ctor();
	FLD(uint32_t, 0x30) = 0;
	FLD(cLIText, 0x34).Ctor();
	FLD(bool, 0x48) = false;
	FLD(bool, 0x49) = false;
	FLD(bool, 0x4A) = false;
	FLD(bool, 0x4B) = false;
	FLD(bool, 0x4C) = false;
	FLD(bool, 0x4D) = false;
	FLD(bool, 0x4E) = false;
	FLD(bool, 0x4F) = false;
	FLD(uint32_t, 0x50) = 0x400;
	FLD(bool, 0x54) = false;
	FLD(uint32_t, 0x58) = 0;
	FLD(uint32_t, 0x5C) = 2;
	FLD(uint32_t, 0x60) = 0x40;
	FLD(sCSInit, 0x64).Ctor();
	FLD(bool, 0x6C) = false;
	FLD(void *, 0x78) = 0;
	FLD(void *, 0x7C) = 0;
	FLD(uint32_t, 0xA0) = 0;
	FLD(void *, 0xB8) = 0;
	FLD(bool, 0xBC) = false;
	FLD(uint32_t, 0xC0) = 1;
	FLD(uint32_t, 0xC4) = 0x100E0;
	FLD(uint32_t, 0xC8) = 0;
	FLD(bool, 0xCC) = false;
	FLD(void *, 0xD0) = 0;
	FLD(void *, 0xD4) = 0;
	for (int i = 0; i < 8; i++)
		FLD(void *, 0x80 + i * 4) = 0;
	memset(&FLD(char, 0xA4), 0, 0x14);
	cRZSysServPtrGameB<cIGZService106077D2, 0x106077D2, 0x23CECBA0> a;
	FLD(void *, 0xD0) = a.srv;
	cSndSvcPtr b;
	FLD(void *, 0xD4) = b.p;
	{
		cRZCriticalSectionHolder lock(gSndCS);
		gSndBufs.insert((uint32_t)this);
	}
	return this;
}
#pragma code_seg(".text$008778A2")
SVct *SVct::Ctor2(const void *name, int x)
{
	FLD(volatile uint32_t, 4) = 0xAC2BAC;
	FLD(volatile uint32_t, 8) = 0xAC2BC0;
	FLD(volatile uint32_t, 0xC) = 0xA943C0;
	FLD(volatile uint32_t, 0x10) = 0xAC2BDC;
	FLD(volatile uint32_t, 0x14) = 0xAC2BF0;
	FLD(volatile uint32_t, 0) = 0xAC2C88;
	FLD(volatile uint32_t, 4) = 0xAC2C70;
	FLD(volatile uint32_t, 8) = 0xAC2C54;
	FLD(volatile uint32_t, 0xC) = 0xAC2C44;
	FLD(volatile uint32_t, 0x10) = 0xAC2C30;
	FLD(volatile uint32_t, 0x14) = 0xAC2C18;
	FLD(volatile uint32_t, 0x18) = 0;
	FLD(cLIText, 0x1C).Ctor();
	FLD(uint32_t, 0x30) = 0;
	FLD(cNameTmp91, 0x34).Ctor(name);
	FLD(bool, 0x48) = false;
	FLD(bool, 0x49) = false;
	FLD(bool, 0x4A) = false;
	FLD(bool, 0x4B) = false;
	FLD(bool, 0x4C) = false;
	FLD(bool, 0x4D) = false;
	FLD(bool, 0x4E) = false;
	FLD(bool, 0x4F) = false;
	FLD(uint32_t, 0x50) = 0x400;
	FLD(bool, 0x54) = false;
	FLD(uint32_t, 0x58) = 0;
	FLD(uint32_t, 0x5C) = 1;
	FLD(uint32_t, 0x60) = 0x40;
	FLD(sCSInit, 0x64).Ctor();
	FLD(int, 0x7C) = x;
	FLD(uint32_t, 0xC0) = 1;
	FLD(bool, 0x6C) = false;
	FLD(void *, 0x78) = 0;
	FLD(uint32_t, 0xA0) = 0;
	FLD(void *, 0xB8) = 0;
	FLD(bool, 0xBC) = false;
	FLD(uint32_t, 0xC4) = 0x100E0;
	FLD(uint32_t, 0xC8) = 0;
	FLD(void *, 0xD0) = 0;
	FLD(void *, 0xD4) = 0;
	for (int i = 0; i < 8; i++)
		FLD(void *, 0x80 + i * 4) = 0;
	memset(&FLD(char, 0xA4), 0, 0x14);
	cRZSysServPtrGameB<cIGZService106077D2, 0x106077D2, 0x23CECBA0> a;
	FLD(void *, 0xD0) = a.srv;
	cSndSvcPtr b;
	FLD(void *, 0xD4) = b.p;
	{
		cRZCriticalSectionHolder lock(gSndCS);
		gSndBufs.insert((uint32_t)this);
	}
	return this;
}

#pragma code_seg(".text$00877A12")
void SVct::Dtor()
{
	FLD(uint32_t, 0) = 0xAC2C88;
	FLD(uint32_t, 4) = 0xAC2C70;
	FLD(uint32_t, 8) = 0xAC2C54;
	FLD(uint32_t, 0xC) = 0xAC2C44;
	FLD(uint32_t, 0x10) = 0xAC2C30;
	FLD(uint32_t, 0x14) = 0xAC2C18;
	{
		cRZCriticalSectionHolder lock(gSndCS);
	}
	if (M6990())
		M6A7B();
	{
		cRZCriticalSectionHolder lock(gSndCS);
		tSndBufSet91::iterator it = gSndBufs.find((uint32_t)this);
		if (it != gSndBufs.end())
			gSndBufs.erase(it);
	}
	M64B6();
	FLD(sCSDtor91, 0x64).Dtor();
	FLD(cLITextD, 0x34).Dtor();
	FLD(cLITextD, 0x1C).Dtor();
	if (FLD(IRelease91 *, 0x18))
		FLD(IRelease91 *, 0x18)->Release();
}

#pragma code_seg()

template class std::set<uint32_t, LessU91>;
