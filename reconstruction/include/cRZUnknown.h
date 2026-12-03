#pragma once
// cRZUnknown: the framework's reference-counted cIGZUnknown implementation
// (vtable 0x00ACE638). Constructor and destructor are out of line.
#include "gzcom.h"

class cRZUnknown : public cIGZUnknown
{
public:
	cRZUnknown();             // 0x0090DA1E
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual ~cRZUnknown();    // 0x0090D990
	virtual uint32_t RemoveRef();
	virtual uint32_t RefCount() const;
protected:
	uint32_t refCount;
};
