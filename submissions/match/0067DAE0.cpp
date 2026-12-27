#include <vector>
#include <algorithm>

typedef unsigned int uint32_t;

class cISCProperty
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outInterface) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual uint32_t GetPropertyID() = 0;                          // +0x0c
};

class cIGZPropertyEnumerator
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outInterface) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual uint32_t Count() = 0;                                  // +0x0c
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void GetNext(uint32_t iid, void **outInterface) = 0;   // +0x30
};

class cISCPropertyHolder
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outInterface) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool HasProperty(uint32_t id) = 0;                     // +0x0c
	virtual bool GetPropertyList(cIGZPropertyEnumerator **outList) = 0;   // +0x10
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
	virtual cISCPropertyHolder *AsISCPropertyHolder() = 0;            // +0x24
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
	tPropertyEntry() {}

	uint32_t id;
	cPropertyRef property;
};
struct tPropertyLess
{
	tPropertyLess() {}   // the original pushes an uninitialised slot for the comparator: empty class with a constructor (as in 0067C6C0)
	bool operator()(const tPropertyEntry &a, const tPropertyEntry &b) const { return a.id < b.id; }
};

// class and member names as in 0067C6C0
class cSCResExemplarCohort
{
public:
	void GenerateCachedMap(std::vector<tPropertyEntry> *result);

	char pad_0x00[0x24];
	std::vector<tPropertyEntry> ownProperties;                     // +0x24
	cISCResExemplarCohort *cohort;                                       // +0x30
	std::vector<tPropertyEntry> properties;                        // +0x34
};

#pragma code_seg(".text$0067DAE0")
// Fills the list with the properties of the parent cohort and puts the own properties over them.
void cSCResExemplarCohort::GenerateCachedMap(std::vector<tPropertyEntry> *result)
{
	if (!result)
		result = &properties;
	if (!result)
		return;
	result->erase(result->begin(), result->end());
	if (cohort)
	{
		cIGZPropertyEnumerator *list = 0;
		if (cohort->AsISCPropertyHolder()->GetPropertyList(&list))
		{
			while (list->Count() > 0)
			{
				cISCProperty *property;
				list->GetNext(0x452160ec, (void **)&property);
				uint32_t id = property->GetPropertyID();
				tPropertyEntry entry;
				entry.id = id;
				std::vector<tPropertyEntry>::iterator last = result->end();
				std::vector<tPropertyEntry>::iterator found = std::lower_bound(result->begin(), last, entry, tPropertyLess());
				if (found != last && found->id == id)
					found->property = property;
				else
				{
					entry.property = property;
					result->insert(found, entry);
				}
				property->Release();
			}
			list->Release();
		}
	}
	for (std::vector<tPropertyEntry>::iterator it = ownProperties.begin(), end = ownProperties.end(); it != end; ++it)
	{
		std::vector<tPropertyEntry>::iterator last = result->end();
		std::vector<tPropertyEntry>::iterator found = std::lower_bound(result->begin(), last, *it, tPropertyLess());
		if (found != last && found->id == it->id)
			found->property = it->property;
		else
			result->insert(found, *it);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
