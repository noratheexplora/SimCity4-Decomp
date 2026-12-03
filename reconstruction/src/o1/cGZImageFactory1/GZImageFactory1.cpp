// flags: o1
// Resource factory of the first image family (inferred name cGZImageFactory1;
// vtable 0x00AD8EE0, interface vtable 0x00AD8EBC at +0x10): creates the
// buffer converters of type 856DDBAC (cGZSCImageConv, see f79_tconv.cpp) and
// reads them from serial records. The interface at +0x10 holds the image
// loading front ends of the family with the target size at +4/+8.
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
	cGZPersistResourceFactory();         // 0x0097564D
	virtual ~cGZPersistResourceFactory();   // 0x00975428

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

struct tFmt
{
	uint32_t a, b;
	tFmt(int v);          // 0x0044A490
};

// the loader interface at +0x10 (pure vtable 0x00AD8E80)
class cIGZImageLoader1
{
public:
	inline cIGZImageLoader1() {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool LoadByName(const cIGZUnknown *name, void **out, uint32_t a, uint32_t b, uint32_t c, uint32_t d) = 0;   // +0x0C
	virtual bool Slot4(void *a, void *b) = 0;                          // +0x10
	virtual bool Slot5(void *a, void *b, uint32_t c) = 0;              // +0x14
	virtual bool Slot6(void *a, void *b, uint32_t c) = 0;              // +0x18
	virtual bool Slot7(void *a, void *b, uint32_t c) = 0;              // +0x1C
	virtual void SetSize(int32_t w, int32_t h) = 0;                    // +0x20
};

class cGZImageFactory1 : public cGZPersistResourceFactory, public cIGZImageLoader1
{
public:
	cGZImageFactory1();                  // 0x0097806D

	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x00977215
	virtual uint32_t AddRef();                                   // 0x0097E894
	virtual uint32_t Release();                                  // 0x0097DD20

	virtual bool LoadByName(const cIGZUnknown *name, void **out, uint32_t a, uint32_t b, uint32_t c, uint32_t d);   // 0x009790ED
	virtual bool Slot4(void *a, void *b);                          // 0x0093877E
	virtual bool Slot5(void *a, void *b, uint32_t c);              // 0x00977A06
	virtual bool Slot6(void *a, void *b, uint32_t c);              // 0x00977ADC
	virtual bool Slot7(void *a, void *b, uint32_t c);              // 0x00977E93
	virtual void SetSize(int32_t w, int32_t h);                    // 0x00978097

protected:
	virtual bool CreateInstance(uint32_t type, uint32_t iid, void **outPtr, uint32_t n3, cIGZUnknown *ptr2);   // 0x0090B9E7
	virtual bool CreateInstance(uint32_t type, uint32_t iid, void **outPtr);                   // 0x0090B2F6
	virtual bool SerialRead(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record);  // 0x009791B1
	virtual bool SerialWrite(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record); // 0x0093877E

	tFmt fmt;      // +0x14
};

#pragma code_seg(".text$0097806D")
cGZImageFactory1::cGZImageFactory1() : fmt(1)
{
}
#pragma auto_inline(off)
#pragma code_seg()
