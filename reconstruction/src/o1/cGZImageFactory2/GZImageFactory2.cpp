// flags: o1
// Resource factory of the second image family (inferred name cGZImageFactory2;
// vtable 0x00AD9774, interface vtable 0x00AD9740 at +0x10): creates the image
// converters (CreateConvA), reads/writes them through serial records (PutA/PutB
// of f73_bmp.cpp), and holds the image loading front ends (interface at +0x10:
// load/save through files, resources and streams) with a queue of requests.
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

// std::deque<uint32_t> (0x28 bytes), the library instances are called out of line
struct tDq
{
	char data[0x28];
	tDq();                                  // 0x00713E60
	~tDq();                                 // 0x0070FDD0
	void PushBack(const uint32_t &v);       // 0x00714630
};

// the loader interface at +0x10
class cIGZImageLoader
{
public:
	inline cIGZImageLoader() {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool LoadFile(uint32_t path, void **out, uint32_t c, uint32_t flags, uint32_t e) = 0;   // +0x0C
	virtual bool SaveFile(uint32_t path, void *src) = 0;                                          // +0x10
	virtual bool LoadResourceA(void *module, uint16_t id, void **out) = 0;                        // +0x14
	virtual bool LoadResourceB(void *a, void *b, uint32_t c, uint32_t d, uint32_t e) = 0;         // +0x18
	virtual bool LoadStream(void **out, void *stream, uint32_t u) = 0;                            // +0x1C
	virtual bool SaveStream(cIGZUnknown *a, void *b) = 0;                                         // +0x20
	virtual void SetDims(const uint32_t *p) = 0;                                                  // +0x24
	virtual bool PushRequest(uint32_t v) = 0;                                                     // +0x28
	virtual bool PopRequest() = 0;                                                                // +0x2C
	virtual uint32_t PeekRequest() = 0;                                                           // +0x30
};

class cGZImageFactory2 : public cGZPersistResourceFactory, public cIGZImageLoader
{
public:
	cGZImageFactory2();                  // 0x0097DBBE
	// (implicit virtual destructor, 0x0097DC2F)

	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x0097CE8A
	virtual uint32_t AddRef();                                   // 0x0097E894
	virtual uint32_t Release();                                  // 0x0097DD20

	virtual bool LoadFile(uint32_t path, void **out, uint32_t c, uint32_t flags, uint32_t e);   // 0x0097D889
	virtual bool SaveFile(uint32_t path, void *src);                                          // 0x0097D929
	virtual bool LoadResourceA(void *module, uint16_t id, void **out);                        // 0x0097DA48
	virtual bool LoadResourceB(void *a, void *b, uint32_t c, uint32_t d, uint32_t e);         // 0x0097D9D8
	virtual bool LoadStream(void **out, void *stream, uint32_t u);                            // 0x0097DAB7
	virtual bool SaveStream(cIGZUnknown *a, void *b);                                         // 0x0097DB01
	virtual void SetDims(const uint32_t *p);                                                  // 0x0097CF60
	virtual bool PushRequest(uint32_t v);                                                     // 0x0097DC42
	virtual bool PopRequest();                                                                // 0x0097DB7C
	virtual uint32_t PeekRequest();                                                           // 0x0097DB9D

protected:
	virtual bool CreateInstance(uint32_t type, uint32_t iid, void **outPtr);                   // 0x0097D833
	virtual bool SerialRead(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record);  // 0x0097CEB4
	virtual bool SerialWrite(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record); // 0x0097CF04

	tFmt fmt;      // +0x14
	tDq queue;     // +0x1C
};

#pragma auto_inline(off)
#pragma code_seg(".text$0097DBBE")
cGZImageFactory2::cGZImageFactory2() : fmt(3)
{
	uint32_t v = 2;
	queue.PushBack(v);
}

#pragma code_seg()
