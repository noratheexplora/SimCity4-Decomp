// flags: o1
// cClass02AE197F (inferred; clsid 02AE197F): the property-file resource factory, a
// cGZPersistResourceFactory subclass (vtable 0x00AD9A54) whose resources hold a
// cGZPropertyFile (opened on the DB record in the format GetFormat reports).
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

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();   // 0x0090DDF1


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


// (stand-ins: the property-file object and the resource interface 0xA2ACE668)
class cGZPropertyFile
{
public:
	cGZPropertyFile();   // 0x0097F410
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Open(cIGZPersistDBSerialRecord *record);
	virtual bool OpenAs(cIGZPersistDBSerialRecord *record, uint32_t format);
	virtual bool OpenNewText(cIGZPersistDBSerialRecord *record);
	virtual bool OpenNewBinary(cIGZPersistDBSerialRecord *record);
	char pad[0x1c];
};

class cIGZPropertyHolder : public cIGZUnknown
{
public:
	virtual bool SetFromRead(cGZPropertyFile *file) = 0;
	virtual bool SetFromWrite(cGZPropertyFile *file) = 0;
	virtual bool Slot5() = 0;
	virtual bool IsText() = 0;
};

class cClass02AE197F : public cGZPersistResourceFactory
{
public:
	cClass02AE197F();   // 0x0097F0A6
	virtual ~cClass02AE197F() {}

protected:
	virtual bool CreateInstance(uint32_t type, uint32_t iid, void **outPtr);
	virtual bool SerialRead(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record);
	virtual bool SerialWrite(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record);
	virtual uint32_t GetFormat(cIGZPersistDBSerialRecord *record);   // 0x0097F074 (see f26_propfile.cpp)
};

#pragma code_seg(".text$0097F0A6")
cClass02AE197F::cClass02AE197F()
{
}

#pragma code_seg(".text$0097F0B8")
bool cClass02AE197F::CreateInstance(uint32_t type, uint32_t iid, void **outPtr)
{
	cIGZCOM *com = GZCOM();
	if (com)
		return com->GetClassObject(type, iid, outPtr);
	return false;
}

#pragma code_seg(".text$0097F439")
bool cClass02AE197F::SerialRead(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record)
{
	cIGZPropertyHolder *holder = 0;
	bool result = resource.QueryInterface(0xA2ACE668, reinterpret_cast<void **>(&holder));
	if (result)
	{
		uint32_t format = GetFormat(&record);
		if (format)
		{
			cGZPropertyFile *file = new cGZPropertyFile;
			file->AddRef();
			result = file->OpenAs(&record, format);
			if (result)
				result = holder->SetFromRead(file);
			file->Release();
		}
	}
	if (holder)
		holder->Release();
	return result;
}

#pragma code_seg(".text$0097F4C4")
bool cClass02AE197F::SerialWrite(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record)
{
	cIGZPropertyHolder *holder = 0;
	bool result = resource.QueryInterface(0xA2ACE668, reinterpret_cast<void **>(&holder));
	if (result)
	{
		bool text = holder->IsText();
		cGZPropertyFile *file = new cGZPropertyFile;
		file->AddRef();
		if (text)
			result = file->OpenNewText(&record);
		else
			result = file->OpenNewBinary(&record);
		if (result)
			result = holder->SetFromWrite(file);
		file->Release();
	}
	if (holder)
		holder->Release();
	return result;
}
#pragma code_seg()
