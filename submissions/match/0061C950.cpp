//@@block 0061C950
#include <hash_map>
struct cGZPersistResourceKey_0061C950
{
	unsigned long type, group, instance;
	cGZPersistResourceKey_0061C950(unsigned long t, unsigned long g, unsigned long i) : type(t), group(g), instance(i) {}
};
struct cIGZPersistResourceManager_0061C950
{
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual bool GetResource(const cGZPersistResourceKey_0061C950 &key, void **resource);   // +0x18
};
struct IdHash_0061C950 { size_t operator()(unsigned long id) const { return id; } };
typedef std::hash_map<unsigned long, void *, IdHash_0061C950> cResourceCache_0061C950;
extern cIGZPersistResourceManager_0061C950 *gResourceManager_0061C950;   // 0xB45258
extern unsigned long gInstanceOffset_0061C950;                           // 0xB0B374
extern cResourceCache_0061C950 gResourceCache_0061C950;                  // 0xB45278
inline unsigned long AdjustInstance_0061C950(unsigned long id)
{
	return id + ((id & 0xf) ? 0 : gInstanceOffset_0061C950);
}
#pragma code_seg(".text$0061C950")
void *__stdcall GetCachedResource_0061C950(unsigned long id, unsigned long fallbackID)
{
	cResourceCache_0061C950::iterator it;
	unsigned long instance = AdjustInstance_0061C950(id);
	bool found;
	it = gResourceCache_0061C950.find(instance);
	if (it == gResourceCache_0061C950.end())
	{
		cGZPersistResourceKey_0061C950 key(0x7ab50e44, 0x1abe787d, instance);
		std::pair<cResourceCache_0061C950::iterator, bool> inserted = gResourceCache_0061C950.insert(cResourceCache_0061C950::value_type(instance, 0));
		it = inserted.first;
		found = gResourceManager_0061C950->GetResource(key, &(*inserted.first).second);
	}
	else
	{
		found = (*it).second != 0;
	}
	if (!found && fallbackID && fallbackID != id)
	{
		id = AdjustInstance_0061C950(fallbackID);
		it = gResourceCache_0061C950.find(id);
		if (it == gResourceCache_0061C950.end())
		{
			cGZPersistResourceKey_0061C950 key(0x7ab50e44, 0x1abe787d, id);
			std::pair<cResourceCache_0061C950::iterator, bool> inserted = gResourceCache_0061C950.insert(cResourceCache_0061C950::value_type(id, 0));
			it = inserted.first;
			gResourceManager_0061C950->GetResource(key, &(*inserted.first).second);
		}
		else
		{
			return (*it).second;
		}
	}
	return (*it).second;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
