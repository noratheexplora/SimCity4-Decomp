// flags: o1
// String resource (type 0x2026960B) classes and factory, framework text
// resources: cGZPersistStringResource (inferred) is a cRZString-like string
// (vtable 0x00ADA4F0) with the persist resource base at +0x14 (vtable
// 0x00ADA564), created by its factory (vtable 0x00AD8B14 + 0x34).
#include <stddef.h>
#include <string.h>
#include "gzcom.h"
#include "cIGZString.h"

#include <stddef.h>
#include <string.h>
#include "gzcom.h"

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cIGZPersistDBRecord : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey() = 0;
};

class cIGZPersistResource : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey() const = 0;
	virtual void SetKey(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t GetType() const = 0;
	virtual uint32_t GetGroup() const = 0;
	virtual uint32_t GetInstance() const = 0;
	virtual void SetType(uint32_t value) = 0;
	virtual void SetGroup(uint32_t value) = 0;
	virtual void SetInstance(uint32_t value) = 0;
	virtual uint32_t GetRefCount() = 0;
};

// (stand-in for the serial record: GetFieldVoid at +0x6C, SetFieldVoid at +0xCC,
// size at +0xD0)
class cIGZPersistDBSerialRecord : public cIGZUnknown
{
public:
	virtual void Rp3() = 0;
	virtual void Rp4() = 0;
	virtual void Rp5() = 0;
	virtual void Rp6() = 0;
	virtual void Rp7() = 0;
	virtual void Rp8() = 0;
	virtual void Rp9() = 0;
	virtual void Rp10() = 0;
	virtual void Rp11() = 0;
	virtual void Rp12() = 0;
	virtual void Rp13() = 0;
	virtual void Rp14() = 0;
	virtual void Rp15() = 0;
	virtual void Rp16() = 0;
	virtual void Rp17() = 0;
	virtual void Rp18() = 0;
	virtual void Rp19() = 0;
	virtual void Rp20() = 0;
	virtual void Rp21() = 0;
	virtual void Rp22() = 0;
	virtual void Rp23() = 0;
	virtual bool GetFieldString(cIGZString *s) = 0;
	virtual void Rp25() = 0;
	virtual void Rp26() = 0;
	virtual bool GetFieldVoid(void *data, uint32_t length) = 0;
	virtual void Rp28() = 0;
	virtual void Rp29() = 0;
	virtual void Rp30() = 0;
	virtual void Rp31() = 0;
	virtual void Rp32() = 0;
	virtual void Rp33() = 0;
	virtual void Rp34() = 0;
	virtual void Rp35() = 0;
	virtual void Rp36() = 0;
	virtual void Rp37() = 0;
	virtual void Rp38() = 0;
	virtual void Rp39() = 0;
	virtual void Rp40() = 0;
	virtual void Rp41() = 0;
	virtual void Rp42() = 0;
	virtual void Rp43() = 0;
	virtual void Rp44() = 0;
	virtual void Rp45() = 0;
	virtual void Rp46() = 0;
	virtual void Rp47() = 0;
	virtual bool SetFieldString(cIGZString *s) = 0;
	virtual void Rp49() = 0;
	virtual void Rp50() = 0;
	virtual bool SetFieldVoid(const void *data, uint32_t length) = 0;
	virtual uint32_t GetSize() = 0;
};

class cRZCriticalSection
{
public:
	cRZCriticalSection();     // 0x00930B91
	~cRZCriticalSection();    // 0x00930B02
	virtual uint32_t Release();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *data;
};

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount(T *q);   // 0x0096E773 (out of line)
	T *operator->() const { return p; }
	T *p;
};

class cIGZPersistResourceFactory : public cIGZUnknown
{
public:
	virtual bool CreateInstance(uint32_t type, uint32_t iid, void **outPtr, uint32_t n3, cIGZUnknown *ptr2) = 0;
	virtual bool CreateInstance(cIGZPersistDBRecord &record, uint32_t iid, void **outPtr, int32_t n2, cIGZUnknown *ptr2) = 0;
	virtual bool Read(cIGZPersistResource &resource, cIGZPersistDBRecord &record) = 0;
	virtual bool Write(const cIGZPersistResource &resource, cIGZPersistDBRecord &record) = 0;
};

