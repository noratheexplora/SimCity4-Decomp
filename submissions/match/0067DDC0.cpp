// cSCResExemplar: rebuilds the merged property list from the parent's properties and the exemplar's own (0x0067DDC0).
#include <vector>
#include <algorithm>

typedef unsigned int uint32_t;

// Smart pointer that keeps a reference while it holds an object.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount(T *object = 0) : mObject(object)
	{
		if (mObject)
			mObject->AddRef();
	}
	cRZAutoRefCount(const cRZAutoRefCount &other) : mObject(other.mObject)
	{
		if (mObject)
			mObject->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (mObject)
			mObject->Release();
	}
	cRZAutoRefCount &operator=(T *object)
	{
		T *old = mObject;
		if (object != old)
		{
			if (object)
				object->AddRef();
			mObject = object;
			if (old)
				old->Release();
		}
		return *this;
	}
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other)
	{
		if (&other != this)
			*this = other.mObject;
		return *this;
	}

private:
	T *mObject;
};

class cISCProperty
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t GetPropertyID();                               // +0x0C
};
class cIGZQueue
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t Count();                                       // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void Pop(uint32_t iid, void **out);                     // +0x30
};
class cISCPropertyHolder
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual bool GetPropertyList(cIGZQueue **properties);             // +0x10
};
class cISCResExemplarCohort
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual cISCPropertyHolder *AsISCPropertyHolder();                 // +0x24
};

struct cPropertyEntry
{
	cPropertyEntry() {}
	uint32_t mID;
	cRZAutoRefCount<cISCProperty> mProperty;
};
struct cPropertyEntryLess
{
	bool operator()(const cPropertyEntry &a, const cPropertyEntry &b) const { return a.mID < b.mID; }
};
typedef std::vector<cPropertyEntry> cPropertyList;

class cSCResExemplar
{
public:
	void MergeProperties(cPropertyList *merged);

	int pad_0x00[9];
	cPropertyList mProperties;         // +0x24
	cISCResExemplarCohort *mParent;          // +0x30
	cPropertyList mMergedProperties;   // +0x34
};

#pragma code_seg(".text$0067DDC0")
void cSCResExemplar::MergeProperties(cPropertyList *merged)
{
	if (!merged)
		merged = &mMergedProperties;
	if (!merged)
		return;
	merged->clear();
	merged->reserve(mProperties.size());
	if (mParent)
	{
		cIGZQueue *properties = 0;
		if (mParent->AsISCPropertyHolder()->GetPropertyList(&properties))
		{
			while (properties->Count() > 0)
			{
				cISCProperty *property;
				properties->Pop(0x452160ec, reinterpret_cast<void **>(&property));
				uint32_t id = property->GetPropertyID();
				cPropertyEntry entry;
				entry.mID = id;
				cPropertyEntryLess less;
				cPropertyList::iterator last = merged->end();
				cPropertyList::iterator it = std::lower_bound(merged->begin(), last, entry, less);
				if (it != last && it->mID == id)
					it->mProperty = property;
				else
				{
					entry.mProperty = property;
					merged->insert(it, entry);
				}
				property->Release();
			}
			properties->Release();
		}
	}
	for (cPropertyList::iterator own = mProperties.begin(), ownEnd = mProperties.end(); own != ownEnd; ++own)
	{
		cPropertyEntryLess less;
		cPropertyList::iterator last = merged->end();
		cPropertyList::iterator it = std::lower_bound(merged->begin(), last, *own, less);
		if (it != last && it->mID == own->mID)
			it->mProperty = own->mProperty;
		else
			merged->insert(it, *own);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
