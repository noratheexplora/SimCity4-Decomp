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

typedef unsigned int uint32_t;

class cISCProperty
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outInterface) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual uint32_t GetPropertyID() = 0;                          // +0x0c
};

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
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void GetKey(S67_0067C380 *key) = 0;                   // +0x2c
};
class cISCResExemplarCohort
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
	virtual cISCPropertyHolder *AsISCPropertyHolder() = 0;          // +0x24
	virtual void vfn_0x28() = 0;
	virtual void GetKey(S67_0067C380 *key) = 0;                    // +0x2c
};

// smart pointer with a copy constructor and an assignment that tests for itself
class cPropertyRef
{
public:
	cPropertyRef() : object(0) {}
	cPropertyRef(const cPropertyRef &other) : object(other.object)
	{
		if (object)
			object->AddRef();
	}
	~cPropertyRef()
	{
		if (object)
			object->Release();
	}
	cPropertyRef &operator=(cISCProperty *property)
	{
		cISCProperty *old = object;
		if (property != old)
		{
			if (property)
				property->AddRef();
			object = property;
			if (old)
				old->Release();
		}
		return *this;
	}
	cPropertyRef &operator=(const cPropertyRef &other)
	{
		if (&other != this)
			*this = other.object;
		return *this;
	}

	cISCProperty *object;
};

struct tPropertyEntry
{
	uint32_t id;
	cPropertyRef property;
};
class cSCPropertyHolder
{
public:
	virtual void RemoveAllProperties(bool notify);                 // 0x005FF3C0

	char pad_0x04[4];
	std::vector<tPropertyEntry> ownProperties;                     // +0x08
	cISCResExemplarCohort *cohort;                                 // +0x14
	std::vector<tPropertyEntry> properties;                        // +0x18
};
class cGZPersistResource { public: virtual void vfn_0x00(); char pad_0x04[0x14]; };   // vtable 0x00AD8BEC, not used here
class cSCResExemplarCohort : public cISCResExemplarCohort, public cGZPersistResource, public cSCPropertyHolder   // property holder at +0x1c
{
public:
	virtual void RemoveAllProperties(bool notify);
};
// A property that the cohort has too gets the cohort's value, every other one is removed.
// The loop goes on with a second iterator, "entry = next" in the for header as in the matched 0x006D2A20 (not exact without it) and
// "next = erase(entry)" as in the matched 0x0050F2C0. With ++entry in the first arm cl keeps entry + 8 as a second loop variable,
// which the original does not have.
#pragma code_seg(".text$0067C7B0")
void cSCResExemplarCohort::RemoveAllProperties(bool notify)
{
	bool changed = !ownProperties.empty();
	cSCPropertyHolder::RemoveAllProperties(notify);
	for (std::vector<tPropertyEntry>::iterator entry = properties.begin(), next; entry != properties.end(); entry = next)
	{
		if (cohort && cohort->AsISCPropertyHolder()->HasProperty(entry->id))
		{
			entry->property = cohort->AsISCPropertyHolder()->GetProperty(entry->id);
			next = entry + 1;
		}
		else
			next = properties.erase(entry);
	}
	if (changed && notify)
	{
		S67_0067C380 key;     // type, group, instance
		key.m0 = 0;
		key.m4 = 0;
		key.m8 = 0;
		GetKey(&key);
		FUN_0067c380_0067C380(0x853d11f1, &key, reinterpret_cast<int>(this));
	}
}
#pragma code_seg()
class cSCResExemplar : public cISCResExemplar, public cGZPersistResource, public cSCPropertyHolder   // property holder at +0x1c
{
public:
	virtual void RemoveAllProperties(bool notify);
};
#pragma code_seg(".text$0067C9B0")
void cSCResExemplar::RemoveAllProperties(bool notify)
{
	bool changed = !ownProperties.empty();
	cSCPropertyHolder::RemoveAllProperties(notify);
	for (std::vector<tPropertyEntry>::iterator entry = properties.begin(), next; entry != properties.end(); entry = next)
	{
		if (cohort && cohort->AsISCPropertyHolder()->HasProperty(entry->id))
		{
			entry->property = cohort->AsISCPropertyHolder()->GetProperty(entry->id);
			next = entry + 1;
		}
		else
			next = properties.erase(entry);
	}
	if (changed && notify)
	{
		S67_0067C380 key;     // type, group, instance
		key.m0 = 0;
		key.m4 = 0;
		key.m8 = 0;
		GetKey(&key);
		FUN_0067c380_0067C380(0xc53d10aa, &key, reinterpret_cast<int>(this));
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSCResExemplar/GM1342_0067C380_MU.cpp
// merge-vas: 0067C7B0 0067C9B0
