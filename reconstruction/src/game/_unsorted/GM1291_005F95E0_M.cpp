//@@block 005F95E0
#include "gzcom.h"
#include "cRZAutoRefCount.h"
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};
class cIGZPersistResourceManager : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **out, int a, int b) = 0;
};
struct cISCProperty
{
	virtual void s0();
	int value;     // +4
};
class cISCPropertyHolder
{
public:
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
	virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
	virtual cISCProperty *GetProperty(uint32_t id);   // +0x24
};
class cISCResExemplar : public cIGZUnknown
{
public:
	virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
	virtual cISCPropertyHolder *AsISCPropertyHolder();   // +0x1c
};
extern cIGZPersistResourceManager *DAT_00b43ca8;
#pragma code_seg(".text$005F95E0")
int *SC4GetExemplarProperty(uint32_t group, uint32_t instance, uint32_t id)
{
	cIGZPersistResourceManager *rm = DAT_00b43ca8;
	cGZPersistResourceKey key(0x6534284a, group, instance);
	cRZAutoRefCount<cISCResExemplar> ex;
	if (rm->GetResource(key, 0xa52160f5, (void **)&ex.p, 0, 0))
	{
		cISCProperty *prop = ex->AsISCPropertyHolder()->GetProperty(id);
		if (prop)
			return &prop->value;
	}
	return 0;
}
#pragma code_seg()


