// flags: o1
// cHTMLDocument_009059FC: register an item under a name in the named-item map at +0x198
// (names inferred).  0x009059FC.
#include <map>
#include <vector>
#include "gzcom.h"
#include <string>
#include "cIGZString.h"
#include "cRZString.h"

struct cHtmlItem_009059FC
{
	virtual bool Accepts(void *source);
};
struct NamedItems_009059FC
{
	void *source;
	std::vector<cHtmlItem_009059FC *> items;
	uint32_t state;
	NamedItems_009059FC() : source(0), state(0) {}
};
typedef std::map<cRZString, NamedItems_009059FC> NamedItemMap_009059FC;
struct cLock_009059FC
{
	virtual void vfn_0x00_009059FC();
	virtual void Enter();
	virtual void Leave();
};
struct cSvc_009059FC
{
	virtual void vfn_0x00_009059FC(); virtual void vfn_0x04_009059FC(); virtual void vfn_0x08_009059FC(); virtual void vfn_0x0c_009059FC();
	virtual void vfn_0x10_009059FC(); virtual void vfn_0x14_009059FC(); virtual void vfn_0x18_009059FC(); virtual void vfn_0x1c_009059FC();
	virtual void vfn_0x20_009059FC(); virtual void vfn_0x24_009059FC(); virtual void vfn_0x28_009059FC(); virtual void vfn_0x2c_009059FC();
	virtual void vfn_0x30_009059FC(); virtual void vfn_0x34_009059FC(); virtual void vfn_0x38_009059FC(); virtual void vfn_0x3c_009059FC();
	virtual void vfn_0x40_009059FC();
	virtual void Notify(const cRZString &name, void *sender, int a, int b, int c);   // +0x44
};

class cHTMLDocument_009059FC
{
public:
	virtual void vfn_0x00_009059FC(); virtual void vfn_0x04_009059FC(); virtual void vfn_0x08_009059FC(); virtual void vfn_0x0c_009059FC();
	virtual void vfn_0x10_009059FC(); virtual void vfn_0x14_009059FC(); virtual void vfn_0x18_009059FC(); virtual void vfn_0x1c_009059FC();
	virtual void vfn_0x20_009059FC(); virtual void vfn_0x24_009059FC(); virtual void vfn_0x28_009059FC(); virtual void vfn_0x2c_009059FC();
	virtual void vfn_0x30_009059FC(); virtual void vfn_0x34_009059FC(); virtual void vfn_0x38_009059FC();
	virtual void vfn_0x3c_009059FC(int value);
	void RegisterItem(cHtmlItem_009059FC *item, const cRZString &name);   // vtable slot 16, called on the outer object

	char base_0x04[0x30 - 0x04];
	cSvc_009059FC *service;             // +0x30
	cLock_009059FC lock;                // +0x34
	char pad_0x38[0x198 - 0x38];
	NamedItemMap_009059FC namedItems;   // +0x198
};

#pragma code_seg(".text$009059FC")
void cHTMLDocument_009059FC::RegisterItem(cHtmlItem_009059FC *item, const cRZString &name)
{
	lock.Enter();
	NamedItemMap_009059FC::iterator it = namedItems.find(name);
	if (it != namedItems.end())
	{
		void *source = (*it).second.source;
		if (source)
		{
			if (item->Accepts(source))
				vfn_0x3c_009059FC(0);
		}
		else
			(*it).second.items.push_back(item);
		lock.Leave();
	}
	else
	{
		std::pair<NamedItemMap_009059FC::iterator, bool> result;
		result = namedItems.insert(NamedItemMap_009059FC::value_type(name, NamedItems_009059FC()));
		if (result.second)
			(*result.first).second.items.push_back(item);
		lock.Leave();
		service->Notify(name, base_0x04, 3, 0, 1);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
