// flags: o1
// cRZMessage2Standard: the framework's general-purpose message (type, four
// data words, and optional string, object and serializable attachments).
// Method order follows Scion; the attachments are smart pointers, and
// messages come from a pool guarded by a critical section.
#include "gzcom.h"
#include "cRZAutoRefCount.h"

class cIGZString : public cIGZUnknown
{
};
class cIGZSerializable : public cIGZUnknown
{
};

class cRZCriticalSection
{
public:
	virtual ~cRZCriticalSection();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
};

// Locks a critical section for its lifetime. The constructor (0x0048C9F0,
// game code) stores a vtable pointer (0x00A8ED58), but the inlined destructor
// never re-stores it, so here the vtable slot is a plain member.
class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &cs);
	~cRZCriticalSectionHolder() { cs.Unlock(); }

private:
	const void *vtable;
	cRZCriticalSection &cs;
};

class cRZMessagePool
{
public:
	void *Alloc(uint32_t size);
	void Free(void *p);
};

extern cRZCriticalSection gMessagePoolLock;
extern cRZMessagePool gMessagePool;

class cIGZMessage2 : public cIGZUnknown
{
public:
	virtual bool Create(uint32_t iid, void **outPtr) const = 0;
	virtual uint32_t GetType() const = 0;
	virtual void SetType(uint32_t type) = 0;
	virtual bool operator==(const cIGZMessage2 &other) const = 0;
	virtual bool operator<(const cIGZMessage2 &other) const = 0;
};

class cIGZMessage2Standard : public cIGZMessage2
{
public:
	virtual bool GetHasData1() const = 0;
	virtual uint32_t GetData1() const = 0;
	virtual void *GetVoid1() const = 0;
	virtual void SetData1(uint32_t data) = 0;
	virtual void SetVoid1(void *data) = 0;
	virtual bool GetHasData2() const = 0;
	virtual uint32_t GetData2() const = 0;
	virtual void *GetVoid2() const = 0;
	virtual void SetData2(uint32_t data) = 0;
	virtual void SetVoid2(void *data) = 0;
	virtual bool GetHasData3() const = 0;
	virtual uint32_t GetData3() const = 0;
	virtual void *GetVoid3() const = 0;
	virtual void SetData3(uint32_t data) = 0;
	virtual void SetVoid3(void *data) = 0;
	virtual bool GetHasData4() const = 0;
	virtual uint32_t GetData4() const = 0;
	virtual void *GetVoid4() const = 0;
	virtual void SetData4(uint32_t data) = 0;
	virtual void SetVoid4(void *data) = 0;
	virtual bool GetHasString() const = 0;
	virtual bool GetString(uint32_t iid, void **outPtr) = 0;
	virtual void SetString(cIGZString *str) = 0;
	virtual bool GetHasIGZUnknown() const = 0;
	virtual cIGZUnknown *GetIGZUnknown() = 0;
	virtual void SetIGZUnknown(cIGZUnknown *unknown) = 0;
	virtual bool GetHasExtra() const = 0;
	virtual bool GetExtra(uint32_t iid, void **outPtr) = 0;
	virtual void SetExtra(cIGZSerializable *extra) = 0;
};

class cRZMessage2Standard : public cIGZMessage2Standard
{
public:
	cRZMessage2Standard();
	virtual ~cRZMessage2Standard();

	static void *operator new(unsigned int size);
	static void operator delete(void *p);

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType() const;
	virtual void SetType(uint32_t type);
	virtual bool operator==(const cIGZMessage2 &other) const;
	virtual bool operator<(const cIGZMessage2 &other) const;

