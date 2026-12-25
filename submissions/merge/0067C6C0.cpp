//@@block 0067C380
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct I67_0067C380 { V1 V1 virtual void Release(); V1 V1 virtual void S14(int); V4 V1 virtual void S2c(int); V4 virtual void S40(int); V16 V1 V1 V1 virtual void S90(int); };
struct C67_0067C380 { V1 V1 V1 virtual bool GetClassObject(unsigned, unsigned, I67_0067C380**); };
struct Q67_0067C380 { V4 virtual void Post(I67_0067C380*, int); };
struct M67_0067C380 { V4 V1 virtual bool Get(unsigned, unsigned, Q67_0067C380**); };
struct SP67_0067C380 { Q67_0067C380* p; void Dtor(); };
struct S67_0067C380 { int m0; int m4; int m8; };
C67_0067C380* FUN_0090ddf1_0067C380();
M67_0067C380* FUN_008793ec_0067C380();
#pragma code_seg(".text$0067C380")
static __declspec(noinline) void FUN_0067c380_0067C380(int a, S67_0067C380* s, int e)
{
    I67_0067C380* p;
    if (FUN_0090ddf1_0067C380()->GetClassObject(0x46df45e7, 0x65297976, &p)) {
        SP67_0067C380 sp;
        sp.p = 0;
        M67_0067C380* m = FUN_008793ec_0067C380();
        if (m) m->Get(0x4fa845b, 0x652294c7, &sp.p);
        p->S14(a);
        p->S2c(s->m4);
        p->S40(s->m8);
        if (e) p->S90(e);
        sp.p->Post(p, 0);
        p->Release();
        sp.Dtor();
    }
}
#pragma code_seg()

#include <vector>
#include <algorithm>
#include "cRZAutoRefCount.h"

typedef unsigned int uint32_t;

class cISCProperty;
class cISCPropertyHolder
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outInterface) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool HasProperty(uint32_t id) = 0;                     // +0x0c
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual cISCProperty *GetProperty(uint32_t id) = 0;            // +0x24
};

class cISCResExemplar
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outInterface) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual cISCPropertyHolder *AsPropertyHolder() = 0;            // +0x24
};

// smart pointer whose assignment is not inlined
class cPropertyRef
{
public:
	cPropertyRef &operator=(cISCProperty *property);               // 0x005447B0

	cISCProperty *object;
};

struct tPropertyEntry
{
	// codegen-only: assigning to the member directly swaps ebx and ebp in both callers (26 lines)
	void SetProperty(cISCProperty *newProperty) { property = newProperty; }

	uint32_t id;
	cPropertyRef property;
};
struct tPropertyKey
{
	tPropertyKey(uint32_t propertyId) : field_0x04(0) { id = propertyId; }
	uint32_t id;
	int field_0x04;
};
struct tPropertyLess
{
	tPropertyLess() {}
	bool operator()(const tPropertyEntry &entry, const tPropertyKey &key) const { return entry.id < key.id; }
};

class cSCPropertyHolder
{
public:
	virtual bool RemoveProperty(uint32_t id, bool notify);         // 0x005FEBC0

	char pad_0x04[0x10];
	cISCResExemplar *cohort;                                       // +0x14
	std::vector<tPropertyEntry> properties;                        // +0x18
};
class cGZPersistResource
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void GetKey(S67_0067C380 *key);                   // +0x2c
	char pad_0x04[0x18];
};
class cSCResExemplar : public cGZPersistResource, public cSCPropertyHolder
{
public:
	virtual bool RemoveProperty(uint32_t id, bool notify);
};
class cSCCohort : public cGZPersistResource, public cSCPropertyHolder
{
public:
	virtual bool RemoveProperty(uint32_t id, bool notify);
};
#pragma code_seg(".text$0067C6C0")
// Removes a property. If the cohort has one with the same id, its property takes the place of the removed one.
bool cSCResExemplar::RemoveProperty(uint32_t id, bool notify)
{
	if (cSCPropertyHolder::RemoveProperty(id, notify))
	{
		std::vector<tPropertyEntry>::iterator last = properties.end();
		std::vector<tPropertyEntry>::iterator entry = std::lower_bound(properties.begin(), last, tPropertyKey(id), tPropertyLess());
		if (entry != last && entry->id == id)
		{
			if (cohort && cohort->AsPropertyHolder()->HasProperty(id))
				entry->SetProperty(cohort->AsPropertyHolder()->GetProperty(id));
			else
				properties.erase(entry);
		}
		if (notify)
		{
			S67_0067C380 key;     // type, group, instance
			key.m0 = 0;
			key.m4 = 0;
			key.m8 = 0;
			GetKey(&key);
			FUN_0067c380_0067C380(0x853d11f1, &key, (int)this);
		}
		return true;
	}
	return false;
}
#pragma code_seg()

#pragma code_seg(".text$0067C8C0")
bool cSCCohort::RemoveProperty(uint32_t id, bool notify)
{
	if (cSCPropertyHolder::RemoveProperty(id, notify))
	{
		std::vector<tPropertyEntry>::iterator last = properties.end();
		std::vector<tPropertyEntry>::iterator entry = std::lower_bound(properties.begin(), last, tPropertyKey(id), tPropertyLess());
		if (entry != last && entry->id == id)
		{
			if (cohort && cohort->AsPropertyHolder()->HasProperty(id))
				entry->SetProperty(cohort->AsPropertyHolder()->GetProperty(id));
			else
				properties.erase(entry);
		}
		if (notify)
		{
			S67_0067C380 key;     // type, group, instance
			key.m0 = 0;
			key.m4 = 0;
			key.m8 = 0;
			GetKey(&key);
			FUN_0067c380_0067C380(0xc53d10aa, &key, (int)this);
		}
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSCResExemplar/GM1342_0067C380_MU.cpp
// merge-vas: 0067C6C0 0067C8C0
