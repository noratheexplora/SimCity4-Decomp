// flags: o1
// cGZPersistResourceImpl (inferred name): the common base of the persistable resource
// objects (vtable 0x00AD8BEC): an atomic reference count at +4 and the resource key at
// +0xC. The six stub slots are shared stubs of the original.
#include "gzcom.h"

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

int __cdecl RZAtomicAdd(volatile uint32_t *value, int delta);   // 0x00933015

class cGZPersistResourceImpl : public cIGZUnknown
{
public:
	cGZPersistResourceImpl();    // 0x00975633

	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x00975395
	virtual uint32_t AddRef();                                   // 0x009753B7
	virtual uint32_t Release();                                  // 0x009753C5
	virtual void GetKey(cGZPersistResourceKey *key);             // 0x009753EA
	virtual bool SetKey(const cGZPersistResourceKey &key);       // 0x00975402
	virtual bool Unused05();
	virtual bool Unused06();
	virtual bool Unused07();
	virtual bool Unused08();
	virtual bool Unused09();
	virtual bool SetInstance(uint32_t instance);                 // 0x0097541C
	virtual bool Unused11();
	virtual ~cGZPersistResourceImpl();   // 0x0097538E

	volatile uint32_t refCount;      // +4
	uint32_t field8;                 // +8
	cGZPersistResourceKey key;       // +0xC
};

#pragma code_seg(".text$0097538E")
cGZPersistResourceImpl::~cGZPersistResourceImpl()
{
}

#pragma code_seg(".text$00975395")
bool cGZPersistResourceImpl::QueryInterface(uint32_t iid, void **outPtr)
{
	switch (iid)
	{
	case 1:
	case 0x456B8F1D:
		*outPtr = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$009753B7")
uint32_t cGZPersistResourceImpl::AddRef()
{
	return RZAtomicAdd(&refCount, 1);
}

#pragma code_seg(".text$009753C5")
uint32_t cGZPersistResourceImpl::Release()
{
	uint32_t n = RZAtomicAdd(&refCount, -1);
	if (n > 0)
		return n;
	delete this;
	return 0;
}

#pragma code_seg(".text$009753EA")
void cGZPersistResourceImpl::GetKey(cGZPersistResourceKey *out)
{
	out->type = key.type;
	out->group = key.group;
	out->instance = key.instance;
}

#pragma code_seg(".text$00975402")
bool cGZPersistResourceImpl::SetKey(const cGZPersistResourceKey &in)
{
	key.type = in.type;
	key.group = in.group;
	key.instance = in.instance;
	return true;
}

#pragma code_seg(".text$0097541C")
bool cGZPersistResourceImpl::SetInstance(uint32_t instance)
{
	key.instance = instance;
	return true;
}

#pragma code_seg(".text$00975633")
cGZPersistResourceImpl::cGZPersistResourceImpl()
{
	refCount = 0;
	field8 = 0;
	key.type = 0;
	key.group = 0;
	key.instance = 0;
}
#pragma code_seg()
