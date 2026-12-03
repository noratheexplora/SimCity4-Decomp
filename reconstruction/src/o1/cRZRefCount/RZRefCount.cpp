// flags: o1
// cRZRefCount and cRZUnknown (framework). AddRef is shared code placed from
// the Scion library (0x00968B60); RemoveRef is one folded copy for both.
#include "cRZRefCount.h"
#include "cRZUnknown.h"

#pragma code_seg(".text$0090D957")
cRZRefCount::cRZRefCount() : refCount(0)
{
}

#pragma code_seg(".text$0090D964")
cRZRefCount::~cRZRefCount()
{
}

#pragma code_seg(".text$0090D96B")
uint32_t cRZRefCount::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}

#pragma code_seg(".text$0090D981")
uint32_t cRZRefCount::RemoveRef()
{
	if (refCount > 0)
		--refCount;
	return refCount;
}

#pragma code_seg(".text$0090D990")
cRZUnknown::~cRZUnknown()
{
}

#pragma code_seg(".text$0090D997")
uint32_t cRZUnknown::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}

#pragma code_seg(".text$0090DA1E")
cRZUnknown::cRZUnknown() : refCount(0)
{
}

// (in another part of the framework's code)
#pragma code_seg(".text$009457C6")
bool cRZUnknown::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid == 1)  // GZIID_cIGZUnknown
	{
		*outPtr = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg()