	virtual bool GetHasData1() const;
	virtual uint32_t GetData1() const;
	virtual void *GetVoid1() const;
	virtual void SetData1(uint32_t data);
	virtual void SetVoid1(void *data);
	virtual bool GetHasData2() const;
	virtual uint32_t GetData2() const;
	virtual void *GetVoid2() const;
	virtual void SetData2(uint32_t data);
	virtual void SetVoid2(void *data);
	virtual bool GetHasData3() const;
	virtual uint32_t GetData3() const;
	virtual void *GetVoid3() const;
	virtual void SetData3(uint32_t data);
	virtual void SetVoid3(void *data);
	virtual bool GetHasData4() const;
	virtual uint32_t GetData4() const;
	virtual void *GetVoid4() const;
	virtual void SetData4(uint32_t data);
	virtual void SetVoid4(void *data);
	virtual bool GetHasString() const;
	virtual bool GetString(uint32_t iid, void **outPtr);
	virtual void SetString(cIGZString *str);
	virtual bool GetHasIGZUnknown() const;
	virtual cIGZUnknown *GetIGZUnknown();
	virtual void SetIGZUnknown(cIGZUnknown *unknown);
	virtual bool GetHasExtra() const;
	virtual bool GetExtra(uint32_t iid, void **outPtr);
	virtual void SetExtra(cIGZSerializable *extra);

protected:
	uint32_t refCount;
	uint8_t hasType : 1;
	uint8_t hasData1 : 1;
	uint8_t hasData2 : 1;
	uint8_t hasData3 : 1;
	uint8_t hasData4 : 1;
	uint8_t hasExtra : 1;
	uint8_t hasString : 1;
	uint8_t hasUnknown : 1;
	uint32_t type;
	void *data1;
	void *data2;
	void *data3;
	void *data4;
	cRZAutoRefCount<cIGZString> str;
	cRZAutoRefCount<cIGZUnknown> unknown;
	cRZAutoRefCount<cIGZSerializable> extra;
};

#pragma code_seg(".text$00913292")
bool cRZMessage2Standard::QueryInterface(uint32_t iid, void **outPtr)
{
	switch (iid)
	{
	case 1:  // GZIID_cIGZUnknown
		*outPtr = static_cast<cIGZUnknown *>(this);
		AddRef();
		return true;
	case 0x65297976:  // GZIID_cIGZMessage2
		*outPtr = static_cast<cIGZMessage2 *>(this);
		AddRef();
		return true;
	case 0xA52294B4:  // GZIID_cIGZMessage2Standard
		*outPtr = static_cast<cIGZMessage2Standard *>(this);
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$009132C1")
uint32_t cRZMessage2Standard::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}

#pragma code_seg(".text$009132DB")
void cRZMessage2Standard::SetType(uint32_t newType)
{
	type = newType;
	if (!newType)
		hasType = false;
	else
		hasType = true;
}

#pragma code_seg(".text$009133AB")
cRZMessage2Standard::~cRZMessage2Standard()
{
}

#pragma code_seg(".text$009133DA")
void *cRZMessage2Standard::operator new(unsigned int size)
{
	cRZCriticalSectionHolder lock(gMessagePoolLock);
	return gMessagePool.Alloc(size);
}

#pragma code_seg(".text$00913409")
void cRZMessage2Standard::operator delete(void *p)
{
	if (p)
	{
		cRZCriticalSectionHolder lock(gMessagePoolLock);
		gMessagePool.Free(p);
	}
}

#pragma code_seg(".text$00913438")
bool cRZMessage2Standard::GetString(uint32_t iid, void **outPtr)
{
	if (GetHasString())
		return str->QueryInterface(iid, outPtr);
	return false;
}

#pragma code_seg(".text$00913452")
void cRZMessage2Standard::SetString(cIGZString *p)
{
	if (p)
		hasString = true;
	else
		hasString = false;
	str = p;
}

#pragma code_seg(".text$0091346B")
void cRZMessage2Standard::SetIGZUnknown(cIGZUnknown *p)
{
	if (p)
		hasUnknown = true;
	else
		hasUnknown = false;
	unknown = p;
}

#pragma code_seg(".text$00913484")
bool cRZMessage2Standard::GetExtra(uint32_t iid, void **outPtr)
{
	if (GetHasExtra())
		return extra->QueryInterface(iid, outPtr);
	return false;
}

#pragma code_seg(".text$009134A1")
void cRZMessage2Standard::SetExtra(cIGZSerializable *p)
{
	if (p)
		hasExtra = true;
	else
		hasExtra = false;
	extra = p;
}

#pragma code_seg(".text$009134FF")
bool cRZMessage2Standard::Create(uint32_t iid, void **outPtr) const
{
	cRZMessage2Standard *msg = new cRZMessage2Standard;
	if (msg->QueryInterface(iid, outPtr))
	{
		msg->SetType(GetType());
		return true;
	}
	delete msg;
	return false;
}

// GetType() of other classes with the type at +0xC are the same function
#pragma code_seg(".text$009CEDE1")
uint32_t cRZMessage2Standard::GetType() const
{
	return type;
}

// GetVoid2() is the same function
#pragma code_seg(".text$009D4714")
uint32_t cRZMessage2Standard::GetData2() const
{
	return (uint32_t)data2;
}

#pragma code_seg()
