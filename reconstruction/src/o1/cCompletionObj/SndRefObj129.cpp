// flags: o1
// A small reference-counted COM-style object of the sound message service
// (vtable 0x00AD725C, 4 slots: QueryInterface, AddRef, Release, one stub
// taking a single argument). Names inferred. The explicit non-virtual
// destructor is why Release stores the vtable pointer before freeing.
#include "gzcom.h"

class cSndRefObj129
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Notify(uint32_t unused);
	~cSndRefObj129() {}

	uint32_t refCount;
};

#pragma code_seg(".text$00968B3B")
bool cSndRefObj129::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid == 0x1B3637C6)
		goto ok;
	if (iid == 1)
	{
ok:
		*outPtr = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$00968C3B")
uint32_t cSndRefObj129::Release()
{
	if (--refCount == 0)
	{
		delete this;
		return 0;
	}
	return refCount;
}

#pragma code_seg()