class cGZPersistResourceFactory : public cIGZPersistResourceFactory
{
public:
	cGZPersistResourceFactory();
	virtual ~cGZPersistResourceFactory();

	virtual bool CreateInstance(cIGZPersistDBRecord &record, uint32_t iid, void **outPtr, int32_t n2, cIGZUnknown *ptr2);
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool CreateInstance(uint32_t type, uint32_t iid, void **outPtr, uint32_t n3, cIGZUnknown *ptr2);
	virtual bool Read(cIGZPersistResource &resource, cIGZPersistDBRecord &record);
	virtual bool Write(const cIGZPersistResource &resource, cIGZPersistDBRecord &record);

protected:
	virtual bool CreateInstance(uint32_t type, uint32_t iid, void **outPtr) = 0;
	virtual bool CreateInstance(cIGZPersistDBRecord &record, uint32_t iid, void **outPtr);
	virtual bool SerialRead(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record) = 0;
	virtual bool SerialWrite(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record) = 0;

	uint32_t refCount;                     // +0x04
	cRZCriticalSection criticalSection;    // +0x08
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

// the cRZString of the game code, with a plain (non-virtual) destructor
class cRZStringF : public cIGZString
{
public:
	cRZStringF();    // 0x00578390
	~cRZStringF();   // 0x00414250

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);
private:
	uint8_t data[0x10];
};

class cGZPersistStringResource : public cRZStringF, public cGZPersistResourceImpl
{
public:
	cGZPersistStringResource();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

class cGZPersistStringResourceFactory : public cGZPersistResourceFactory
{
public:
	virtual ~cGZPersistStringResourceFactory() {}
protected:
	virtual bool CreateInstance(uint32_t type, uint32_t iid, void **outPtr);
	virtual bool SerialRead(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record);
	virtual bool SerialWrite(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record);
};

#pragma code_seg(".text$0098407D")
bool cGZPersistStringResource::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid == 0x456B8F1D)
	{
		*outPtr = static_cast<cGZPersistResourceImpl *>(this);
		AddRef();
		return true;
	}
	return cRZStringF::QueryInterface(iid, outPtr);
}

#pragma code_seg(".text$009840A7")
bool cGZPersistStringResourceFactory::SerialRead(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record)
{
	if (resource.GetType() == 0x2026960B)
	{
		cIGZString *str = NULL;
		if (resource.QueryInterface(0x089B7DC8, reinterpret_cast<void **>(&str)))
		{
			bool result = record.GetFieldString(str);
			str->Release();
			return result;
		}
	}
	return false;
}

#pragma code_seg(".text$009840F5")
bool cGZPersistStringResourceFactory::SerialWrite(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record)
{
	if (resource.GetType() == 0x2026960B)
	{
		cIGZString *str = NULL;
		if (resource.QueryInterface(0x089B7DC8, reinterpret_cast<void **>(&str)))
		{
			bool result = record.SetFieldString(str);
			str->Release();
			return result;
		}
	}
	return false;
}

#pragma code_seg(".text$00984146")
cGZPersistStringResource::cGZPersistStringResource()
{
}

#pragma code_seg(".text$0098416A")
uint32_t cGZPersistStringResource::AddRef()
{
	return cGZPersistResourceImpl::AddRef();
}

#pragma code_seg(".text$00984172")
uint32_t cGZPersistStringResource::Release()
{
	return cGZPersistResourceImpl::Release();
}

#pragma code_seg(".text$0098419A")
bool cGZPersistStringResourceFactory::CreateInstance(uint32_t type, uint32_t iid, void **outPtr)
{
	if (type == 0x2026960B)
	{
		cIGZUnknown *resource = static_cast<cRZStringF *>(new cGZPersistStringResource);
		return resource->QueryInterface(iid, outPtr);
	}
	return false;
}

#pragma code_seg()
