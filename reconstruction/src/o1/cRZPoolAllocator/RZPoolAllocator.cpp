// flags: o1
// The allocator interface (interface 0x3AE4BEAA) that hands out memory from
// the global message pool (vtable 0x00AD1DC0). Name inferred from its
// three allocation methods; AddRef/Release are the shared reference-count
// code at 0x00968B60/0x009223C9.
#include "gzcom.h"

class cRZMessagePool
{
public:
	void *Alloc(uint32_t size);                      // 0x005B9FC0
	void Free(void *p);                              // 0x00505190
	void *Realloc(void *p, uint32_t size);           // 0x0090CEA3
};
extern cRZMessagePool gMessagePoolB;                  // 0x00B629F8

class cIGZPoolAllocator : public cIGZUnknown
{
public:
	virtual void *Alloc(uint32_t size) = 0;
	virtual void Free(void *p) = 0;
	virtual void *Realloc(void *p, uint32_t size) = 0;
};

class cRZPoolAllocator : public cIGZPoolAllocator
{
public:
	virtual ~cRZPoolAllocator() {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void *Alloc(uint32_t size);
	virtual void Free(void *p);
	virtual void *Realloc(void *p, uint32_t size);
protected:
	uint32_t refCount;
};

#pragma code_seg(".text$00930528")
bool cRZPoolAllocator::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid == 0x3AE4BEAA)
		goto found;
	if (iid == 1)
	{
	found:
		*outPtr = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$0093057F")
void *cRZPoolAllocator::Alloc(uint32_t size)
{
	return gMessagePoolB.Alloc(size);
}

#pragma code_seg(".text$00930589")
void cRZPoolAllocator::Free(void *p)
{
	gMessagePoolB.Free(p);
}

#pragma code_seg(".text$00930593")
void *cRZPoolAllocator::Realloc(void *p, uint32_t size)
{
	return gMessagePoolB.Realloc(p, size);
}
#pragma code_seg()
