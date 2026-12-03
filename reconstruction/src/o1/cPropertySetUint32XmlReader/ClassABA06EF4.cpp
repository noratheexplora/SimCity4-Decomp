// flags: o1
// cClassABA06EF4 (director 0x9B2D3D2F class; constructor 0x00935E15, size 0x30,
// vtable 0x00AD22C4, second interface at +4 vtable 0x00AD22B4). Inferred name
// cABA06EF4Impl: it holds an ini-file entry table (+0x10) and a name (+0x1C).
#include "gzcom.h"

struct cIniEntries48 { cIniEntries48(); ~cIniEntries48(); char d[0xC]; };   // 0x0081D200 / 0x0081D1B0
struct cStrBuf48 { cStrBuf48(); ~cStrBuf48(); char d[0x14]; };              // 0x00578390 / 0x00414250

class cIFaceB
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void Slot3() = 0;
};

class __declspec(novtable) cIPrimA
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void Slot3() = 0;
	virtual void Slot4() = 0;
	virtual void Slot5() = 0;
	virtual void Slot6() = 0;
	virtual void Slot7() = 0;
	virtual void Slot8() = 0;
	virtual void Slot9() = 0;
	virtual void Slot10() = 0;
	virtual bool Slot11(uint32_t, uint32_t, uint32_t, uint32_t) = 0;
};

struct cRC48 { int32_t refCount; cRC48() : refCount(0) {} };
struct cPtr48 { cIGZUnknown *p; cPtr48() : p(0) {} ~cPtr48() { if (p) p->Release(); } };

class cABA06EF4Impl : public cIPrimA, public cIFaceB, public cRC48
{
public:
	cABA06EF4Impl();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Slot3();
	virtual void Slot4();
	virtual void Slot5();
	virtual void Slot6();
	virtual void Slot7();
	virtual void Slot8();
	virtual void Slot9();
	virtual void Slot10();
	virtual bool Slot11(uint32_t, uint32_t, uint32_t, uint32_t);
	virtual ~cABA06EF4Impl();
protected:
	cPtr48 owner;
	cIniEntries48 entries;
	cStrBuf48 name;
};

#pragma code_seg(".text$00935E15")
cABA06EF4Impl::cABA06EF4Impl()
{
}

#pragma code_seg(".text$00935E48")
bool cABA06EF4Impl::QueryInterface(uint32_t iid, void **outPtr)
{
	switch (iid)
	{
	case 1:
	case 0xCBA0711A:
		*outPtr = (cIFaceB *)this;
		AddRef();
		return true;
	case 0x4B6B9C9B:
		*outPtr = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$00935E89")
uint32_t cABA06EF4Impl::Release()
{
	if (refCount == 1)
	{
		delete this;
		return 0;
	}
	return --refCount;
}

#pragma code_seg(".text$00935EA0")
bool cABA06EF4Impl::Slot11(uint32_t, uint32_t, uint32_t, uint32_t)
{
	return true;
}

#pragma code_seg(".text$00935EFA")
cABA06EF4Impl::~cABA06EF4Impl()
{
}
#pragma code_seg()
