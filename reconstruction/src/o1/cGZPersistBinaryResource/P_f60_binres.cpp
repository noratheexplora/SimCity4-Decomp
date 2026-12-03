// flags: o1
// cGZPersistBinaryResource (inferred from Scion; vtable 0x00ADA4BC, interface
// cIGZPersistBinaryResource at +0x18 with vtable 0x00ADA4A4) and its factory
// cGZPersistBinaryResourceFactory (clsid 0x0A63DF8C, vtable 0x00ADA45C): a
// resource that is a plain byte buffer (type 0xCA63E2A3). Unlike Scion's, SetData
// returns a bool, and the base resource is 0x18 bytes.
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
	virtual void Rp24() = 0;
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
	virtual void Rp48() = 0;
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

class cGZPersistResourceF : public cIGZPersistResource
{
public:
	cGZPersistResourceF();   // 0x00975633
	virtual ~cGZPersistResourceF();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual cGZPersistResourceKey GetKey() const;
	virtual void SetKey(const cGZPersistResourceKey &key);
	virtual uint32_t GetType() const;
	virtual uint32_t GetGroup() const;
	virtual uint32_t GetInstance() const;
	virtual void SetType(uint32_t value);
	virtual void SetGroup(uint32_t value);
	virtual void SetInstance(uint32_t value);
	virtual uint32_t GetRefCount();

protected:
	uint32_t refCount;     // +0x04
	uint32_t key[4];       // +0x08
};

class cIGZPersistBinaryResource : public cIGZUnknown
{
public:
	virtual bool SetData(void *data, uint32_t length) = 0;
	virtual void *GetData() const = 0;
	virtual uint32_t GetDataLength() const = 0;
};

class cGZPersistBinaryResource : public cGZPersistResourceF, public cIGZPersistBinaryResource
{
public:
	cGZPersistBinaryResource();   // 0x00983FE4
	virtual ~cGZPersistBinaryResource();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool SetData(void *newData, uint32_t newLength);
	virtual void *GetData() const;
	virtual uint32_t GetDataLength() const;

protected:
	void *data;                  // +0x1C
	uint32_t allocatedLength;    // +0x20
	uint32_t length;             // +0x24
};

class cGZPersistBinaryResourceFactory : public cGZPersistResourceFactory
{
public:
	cGZPersistBinaryResourceFactory();   // 0x00983E3B
	virtual ~cGZPersistBinaryResourceFactory() {}

protected:
	virtual bool CreateInstance(uint32_t type, uint32_t iid, void **outPtr);
	virtual bool SerialRead(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record);
	virtual bool SerialWrite(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record);
};

#pragma code_seg(".text$00983D90")
bool cGZPersistBinaryResource::SetData(void *newData, uint32_t newLength)
{
	if (newData == NULL || newLength == 0)
	{
		if (data != NULL)
		{
			delete[] (char *)data;
			data = NULL;
		}
		length = 0;
		allocatedLength = 0;
	}
	else
	{
		if (allocatedLength < newLength)
		{
			allocatedLength = newLength;
			if (data != NULL)
				delete[] (char *)data;
			data = new char[allocatedLength];
		}
		length = newLength;
		memcpy(data, newData, newLength);
	}
	return true;
}

#pragma code_seg(".text$00983DFB")
bool cGZPersistBinaryResource::QueryInterface(uint32_t iid, void **outPtr)
{
	*outPtr = NULL;
	if (iid != 0xCA63D8E9)
		return cGZPersistResourceF::QueryInterface(iid, outPtr);
	*outPtr = static_cast<cIGZPersistBinaryResource *>(this);
	AddRef();
	return true;
}

#pragma code_seg(".text$00983E31")
uint32_t cGZPersistBinaryResource::AddRef()
{
	return cGZPersistResourceF::AddRef();
}

#pragma code_seg(".text$00983E36")
uint32_t cGZPersistBinaryResource::Release()
{
	return cGZPersistResourceF::Release();
}

#pragma code_seg(".text$00983E3B")
cGZPersistBinaryResourceFactory::cGZPersistBinaryResourceFactory()
{
}

#pragma code_seg(".text$00983E4D")
cGZPersistBinaryResource::~cGZPersistBinaryResource()
{
	SetData(NULL, 0);
}

#pragma code_seg(".text$00983FE4")
cGZPersistBinaryResource::cGZPersistBinaryResource() : data(NULL), allocatedLength(0), length(0)
{
}

#pragma code_seg(".text$00983EB9")
bool cGZPersistBinaryResourceFactory::SerialRead(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record)
{
	bool result = false;
	if (resource.GetType() == 0xCA63E2A3)
	{
		cIGZPersistBinaryResource *bin = NULL;
		if (resource.QueryInterface(0xCA63D8E9, reinterpret_cast<void **>(&bin)))
		{
			uint32_t size = record.GetSize();
			if (size > 0)
			{
				char *buffer = new char[size];
				if (record.GetFieldVoid(buffer, size) && bin->SetData(buffer, size))
					result = true;
				else
					result = false;
				delete[] buffer;
			}
			else if (size == 0)
				result = bin->SetData(NULL, 0);
		}
		if (bin)
			bin->Release();
	}
	return result;
}

#pragma code_seg(".text$00983F5A")
bool cGZPersistBinaryResourceFactory::SerialWrite(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record)
{
	bool result = false;
	if (resource.GetType() == 0xCA63E2A3)
	{
		cIGZPersistBinaryResource *bin = NULL;
		if (resource.QueryInterface(0xCA63D8E9, reinterpret_cast<void **>(&bin)))
		{
			void *data = bin->GetData();
			uint32_t size = bin->GetDataLength();
			if (data == NULL)
			{
				if (bin)
					bin->Release();
				return true;
			}
			if (size > 0)
				result = record.SetFieldVoid(bin->GetData(), size);
			else if (size == 0)
			{
				if (bin)
					bin->Release();
				return true;
			}
		}
		if (bin)
			bin->Release();
	}
	return result;
}

#pragma code_seg()
