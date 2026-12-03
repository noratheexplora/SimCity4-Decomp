// flags: o1
// QueryInterface implementations of the image converter / memory file classes
// (inferred).  Each answers one interface id and forwards the rest to the base.
#include "gzcom.h"

struct tUnk
{
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
};

// converter-like objects: interface at +0x18, a service pointer at +0x1C
struct tConvQI
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	char pad[0x18 - 4];
	char i18[4];          // +0x18
	tUnk *target;         // +0x1C
	bool BaseQI(uint32_t iid, void **out);   // 0x00975395
	bool QIa(uint32_t iid, void **out);
	bool QIb(uint32_t iid, void **out);
	bool QIc(uint32_t iid, void **out);
	bool QId(uint32_t iid, void **out);
	bool BaseQI2(uint32_t iid, void **out);   // 0x00975436
	bool BaseQI3(uint32_t iid, void **out);   // 0x009756AA
	bool QIe(uint32_t iid, void **out);
};

#pragma code_seg(".text$0097C6A3")
bool tConvQI::QIa(uint32_t iid, void **out)
{
	if (target && target->QueryInterface(iid, out))
		return true;
	if (iid != 0x22B9DA52)
		return BaseQI(iid, out);
	if (!out)
		return false;
	*out = i18;
	AddRef();
	return true;
}

#pragma code_seg(".text$0097DC7C")
bool tConvQI::QIb(uint32_t iid, void **out)
{
	if (target && target->QueryInterface(iid, out))
		return true;
	if (iid != 0x88696706)
		return BaseQI(iid, out);
	if (!out)
		return false;
	*out = i18;
	AddRef();
	return true;
}

#pragma code_seg(".text$0097CE8A")
bool tConvQI::QIc(uint32_t iid, void **out)
{
	if (iid == 0xA2C72982)
	{
		*out = this ? (char *)this + 0x10 : 0;
		AddRef();
		return true;
	}
	return BaseQI2(iid, out);
}

#pragma code_seg(".text$0097DCF6")
bool tConvQI::QId(uint32_t iid, void **out)
{
	if (iid == 0x08696779)
	{
		*out = this ? (char *)this + 0x10 : 0;
		AddRef();
		return true;
	}
	return BaseQI2(iid, out);
}

struct tObjP : cIGZUnknown
{
	virtual void s3() = 0;
	virtual void s4() = 0;
	virtual uint32_t TypeId() = 0;     // +0x14
	virtual bool Put(uint32_t a) = 0;  // +0x18
};

#pragma code_seg(".text$0097DD25")
bool __stdcall PutC(cIGZUnknown *s, uint32_t a)
{
	bool r = false;
	tObjP *obj;
	if (((tObjP *)s)->TypeId() == 0x686AA4B0 && s->QueryInterface(0x88696706, (void **)&obj))
	{
		r = obj->Put(a);
		obj->Release();
	}
	return r;
}

#pragma code_seg(".text$0097E2D4")
bool tConvQI::QIe(uint32_t iid, void **out)
{
	if (iid == 0xE90F85F3)
	{
		*out = this ? (char *)this + 0x10 : 0;
		AddRef();
		return true;
	}
	return BaseQI3(iid, out);
}
#pragma code_seg()
