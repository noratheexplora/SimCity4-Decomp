// flags: o1
// cGZPersistResourceKeyFilter (vtable 0x00A8738C): the base resource-key
// filter, which includes every key; the by-type and by-group filters reuse
// its QueryInterface and Release. (IsKeyIncluded is the shared "return true"
// at 0x0091559A and is not defined here.)
#include "gzcom.h"

struct cGZPersistResourceKey;

class cIGZPersistResourceKeyFilter : public cIGZUnknown
{
public:
	virtual bool IsKeyIncluded(const cGZPersistResourceKey &key) = 0;
};

class cGZPersistResourceKeyFilter : public cIGZPersistResourceKeyFilter
{
public:
	virtual ~cGZPersistResourceKeyFilter() {}

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool IsKeyIncluded(const cGZPersistResourceKey &key);

protected:
	uint32_t refCount;   // +0x04
};

// (0x8865CD89: GZIID_cIGZPersistResourceKeyFilter)
#pragma code_seg(".text$0097458B")
bool cGZPersistResourceKeyFilter::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid == 0x8865CD89)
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

#pragma code_seg(".text$009745B0")
uint32_t cGZPersistResourceKeyFilter::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}

#pragma code_seg()
