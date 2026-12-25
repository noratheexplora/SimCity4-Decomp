// codegen-only: string constructor inline and string interfaces without a vtable store; each was removed alone in
// this file (0.684 and 0.024 without it).
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#include "models/RZString.h"

// Slots from the class tables (vtable 00AB6FE4); offsets from the integrated getters.
class cSC4CatalogItem
{
public:
	cSC4CatalogItem();
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual const cIGZString *GetName() const;
	virtual const cIGZString *GetDescription() const;
	virtual int GetCost() const;
	virtual cIGZUnknown *GetIcon() const;
	virtual uint32_t GetItemType() const;
	virtual uint32_t GetItemID() const;
	virtual bool GetEnabled() const;
	virtual void SetEnabled(bool value);
	~cSC4CatalogItem();
protected:
	cRZString name;   // +0x04
	cRZString description;   // +0x18
	int cost;   // +0x2C
	cRZAutoRefCount<cIGZUnknown> icon;   // +0x30
	uint32_t itemType;   // +0x34
	uint32_t itemID;   // +0x38
	uint32_t refCount;   // +0x3C
	bool enabled;   // +0x40
};
#pragma code_seg(".text$0079B6B0")
cSC4CatalogItem::cSC4CatalogItem()
	: cost(0), itemType(0), itemID(0), refCount(0), enabled(true)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
