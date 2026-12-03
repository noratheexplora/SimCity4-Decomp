// flags: o1
// Buffer converter object of the first image family (inferred name
// cGZSCImageConv, the description string is "cSC3Buffer : "): a persist resource
// (vtable 0x00AD8F28, 0x38 bytes) holding a drawing buffer at +0x1C, a second
// service at +0x20 that it registers itself with, the buffer format at +0x24
// and a byte vector at +0x2C. Its interface at +0x18 (vtable 0x00AD8F10) is the
// buffer holder of f66_img.cpp.
#include <vector>
#include "gzcom.h"

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

struct tFmt
{
	uint32_t a, b;
	tFmt(int v);          // 0x0044A490
	tFmt(const tFmt &o) : a(o.a), b(o.b) {}
};

class cGZPersistResourceImpl : public cIGZUnknown
{
public:
	cGZPersistResourceImpl();    // 0x00975633
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x00975395
	virtual uint32_t AddRef();                                   // 0x009753B7
	virtual uint32_t Release();                                  // 0x009753C5
	virtual void GetKey(cGZPersistResourceKey *key);             // 0x009753EA
	virtual bool SetKey(const cGZPersistResourceKey &key);       // 0x00975402
	virtual bool Unused05();
	virtual bool Unused06();
	virtual bool Unused07();
	virtual bool Unused08();
	virtual bool Unused09();
	virtual bool SetInstance(uint32_t instance);                 // 0x0097541C
	virtual bool Unused11();
	virtual ~cGZPersistResourceImpl();   // 0x0097538E

	volatile uint32_t refCount;      // +4
	uint32_t field8;                 // +8
	cGZPersistResourceKey key;       // +0xC
};

class cGZCOMFwk
{
public:
	virtual bool v0(); virtual bool v1(); virtual bool v2();
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr);
};
cGZCOMFwk *GZCOM();   // 0x0090DDF1

// the second service (+0x20): slot 3 forwards queries, slot 4 takes the owner
class cIGZOwnerSvc : public cIGZUnknown
{
public:
	virtual bool QueryService(uint32_t iid, void **out) = 0;     // +0x0C
	virtual void SetOwner(void *owner) = 0;                      // +0x10
};

class cIGZServiceProvider : public cIGZUnknown
{
public:
	virtual bool QueryIt(uint32_t iid, void **out);
};

// the buffer holder interface at +0x18 (pure vtable 0x00AD8EA4)
class cIGZConvHolder
{
public:
	inline cIGZConvHolder() {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual cIGZUnknown *GetBuffer() = 0;       // +0x0C
	virtual bool Slot4() = 0;                   // +0x10
	virtual void SetBuffer(cIGZUnknown *b) = 0; // +0x14
};

class tNameSink;

class cGZSCImageConv : public cGZPersistResourceImpl, public cIGZConvHolder
{
public:
	cGZSCImageConv(tFmt f);          // 0x009780DC
	virtual ~cGZSCImageConv();       // 0x00978183

	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x00977309
	virtual uint32_t AddRef();                                   // 0x00983E31
	virtual uint32_t Release();                                  // 0x00983E36

	virtual cIGZUnknown *GetBuffer();                            // 0x009779C9
	virtual bool Slot4();                                        // 0x009BC0BD
	virtual void SetBuffer(cIGZUnknown *b);                      // 0x009779DF

	virtual bool Slot13(uint32_t a);                             // 0x009A5F1E
	virtual bool Describe(tNameSink *sink);                      // 0x009781EF
	virtual bool Slot15(uint32_t a);                             // 0x009A5F1E

protected:
	cIGZUnknown *buf;                // +0x1C
	cIGZOwnerSvc *owner;             // +0x20
	tFmt fmt;                        // +0x24
	std::vector<uint8_t> vec;        // +0x2C
};

#pragma code_seg(".text$00977309")
bool cGZSCImageConv::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid != 0x06F1568E)
	{
		if (cGZPersistResourceImpl::QueryInterface(iid, outPtr))
			return true;
		if (owner)
			return owner->QueryService(iid, outPtr);
		if (buf)
			return buf->QueryInterface(iid, outPtr);
		return false;
	}
	*outPtr = (cIGZConvHolder *)this;
	AddRef();
	return true;
}

void __cdecl RZSTLFree(void *p);    // 0x0090CF63

#pragma code_seg(".text$009780DC")
cGZSCImageConv::cGZSCImageConv(tFmt f) : buf(0), owner(0), fmt(3)
{
	fmt = f;
	GZCOM()->GetClassObject(0xC470D326, 0x20732180, (void **)&buf);
	if (buf)
	{
		buf->QueryInterface(0x12F, (void **)&owner);
		owner->SetOwner((cIGZConvHolder *)this);
	}
	else
		GZCOM()->GetClassObject(0xC470D325, 0x20732180, (void **)&buf);
}

#pragma code_seg(".text$00978183")
cGZSCImageConv::~cGZSCImageConv()
{
	if (owner)
	{
		owner->SetOwner(0);
		owner->Release();
		owner = 0;
	}
	if (buf)
	{
		buf->Release();
		buf = 0;
	}
}
#pragma code_seg()
