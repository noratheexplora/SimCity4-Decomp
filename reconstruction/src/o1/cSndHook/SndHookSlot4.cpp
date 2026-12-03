// flags: o1
// The small reference counted hook object (vtable 0x00AD53EC, names inferred), slot 4 and the deleting destructor.
// (QueryInterface/AddRef/Release are in dec/w10_small.cpp.)
#include "gzcom.h"

class cISndHook : public cIGZUnknown
{
public:
	virtual bool Slot3(uint32_t a, uint32_t b) = 0;
	virtual bool Slot4(uint32_t a, uint32_t message, uint32_t c, uint32_t d, uint32_t e) = 0;
};

class cSndHook : public cISndHook
{
public:
	virtual ~cSndHook() {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Slot3(uint32_t a, uint32_t b);
	virtual bool Slot4(uint32_t a, uint32_t message, uint32_t c, uint32_t d, uint32_t e);
private:
	uint32_t refCount;
};

#pragma code_seg(".text$0094C835")
bool cSndHook::Slot4(uint32_t a, uint32_t message, uint32_t c, uint32_t d, uint32_t e)
{
	bool r;
	if (message != 0xA2BF8AD0)
		r = message == 0xA2BF8AD1;
	else
		r = true;
	return r;
}
#pragma code_seg()

