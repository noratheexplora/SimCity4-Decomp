// Adds an object to a manager that keeps it by id together with an empty cRZUnknownList. Slot 8 of the second base (vtable 0x00AAD9D8).
#include <map>
#include "gzcom.h"

// cRZAutoRefCount.h with the copy assignment of the out-of-line instantiation at 0x0054DB10
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other)
	{
		if (this != &other)
		{
			T *old = p;
			T *object = other.p;
			if (object != old)
			{
				if (object)
					object->AddRef();
				p = object;
				if (old)
					old->Release();
			}
		}
		return *this;
	}

	T *p;
};

class cIManagedObject : public cIGZUnknown
{
public:
	virtual uint32_t GetID() = 0;
	virtual void vfn_0x10() = 0;
	virtual bool vfn_0x14() = 0;         // must be true before the object can be added
	virtual bool vfn_0x18() = 0;         // true: vfn_0x38 of the manager is called for the new object
};

class cRZUnknownList : public cIGZUnknown
{
public:
	cRZUnknownList();                    // 0x0090DC0F
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

private:
	void *mElements[2];
};

struct tManagedEntry
{
	cRZAutoRefCount<cIManagedObject> mObject;
	cRZAutoRefCount<cIGZUnknown> mList;
};

class cIManagerPrimary
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual bool vfn_0x38(cIManagedObject *object, cRZUnknownList *list);

private:
	uint8_t pad_0x04[0x18];
};

class cIManager
{
public:
	virtual bool AddObject(cIManagedObject *object);
};

class cManager : public cIManagerPrimary, public cIManager
{
public:
	virtual bool AddObject(cIManagedObject *object);

private:
	uint8_t pad_0x20[0x20];
	std::map<uint32_t, tManagedEntry> mEntries;   // +0x40
};

#pragma code_seg(".text$006690D0")
bool cManager::AddObject(cIManagedObject *object)
{
	tManagedEntry entry;
	if (!object->vfn_0x14())
		return false;
	if (!object->GetID())
		return false;
	if (mEntries.find(object->GetID()) != mEntries.end())
		return false;
	entry.mObject = cRZAutoRefCount<cIManagedObject>(object);
	cRZUnknownList *list = new cRZUnknownList;
	entry.mList = cRZAutoRefCount<cIGZUnknown>(list);
	mEntries[object->GetID()] = entry;
	if (object->vfn_0x18())
		return vfn_0x38(object, list);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
