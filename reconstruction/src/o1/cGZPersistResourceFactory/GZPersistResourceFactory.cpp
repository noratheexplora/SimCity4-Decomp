// flags: o1
// cGZPersistResourceFactory: the base of the resource factories. Unlike
// Scion's, creating a resource from a database record also reads it from the
// record (Read) before handing out the requested interface. (MSVC lays out
// overloaded virtuals in reverse order of declaration.)
#include <stddef.h>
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
	virtual void Unused03() = 0;
	virtual void SetKey(const cGZPersistResourceKey &key) = 0;
};

class cIGZPersistDBSerialRecord;

class cRZCriticalSection
{
public:
	virtual uint32_t Release();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *data;
};

// (no vptr is written when a local holder is destroyed; see cRZThreadSignal)
class __declspec(novtable) cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &ref);
	virtual ~cRZCriticalSectionHolder() { criticalSection.Unlock(); }
private:
	cRZCriticalSection &criticalSection;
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
	virtual ~cGZPersistResourceFactory() {}

	virtual bool CreateInstance(cIGZPersistDBRecord &record, uint32_t iid, void **outPtr, int32_t n2, cIGZUnknown *ptr2);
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

// (0x456B8F1D: GZIID_cIGZPersistResource)
#pragma code_seg(".text$0097554F")
bool cGZPersistResourceFactory::CreateInstance(cIGZPersistDBRecord &record, uint32_t iid, void **outPtr, int32_t n2, cIGZUnknown *ptr2)
{
	cRZCriticalSectionHolder lock(criticalSection);
	cIGZPersistResource *resource;
	bool result;

	if (n2 == 0 && ptr2 == NULL)
		result = CreateInstance(record.GetKey().type, 0x456B8F1D, reinterpret_cast<void **>(&resource));
	else
		result = CreateInstance(record.GetKey().type, 0x456B8F1D, reinterpret_cast<void **>(&resource), n2, ptr2);

	if (result)
	{
		resource->SetKey(record.GetKey());
		if (Read(*resource, record) && resource->QueryInterface(iid, outPtr))
			result = true;
		else
			result = false;
		resource->Release();
	}
	return result;
}

#pragma code_seg()
