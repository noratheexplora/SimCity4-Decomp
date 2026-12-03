#pragma once
// cRZRefCount: a reference count with a virtual destructor (vtable 0x00ACE624).
// The constructor and destructor are out of line in the original.
#include "gzcom.h"

class cRZRefCount
{
public:
	cRZRefCount();            // 0x0090D957
	virtual ~cRZRefCount();   // 0x0090D964
	virtual uint32_t Release();
	virtual uint32_t AddRef();
	virtual uint32_t RemoveRef();
	virtual uint32_t RefCount();
protected:
	uint32_t refCount;
};
