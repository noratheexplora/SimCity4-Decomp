// flags: o1
// cGZPersistResourceManager (clsid 0x656B8F27, interface cIGZPersistResourceManager
// 0x656B8EFC; primary vtable 0x00AD89D0, cRZSystemService base at +4 with
// vtable 0x00AD899C, cRZUnknown base at +8 with 0x00AD8984): the resource
// manager. It keeps the registered resources, the object factories and a
// deque of database segments, each behind a critical section of its own.
// The interface follows gzcom-dll's cIGZPersistResourceManager; overloads are
// listed in the order the compiler lays them out (reversed per group), which
// the primary vtable confirms. Names marked (inferred) come from evidence.
#include <stddef.h>
#include <deque>
#include <list>
#include <algorithm>
#include "cRZUnknown.h"
#include "cRZAutoRefCount.h"

struct cGZPersistResourceKey
{
	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
	cGZPersistResourceKey(uint32_t type, uint32_t group, uint32_t instance) : type(type), group(group), instance(instance) {}
	cGZPersistResourceKey(const cGZPersistResourceKey &other)
	{
		type = other.type;
		group = other.group;
		instance = other.instance;
	}
	cGZPersistResourceKey &operator=(const cGZPersistResourceKey &other)
	{
		type = other.type;
		group = other.group;
		instance = other.instance;
		return *this;
	}
	friend bool operator==(const cGZPersistResourceKey &left, const cGZPersistResourceKey &right)
	{
		return left.type == right.type && left.group == right.group && left.instance == right.instance;
	}

	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cIGZSystemService : public cIGZUnknown
{
public:
	virtual uint32_t GetServiceID() = 0;
	virtual void SetServiceID(uint32_t id) = 0;
	virtual int32_t GetServicePriority() = 0;
	virtual bool IsServiceRunning() = 0;
	virtual void SetServiceRunning(bool running) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnTick(int32_t totalTickFrames) = 0;
	virtual bool OnIdle(int32_t totalIdleFrames) = 0;
	virtual int32_t GetServiceTickPriority() = 0;
};

class cRZSystemService : public cIGZSystemService, public cRZUnknown
{
public:
	virtual ~cRZSystemService();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual uint32_t GetServiceID();
	virtual void SetServiceID(uint32_t id);
	virtual int32_t GetServicePriority();
	virtual bool IsServiceRunning();
	virtual void SetServiceRunning(bool running);
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool OnTick(int32_t totalTickFrames);
	virtual bool OnIdle(int32_t totalIdleFrames);
	virtual int32_t GetServiceTickPriority();

protected:
	uint32_t serviceId;        // +0x0C
	int32_t servicePriority;   // +0x10
	int32_t tickPriority;      // +0x14
	bool running;              // +0x18
};

class cIGZCriticalSection
{
public:
	virtual uint32_t Release() = 0;
	virtual uint32_t Lock() = 0;
	virtual uint32_t Unlock() = 0;
	virtual uint32_t TryLock() = 0;
	virtual uint32_t IsValid() = 0;
	virtual uint32_t IsLocked() = 0;
};

class cRZCriticalSection : public cIGZCriticalSection
{
public:
	cRZCriticalSection();
	virtual ~cRZCriticalSection();
	virtual uint32_t Release();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
	virtual uint32_t TryLock();
	virtual uint32_t IsValid();
	virtual uint32_t IsLocked();
protected:
	virtual uint32_t GetCriticalSectionHandle(void *handleOut);
private:
	void *data;
};

class __declspec(novtable) cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &ref);
	virtual ~cRZCriticalSectionHolder() { criticalSection.Unlock(); }
private:
	cRZCriticalSection &criticalSection;
};

class cIGZString;

class cIGZPersistDBRecord : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey() = 0;
	virtual int GetAccessFlags() = 0;
	virtual bool Close() = 0;
};

class cIGZPersistResource : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey() = 0;
	virtual bool SetKey(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t GetType() = 0;
	virtual uint32_t GetGroup() = 0;
	virtual uint32_t GetInstance() = 0;
};

class cIGZPersistResourceFactory : public cIGZUnknown
{
public:
	virtual bool CreateInstance(uint32_t type, uint32_t riid, void **ppv, uint32_t unknown1, cIGZUnknown *unknown2) = 0;
	virtual bool CreateInstance(cIGZPersistDBRecord &record, uint32_t riid, void **ppv, uint32_t unknown1, cIGZUnknown *unknown2) = 0;
	virtual bool Read(cIGZPersistResource &resource, cIGZPersistDBRecord &record) = 0;
	virtual bool Write(cIGZPersistResource &resource, cIGZPersistDBRecord &record) = 0;
};

class cIGZPersistResourceKeyList : public cIGZUnknown
{
public:
	typedef void (*tKeyListIterator)(const cGZPersistResourceKey &key, void *context);

	virtual bool Insert(const cGZPersistResourceKey &key) = 0;
	virtual bool Insert(const cIGZPersistResourceKeyList &list) = 0;
	virtual bool Erase(const cGZPersistResourceKey &key) = 0;
	virtual bool EraseAll() = 0;
	virtual void EnumKeys(tKeyListIterator fn, void *context) const = 0;
	virtual bool IsPresent(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t Size() const = 0;
	virtual const cGZPersistResourceKey &GetKey(uint32_t index) const = 0;
};

class cIGZPersistResourceKeyFilter : public cIGZUnknown
{
public:
	virtual bool IsKeyIncluded(const cGZPersistResourceKey &key) = 0;
};

// slots as the segment base vtable (0x00AD8728) has them
class cIGZPersistDBSegment : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Init(uint32_t segmentID, const cIGZString *path, bool allowOpen) = 0;
	virtual bool Shutdown() = 0;
	virtual bool Open(bool readable, bool writable) = 0;
	virtual bool IsOpen() = 0;
	virtual bool Close() = 0;
	virtual bool Flush() = 0;
	virtual void GetPath(cIGZString &path) = 0;
	virtual bool SetPath(const cIGZString &path) = 0;
	virtual bool Lock() = 0;
	virtual bool Unlock() = 0;
	virtual uint32_t GetSegmentID() = 0;
	virtual bool SetSegmentID(const uint32_t &id) = 0;
	virtual uint32_t GetRecordCount(cIGZPersistResourceKeyFilter *filter) = 0;
	virtual uint32_t GetResourceKeyList(cIGZPersistResourceKeyList *list, cIGZPersistResourceKeyFilter *filter) = 0;
	virtual uint32_t GetResourceKeyList(cIGZPersistResourceKeyList &list) = 0;
	virtual bool TestForRecord(const cGZPersistResourceKey &key) = 0;
	virtual int32_t GetRecordSize(const cGZPersistResourceKey &key) = 0;
	virtual bool OpenRecord(const cGZPersistResourceKey &key, cIGZPersistDBRecord **out, uint32_t flags) = 0;
	virtual bool CreateNewRecord(const cGZPersistResourceKey &key, cIGZPersistDBRecord **out) = 0;
	virtual bool CloseRecord(cIGZPersistDBRecord *record) = 0;
	virtual bool CloseRecord(cIGZPersistDBRecord **record) = 0;
	virtual bool AbortRecord(cIGZPersistDBRecord *record) = 0;
	virtual bool AbortRecord(cIGZPersistDBRecord **record) = 0;
	virtual bool DeleteRecord(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t ReadRecord(const cGZPersistResourceKey &key, void *data, uint32_t &length) = 0;
	virtual bool WriteRecord(const cGZPersistResourceKey &key, void *data, uint32_t length) = 0;
};

class cGZPersistResourceKeyFilter : public cIGZPersistResourceKeyFilter
{
public:
	cGZPersistResourceKeyFilter() : refCount(0) {}
	virtual ~cGZPersistResourceKeyFilter() {}

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool IsKeyIncluded(cGZPersistResourceKey const &key);

protected:
	uint32_t refCount;
};

class cGZPersistResourceKeyFilterByType : public cGZPersistResourceKeyFilter
{
public:
	cGZPersistResourceKeyFilterByType(uint32_t type) : type(type) {}
	virtual ~cGZPersistResourceKeyFilterByType() {}

	virtual bool IsKeyIncluded(cGZPersistResourceKey const &key);

protected:
	uint32_t type;
};

class cGZPersistResourceKeyList : public cIGZPersistResourceKeyList
{
public:
	cGZPersistResourceKeyList();
	virtual ~cGZPersistResourceKeyList() {}

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Insert(const cGZPersistResourceKey &key);
	virtual bool Insert(const cIGZPersistResourceKeyList &list);
	virtual bool Erase(const cGZPersistResourceKey &key);
	virtual bool EraseAll();
	virtual void EnumKeys(tKeyListIterator fn, void *context) const;
	virtual bool IsPresent(const cGZPersistResourceKey &key);
	virtual uint32_t Size() const;
	virtual const cGZPersistResourceKey &GetKey(uint32_t index) const;

protected:
	static void InsertKeyCallback(const cGZPersistResourceKey &key, void *context);

	typedef std::deque<cGZPersistResourceKey> ResourceKeyDeque;
	uint32_t unknown04;      // +0x04
	uint32_t unknown08;
	uint32_t unknown0C;
	uint32_t unknown10;
	uint32_t refCount;       // +0x14
	ResourceKeyDeque keys;   // +0x18
};


class cIGZPersistCacheStrategy : public cIGZUnknown
{
public:
	virtual void Init() = 0;
	virtual void Shutdown() = 0;
	virtual void SetKeyFilter(cIGZPersistResourceKeyFilter *filter) = 0;
	virtual cIGZPersistResourceKeyFilter *GetKeyFilter() = 0;
	virtual bool GetResource(cGZPersistResourceKey const &key, cIGZPersistResource **outPtr) = 0;
	virtual bool CacheResource(cGZPersistResourceKey const &key, cIGZPersistResource &resource) = 0;
	virtual bool UncacheResource(cGZPersistResourceKey const &key) = 0;
	virtual bool HasCachedResource(cGZPersistResourceKey const &key) = 0;
	virtual bool CanCacheResource(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t GetCachedResourceList(cIGZPersistResourceKeyList *list, cIGZPersistResourceKeyFilter *filter) = 0;
	virtual uint32_t GetCachedResourceListForType(cIGZPersistResourceKeyList *list, uint32_t type) = 0;
	virtual bool OnIdle(uint32_t elapsed) = 0;
	virtual bool IsGarbageCollectionActive() = 0;
	virtual void SetGarbageCollectionActive(bool active) = 0;
	virtual bool ForceGarbageCollection() = 0;
	virtual void FlushCache() = 0;
};


class cIGZPersistResourceManager : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t riid, void **ppv, uint32_t unknown1, cIGZUnknown *unknown2) = 0;
	virtual bool GetPrivateResource(const cGZPersistResourceKey &key, uint32_t riid, void **ppv, uint32_t unknown1, cIGZUnknown *unknown2) = 0;
	virtual bool GetNewResource(const cGZPersistResourceKey &key, uint32_t riid, void **ppv, uint32_t unknown1, cIGZUnknown *unknown2) = 0;
	virtual bool GetNewResource(uint32_t type, uint32_t riid, void **ppv, uint32_t unknown1, cIGZUnknown *unknown2) = 0;
	virtual bool RegisterResource(const cGZPersistResourceKey &key, cIGZPersistResource &resource) = 0;
	virtual bool RegisterResource(cIGZPersistResource *resource) = 0;
	virtual bool UnregisterResource(const cGZPersistResourceKey &key) = 0;
	virtual bool HasRegisteredResource(const cGZPersistResourceKey &key) = 0;
	virtual bool Save(const cGZPersistResourceKey &key, cIGZPersistDBSegment *segment) = 0;
	virtual bool Save(cIGZPersistResourceKeyList *list, cIGZPersistDBSegment *segment) = 0;
	virtual bool SaveResource(cIGZPersistResource *resource, const cGZPersistResourceKey &key, cIGZPersistDBSegment *segment) = 0;
	virtual bool TestForKey(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t GetResourceList(cIGZPersistResourceKeyList **list, cIGZPersistResourceKeyFilter *filter) = 0;
	virtual uint32_t GetResourceListForType(cIGZPersistResourceKeyList **list, uint32_t type) = 0;
	virtual uint32_t GetAvailableResourceList(cIGZPersistResourceKeyList **list, cIGZPersistResourceKeyFilter *filter) = 0;
	virtual uint32_t GetAvailableResourceListForType(cIGZPersistResourceKeyList **list, uint32_t type) = 0;
	virtual bool RegisterObjectFactory(uint32_t type, uint32_t unknown, cIGZPersistResourceFactory *factory) = 0;
	virtual bool UnregisterObjectFactory(cIGZPersistResourceFactory *factory) = 0;
	virtual bool FindObjectFactory(cIGZPersistResource *resource, cIGZPersistResourceFactory **factory) = 0;
	virtual bool FindObjectFactory(const cGZPersistResourceKey &key, cIGZPersistResourceFactory **factory) = 0;
	virtual bool FindObjectFactory(uint32_t type, cIGZPersistResourceFactory **factory) = 0;
	virtual uint32_t GetFactoryCount() = 0;
	virtual cIGZPersistResourceFactory *GetFactoryByIndex(uint32_t index) = 0;
	virtual bool RegisterDBSegment(cIGZPersistDBSegment &segment) = 0;
	virtual bool RegisterDBSegmentFront(cIGZPersistDBSegment &segment) = 0;
	virtual bool RegisterDBSegmentBack(cIGZPersistDBSegment &segment) = 0;
	virtual bool UnregisterDBSegment(cIGZPersistDBSegment &segment) = 0;
	virtual bool TestDBSegment(cIGZPersistDBSegment &segment) = 0;
	virtual bool FindDBSegment(const cGZPersistResourceKey &key, cIGZPersistDBSegment **segment) = 0;
	virtual bool FindDBSegment(uint32_t segmentID, cIGZPersistDBSegment **segment) = 0;
	virtual uint32_t GetSegmentCount() = 0;
	virtual cIGZPersistDBSegment *GetSegmentByIndex(uint32_t index) = 0;
	virtual uint32_t EnumerateDBSegments(cIGZPersistDBSegment **segments, uint32_t *count) = 0;
	virtual void EnumerateDBSegments(bool (__cdecl *callback)(cIGZPersistDBSegment *, void *), void *context) = 0;
	virtual bool OpenDBRecord(const cGZPersistResourceKey &key, cIGZPersistDBRecord **record, bool writable) = 0;
	virtual bool CloseDBRecord(const cGZPersistResourceKey &key, cIGZPersistDBRecord **record) = 0;
	virtual bool AddCacheStrategy(cIGZPersistCacheStrategy *strategy) = 0;
	virtual bool RemoveCacheStrategy(cIGZPersistCacheStrategy *strategy) = 0;
	virtual bool IsGarbageCollectionActive() = 0;
	virtual void SetGarbageCollectionActive(bool active) = 0;
	virtual bool ForceGarbageCollection() = 0;
};

// (the two hash tables of the factory bookkeeping: the object factory ids by
// resource type at +0x3C, the factories by id at +0x28; only lookups are
// called, so they are stood in for by their out-of-line members)
struct tFactoryNode
{
	tFactoryNode *next;   // +0x00
	uint32_t key;         // +0x04
	uint32_t value;       // +0x08
};

struct tFactoryIterator
{
	tFactoryNode *node;
	void *table;
	tFactoryIterator() {}
	void Increment();   // 0x00969127
};

class tTypeTable
{
public:
	tFactoryNode *Find(const uint32_t &type);   // 0x0058EFE0
	uint32_t storage[5];
};

class tFactoryTable
{
public:
	tFactoryNode *Find(const uint32_t &id);   // 0x00968CD9
	tFactoryIterator begin();                 // 0x0097C081
	void Clear();                             // 0x0097C1A2
	uint32_t storage[4];
	uint32_t count;                           // +0x10
};

class cGZPersistResourceManager : public cIGZPersistResourceManager, public cRZSystemService
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Shutdown();
	virtual bool OnIdle(int32_t totalIdleFrames);

	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t riid, void **ppv, uint32_t unknown1, cIGZUnknown *unknown2);
	virtual bool GetPrivateResource(const cGZPersistResourceKey &key, uint32_t riid, void **ppv, uint32_t unknown1, cIGZUnknown *unknown2);
	virtual bool GetNewResource(const cGZPersistResourceKey &key, uint32_t riid, void **ppv, uint32_t unknown1, cIGZUnknown *unknown2);
	virtual bool GetNewResource(uint32_t type, uint32_t riid, void **ppv, uint32_t unknown1, cIGZUnknown *unknown2);
	virtual bool RegisterResource(const cGZPersistResourceKey &key, cIGZPersistResource &resource);
	virtual bool RegisterResource(cIGZPersistResource *resource);
	virtual bool UnregisterResource(const cGZPersistResourceKey &key);
	virtual bool HasRegisteredResource(const cGZPersistResourceKey &key);
	virtual bool Save(const cGZPersistResourceKey &key, cIGZPersistDBSegment *segment);
	virtual bool Save(cIGZPersistResourceKeyList *list, cIGZPersistDBSegment *segment);
	virtual bool SaveResource(cIGZPersistResource *resource, const cGZPersistResourceKey &key, cIGZPersistDBSegment *segment);
	virtual bool TestForKey(const cGZPersistResourceKey &key);
	virtual uint32_t GetResourceList(cIGZPersistResourceKeyList **list, cIGZPersistResourceKeyFilter *filter);
	virtual uint32_t GetResourceListForType(cIGZPersistResourceKeyList **list, uint32_t type);
	virtual uint32_t GetAvailableResourceList(cIGZPersistResourceKeyList **list, cIGZPersistResourceKeyFilter *filter);
	virtual uint32_t GetAvailableResourceListForType(cIGZPersistResourceKeyList **list, uint32_t type);
	virtual bool RegisterObjectFactory(uint32_t type, uint32_t unknown, cIGZPersistResourceFactory *factory);
	virtual bool UnregisterObjectFactory(cIGZPersistResourceFactory *factory);
	virtual bool FindObjectFactory(cIGZPersistResource *resource, cIGZPersistResourceFactory **factory);
	virtual bool FindObjectFactory(const cGZPersistResourceKey &key, cIGZPersistResourceFactory **factory);
	virtual bool FindObjectFactory(uint32_t type, cIGZPersistResourceFactory **factory);
	virtual uint32_t GetFactoryCount();
	virtual cIGZPersistResourceFactory *GetFactoryByIndex(uint32_t index);
	virtual bool RegisterDBSegment(cIGZPersistDBSegment &segment);
	virtual bool RegisterDBSegmentFront(cIGZPersistDBSegment &segment);
	virtual bool RegisterDBSegmentBack(cIGZPersistDBSegment &segment);
	virtual bool UnregisterDBSegment(cIGZPersistDBSegment &segment);
	virtual bool TestDBSegment(cIGZPersistDBSegment &segment);
	virtual bool FindDBSegment(const cGZPersistResourceKey &key, cIGZPersistDBSegment **segment);
	virtual bool FindDBSegment(uint32_t segmentID, cIGZPersistDBSegment **segment);
	virtual uint32_t GetSegmentCount();
	virtual cIGZPersistDBSegment *GetSegmentByIndex(uint32_t index);
	virtual uint32_t EnumerateDBSegments(cIGZPersistDBSegment **segments, uint32_t *count);
	virtual void EnumerateDBSegments(bool (__cdecl *callback)(cIGZPersistDBSegment *, void *), void *context);
	virtual bool OpenDBRecord(const cGZPersistResourceKey &key, cIGZPersistDBRecord **record, bool writable);
	virtual bool CloseDBRecord(const cGZPersistResourceKey &key, cIGZPersistDBRecord **record);
	virtual bool AddCacheStrategy(cIGZPersistCacheStrategy *strategy);
	virtual bool RemoveCacheStrategy(cIGZPersistCacheStrategy *strategy);
	virtual bool IsGarbageCollectionActive();
	virtual void SetGarbageCollectionActive(bool active);
	virtual bool ForceGarbageCollection();

	// (inferred names for the four helpers behind the public calls)
	virtual bool RegisterResourceInternal(const cGZPersistResourceKey &key, cIGZPersistResource *resource);
	virtual bool CreateResourceInternal(const cGZPersistResourceKey *key, uint32_t riid, void **ppv, uint32_t unknown1, cIGZUnknown *unknown2);
	virtual bool GetResourceInternal(const cGZPersistResourceKey &key, uint32_t riid, void **ppv, uint32_t unknown1, cIGZUnknown *unknown2);
	virtual bool ReadResourceFromSegment(const cGZPersistResourceKey &key, cIGZPersistResourceFactory *factory, cIGZPersistDBSegment *segment, uint32_t riid, void **ppv, uint32_t unknown1, cIGZUnknown *unknown2);

	// (inferred names)
	uint32_t AllocateNewResourceInstance();   // 0x00972FF2
	uint32_t GetNewResourceGroup();           // 0x00973023

protected:
	cRZCriticalSection factoryLock;   // +0x20
	tFactoryTable factories;          // +0x28
	tTypeTable factoryTypes;          // +0x3C
	cRZCriticalSection resourceLock;  // +0x50
	std::deque<cIGZPersistDBSegment *> segments;   // +0x58
	cRZCriticalSection createLock;    // +0x80
	std::list<cIGZPersistCacheStrategy *> cacheStrategies;   // +0x88
	cRZCriticalSection cacheLock;     // +0x8C
	uint32_t nextNewInstance;         // +0x94
	uint32_t newResourceGroup;        // +0x98
};

#pragma code_seg(".text$00972B51")
bool cGZPersistResourceManager::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid != 0x656B8EFC)
		return cRZSystemService::QueryInterface(iid, outPtr);
	*outPtr = static_cast<cIGZPersistResourceManager *>(this);
	AddRef();
	return true;
}

#pragma code_seg(".text$00972B73")
bool cGZPersistResourceManager::RegisterDBSegment(cIGZPersistDBSegment &segment)
{
	return RegisterDBSegmentFront(segment);
}

#pragma code_seg(".text$00972BBF")
bool cGZPersistResourceManager::CloseDBRecord(const cGZPersistResourceKey &key, cIGZPersistDBRecord **record)
{
	bool result = (*record)->Close();
	(*record)->Release();
	return result;
}

#pragma code_seg(".text$00972BDC")
bool cGZPersistResourceManager::Save(const cGZPersistResourceKey &key, cIGZPersistDBSegment *segment)
{
	cIGZPersistResource *resource = NULL;
	bool result = false;
	if (GetResource(key, 0x456B8F1D, (void **)&resource, 0, 0))
	{
		result = SaveResource(resource, key, segment);
		resource->Release();
	}
	return result;
}

#pragma code_seg(".text$00972C24")
bool cGZPersistResourceManager::SaveResource(cIGZPersistResource *resource, const cGZPersistResourceKey &key, cIGZPersistDBSegment *segment)
{
	cIGZPersistDBRecord *record = NULL;
	cIGZPersistResourceFactory *factory = NULL;
	bool result;
	if (segment->TestForRecord(resource->GetKey()))
		result = segment->OpenRecord(resource->GetKey(), &record, 3);
	else
		result = segment->CreateNewRecord(key, &record);
	if (result && FindObjectFactory(resource, &factory))
	{
		if (factory->Write(*resource, *record))
		{
			if (segment->CloseRecord(&record))
			{
				record = NULL;
				result = true;
			}
		}
		factory->Release();
	}
	if (record)
		segment->AbortRecord(&record);
	return result;
}

#pragma code_seg(".text$00972CDC")
bool cGZPersistResourceManager::Save(cIGZPersistResourceKeyList *list, cIGZPersistDBSegment *segment)
{
	uint32_t i = 0;
	bool result = true;
	uint32_t count = list->Size();
	for (; i < count; i++)
	{
		if (!Save(list->GetKey(i), segment))
			result = false;
	}
	return result;
}

#pragma code_seg(".text$00972D30")
bool cGZPersistResourceManager::FindObjectFactory(cIGZPersistResource *resource, cIGZPersistResourceFactory **factory)
{
	return FindObjectFactory(resource->GetType(), factory);
}

#pragma code_seg(".text$00972D4E")
bool cGZPersistResourceManager::FindObjectFactory(const cGZPersistResourceKey &key, cIGZPersistResourceFactory **factory)
{
	return FindObjectFactory(key.type, factory);
}

#pragma code_seg(".text$00972D60")
bool cGZPersistResourceManager::GetPrivateResource(const cGZPersistResourceKey &key, uint32_t riid, void **ppv, uint32_t unknown1, cIGZUnknown *unknown2)
{
	cIGZPersistResource *resource;
	bool result = false;
	if (GetResourceInternal(key, 0x456B8F1D, (void **)&resource, unknown1, (cIGZUnknown *)unknown2))
	{
		result = resource->QueryInterface(riid, ppv);
		resource->Release();
	}
	return result;
}

#pragma code_seg(".text$00972DA2")
bool cGZPersistResourceManager::GetNewResource(const cGZPersistResourceKey &key, uint32_t riid, void **ppv, uint32_t unknown1, cIGZUnknown *unknown2)
{
	cRZCriticalSectionHolder lock(createLock);
	cIGZPersistResource *resource = NULL;
	bool result = false;
	if (CreateResourceInternal(&key, 0x456B8F1D, (void **)&resource, unknown1, unknown2))
	{
		resource->SetKey(key);
		if (resource->QueryInterface(riid, ppv))
		{
			result++;
			RegisterResourceInternal(key, resource);
		}
		resource->Release();
		resource = NULL;
	}
	return result;
}

#pragma code_seg(".text$00972E2B")
bool cGZPersistResourceManager::RegisterResource(const cGZPersistResourceKey &key, cIGZPersistResource &resource)
{
	resource.SetKey(key);
	return RegisterResource(&resource);
}

#pragma code_seg(".text$00972E4B")
bool cGZPersistResourceManager::RegisterResource(cIGZPersistResource *resource)
{
	if (!resource)
		return false;
	cRZCriticalSectionHolder lock(createLock);
	cGZPersistResourceKey key = resource->GetKey();
	bool result = HasRegisteredResource(key);
	if (!result)
		result = RegisterResourceInternal(key, resource);
	return result;
}

#pragma code_seg(".text$00972EAE")
bool cGZPersistResourceManager::GetResourceInternal(const cGZPersistResourceKey &key, uint32_t riid, void **ppv, uint32_t unknown1, cIGZUnknown *unknown2)
{
	cIGZPersistResourceFactory *factory;
	cIGZPersistDBSegment *segment;
	bool result = false;
	if (FindObjectFactory(key, &factory))
	{
		if (FindDBSegment(key, &segment))
		{
			if (ReadResourceFromSegment(key, factory, segment, riid, ppv, unknown1, unknown2))
				result++;
			segment->Release();
		}
		factory->Release();
	}
	return result;
}

#pragma code_seg(".text$00972F1D")
bool cGZPersistResourceManager::ReadResourceFromSegment(const cGZPersistResourceKey &key, cIGZPersistResourceFactory *factory, cIGZPersistDBSegment *segment, uint32_t riid, void **ppv, uint32_t unknown1, cIGZUnknown *unknown2)
{
	cIGZPersistDBRecord *record = NULL;
	bool result = false;
	if (segment->OpenRecord(key, &record, 1))
	{
		cIGZPersistResource *resource = NULL;
		if (factory->CreateInstance(*record, 0x456B8F1D, (void **)&resource, unknown1, unknown2))
		{
			resource->SetKey(key);
			result = resource->QueryInterface(riid, ppv);
			segment->CloseRecord(record);
			record->Release();
			resource->Release();
		}
		else
			segment->AbortRecord(&record);
	}
	else if (record)
		segment->AbortRecord(&record);
	return result;
}

#pragma code_seg(".text$00972FAE")
bool cGZPersistResourceManager::CreateResourceInternal(const cGZPersistResourceKey *key, uint32_t riid, void **ppv, uint32_t unknown1, cIGZUnknown *unknown2)
{
	cIGZPersistResourceFactory *factory = NULL;
	bool result = false;
	if (FindObjectFactory(*key, &factory))
	{
		result = factory->CreateInstance(key->type, riid, ppv, unknown1, unknown2);
		factory->Release();
	}
	return result;
}

#pragma code_seg(".text$009732C7")
uint32_t cGZPersistResourceManager::GetFactoryCount()
{
	cRZCriticalSectionHolder lock(factoryLock);
	return factories.count;
}

#pragma code_seg(".text$0097371F")
bool cGZPersistResourceManager::TestDBSegment(cIGZPersistDBSegment &segment)
{
	cRZCriticalSectionHolder lock(resourceLock);
	bool result = false;
	std::deque<cIGZPersistDBSegment *>::iterator it = segments.begin();
	std::deque<cIGZPersistDBSegment *>::iterator end = segments.end();
	for (; it != end; ++it)
	{
		if (*it == &segment)
		{
			result = true;
			break;
		}
	}
	return result;
}

#pragma code_seg(".text$0097377F")
bool cGZPersistResourceManager::FindDBSegment(const cGZPersistResourceKey &key, cIGZPersistDBSegment **segment)
{
	cRZCriticalSectionHolder lock(resourceLock);
	*segment = NULL;
	bool result = false;
	std::deque<cIGZPersistDBSegment *>::iterator it = segments.begin();
	std::deque<cIGZPersistDBSegment *>::iterator end = segments.end();
	for (; it != end; ++it)
	{
		cIGZPersistDBSegment *candidate = *it;
		if (candidate->TestForRecord(key))
		{
			*segment = candidate;
			candidate->AddRef();
			result = true;
			break;
		}
	}
	return result;
}

#pragma code_seg(".text$009737FA")
bool cGZPersistResourceManager::FindDBSegment(uint32_t segmentID, cIGZPersistDBSegment **segment)
{
	cRZCriticalSectionHolder lock(resourceLock);
	*segment = NULL;
	bool result = false;
	std::deque<cIGZPersistDBSegment *>::iterator it = segments.begin();
	std::deque<cIGZPersistDBSegment *>::iterator end = segments.end();
	for (; it != end; ++it)
	{
		cIGZPersistDBSegment *candidate = *it;
		if (candidate->GetSegmentID() == segmentID)
		{
			*segment = candidate;
			candidate->AddRef();
			result = true;
			break;
		}
	}
	return result;
}

#pragma code_seg(".text$00973873")
uint32_t cGZPersistResourceManager::GetSegmentCount()
{
	cRZCriticalSectionHolder lock(resourceLock);
	return segments.size();
}

#pragma code_seg(".text$009738A2")
uint32_t cGZPersistResourceManager::EnumerateDBSegments(cIGZPersistDBSegment **out, uint32_t *count)
{
	uint32_t size = segments.size();
	if (out && *count)
	{
		uint32_t n = std::min(*count, size);
		*count = 0;
		std::deque<cIGZPersistDBSegment *>::iterator it = segments.begin();
		while (*count < n)
		{
			out[*count] = *it;
			out[*count]->AddRef();
			++it;
			(*count)++;
		}
	}
	return size;
}

#pragma code_seg(".text$0097391B")
void cGZPersistResourceManager::EnumerateDBSegments(bool (__cdecl *callback)(cIGZPersistDBSegment *, void *), void *context)
{
	if (callback)
	{
		std::deque<cIGZPersistDBSegment *>::iterator it = segments.begin();
		std::deque<cIGZPersistDBSegment *>::iterator end = segments.end();
		for (; it != end; ++it)
		{
			cIGZPersistDBSegment *segment = *it;
			if (!callback(segment, context))
				break;
		}
	}
}

#pragma code_seg(".text$00973964")
bool cGZPersistResourceManager::TestForKey(const cGZPersistResourceKey &key)
{
	cRZCriticalSectionHolder lock(resourceLock);
	bool result = false;
	std::deque<cIGZPersistDBSegment *>::iterator it = segments.begin();
	std::deque<cIGZPersistDBSegment *>::iterator end = segments.end();
	for (; it != end; ++it)
	{
		if ((*it)->TestForRecord(key))
		{
			result = true;
			break;
		}
	}
	return result;
}

#pragma code_seg(".text$00973D88")
cIGZPersistDBSegment *cGZPersistResourceManager::GetSegmentByIndex(uint32_t index)
{
	cRZCriticalSectionHolder lock(resourceLock);
	cIGZPersistDBSegment *result = NULL;
	if (index < segments.size())
		result = segments[index];
	return result;
}

#pragma code_seg(".text$009731C2")
uint32_t cGZPersistResourceManager::GetResourceList(cIGZPersistResourceKeyList **list, cIGZPersistResourceKeyFilter *filter)
{
	cRZCriticalSectionHolder lock(createLock);
	uint32_t count = 0;
	cGZPersistResourceKeyList *keyList = new cGZPersistResourceKeyList();
	keyList->AddRef();
	*list = keyList;
	for (std::list<cIGZPersistCacheStrategy *>::iterator it = cacheStrategies.begin(); it != cacheStrategies.end(); ++it)
		count += (*it)->GetCachedResourceList(keyList, filter);
	return count;
}

#pragma code_seg(".text$009739CB")
uint32_t cGZPersistResourceManager::GetAvailableResourceList(cIGZPersistResourceKeyList **list, cIGZPersistResourceKeyFilter *filter)
{
	cRZCriticalSectionHolder lock(createLock);
	uint32_t count = 0;
	cGZPersistResourceKeyList *keyList = new cGZPersistResourceKeyList();
	keyList->AddRef();
	*list = keyList;
	std::deque<cIGZPersistDBSegment *>::iterator it = segments.begin();
	std::deque<cIGZPersistDBSegment *>::iterator end = segments.end();
	for (; it != end; ++it)
		count += (*it)->GetResourceKeyList(keyList, filter);
	return count;
}

#pragma code_seg(".text$00973239")
uint32_t cGZPersistResourceManager::GetResourceListForType(cIGZPersistResourceKeyList **list, uint32_t type)
{
	cIGZPersistResourceKeyFilter *filter = new cGZPersistResourceKeyFilterByType(type);
	filter->AddRef();
	uint32_t result = GetResourceList(list, filter);
	filter->Release();
	return result;
}

#pragma code_seg(".text$00973280")
uint32_t cGZPersistResourceManager::GetAvailableResourceListForType(cIGZPersistResourceKeyList **list, uint32_t type)
{
	cIGZPersistResourceKeyFilter *filter = new cGZPersistResourceKeyFilterByType(type);
	filter->AddRef();
	uint32_t result = GetAvailableResourceList(list, filter);
	filter->Release();
	return result;
}

#pragma code_seg(".text$009734DC")
bool cGZPersistResourceManager::IsGarbageCollectionActive()
{
	cRZCriticalSectionHolder lock(cacheLock);
	bool result = false;
	for (std::list<cIGZPersistCacheStrategy *>::iterator it = cacheStrategies.begin(); it != cacheStrategies.end(); ++it)
		result |= (*it)->IsGarbageCollectionActive();
	return result;
}

#pragma code_seg(".text$00973526")
void cGZPersistResourceManager::SetGarbageCollectionActive(bool active)
{
	cRZCriticalSectionHolder lock(cacheLock);
	for (std::list<cIGZPersistCacheStrategy *>::iterator it = cacheStrategies.begin(); it != cacheStrategies.end(); ++it)
		(*it)->SetGarbageCollectionActive(active);
}

#pragma code_seg(".text$009735B8")
bool cGZPersistResourceManager::ForceGarbageCollection()
{
	cRZCriticalSectionHolder lock(createLock);
	bool result = false;
	for (std::list<cIGZPersistCacheStrategy *>::iterator it = cacheStrategies.begin(); it != cacheStrategies.end(); ++it)
		result |= (*it)->ForceGarbageCollection();
	return result;
}

#pragma code_seg(".text$00972FF2")
uint32_t cGZPersistResourceManager::AllocateNewResourceInstance()
{
	cRZCriticalSectionHolder lock(cacheLock);
	return nextNewInstance++;
}

#pragma code_seg(".text$00973023")
uint32_t cGZPersistResourceManager::GetNewResourceGroup()
{
	cRZCriticalSectionHolder lock(cacheLock);
	return newResourceGroup;
}

#pragma code_seg(".text$009730CC")
bool cGZPersistResourceManager::GetNewResource(uint32_t type, uint32_t riid, void **ppv, uint32_t unknown1, cIGZUnknown *unknown2)
{
	cRZCriticalSectionHolder lock(createLock);
	bool result = false;
	cGZPersistResourceKey key(type, GetNewResourceGroup(), AllocateNewResourceInstance());
	cIGZPersistResource *resource;
	if (CreateResourceInternal(&key, 0x456B8F1D, (void **)&resource, unknown1, unknown2))
	{
		resource->SetKey(key);
		if (resource->QueryInterface(riid, ppv))
		{
			result++;
			RegisterResourceInternal(key, resource);
		}
		resource->Release();
	}
	return result;
}

#pragma code_seg(".text$009732EB")
bool cGZPersistResourceManager::GetResource(const cGZPersistResourceKey &key, uint32_t riid, void **ppv, uint32_t unknown1, cIGZUnknown *unknown2)
{
	cRZCriticalSectionHolder lock(createLock);
	cRZAutoRefCount<cIGZPersistResource> resource;
	bool result = false;
	for (std::list<cIGZPersistCacheStrategy *>::iterator it = cacheStrategies.begin(); it != cacheStrategies.end() && !result; ++it)
	{
		cIGZPersistCacheStrategy *strategy = *it;
		if (strategy->GetResource(key, (cIGZPersistResource **)resource.AsPPVoid()))
			result = true;
	}
	if (!result)
	{
		if (GetResourceInternal(key, 0x456B8F1D, resource.AsPPVoid(), unknown1, unknown2))
			RegisterResourceInternal(key, resource);
		else
			goto done;
	}
	result = resource->QueryInterface(riid, ppv);
done:
	return result;
}

#pragma code_seg(".text$0097341B")
bool cGZPersistResourceManager::UnregisterResource(const cGZPersistResourceKey &key)
{
	cRZCriticalSectionHolder lock(createLock);
	bool result = false;
	for (std::list<cIGZPersistCacheStrategy *>::iterator it = cacheStrategies.begin(); it != cacheStrategies.end() && !result; ++it)
	{
		cIGZPersistCacheStrategy *strategy = *it;
		if (strategy->HasCachedResource(key))
			result = strategy->UncacheResource(key);
	}
	return result;
}

#pragma code_seg(".text$00973485")
bool cGZPersistResourceManager::HasRegisteredResource(const cGZPersistResourceKey &key)
{
	cRZCriticalSectionHolder lock(createLock);
	bool result = false;
	for (std::list<cIGZPersistCacheStrategy *>::iterator it = cacheStrategies.begin(); it != cacheStrategies.end() && !result; ++it)
	{
		if ((*it)->HasCachedResource(key))
			result++;
	}
	return result;
}

#pragma code_seg(".text$009733C6")
bool cGZPersistResourceManager::RegisterResourceInternal(const cGZPersistResourceKey &key, cIGZPersistResource *resource)
{
	bool result = false;
	for (std::list<cIGZPersistCacheStrategy *>::iterator it = cacheStrategies.begin(); it != cacheStrategies.end() && !result; ++it)
	{
		cIGZPersistCacheStrategy *strategy = *it;
		if (strategy->CanCacheResource(key))
		{
			strategy->CacheResource(key, *resource);
			result = true;
		}
	}
	return result;
}

#pragma code_seg(".text$0097437B")
bool cGZPersistResourceManager::RegisterDBSegmentFront(cIGZPersistDBSegment &segment)
{
	cRZCriticalSectionHolder lock(resourceLock);
	segment.AddRef();
	UnregisterDBSegment(segment);
	segments.push_front(&segment);
	return true;
}

#pragma code_seg(".text$009743C1")
bool cGZPersistResourceManager::RegisterDBSegmentBack(cIGZPersistDBSegment &segment)
{
	cRZCriticalSectionHolder lock(resourceLock);
	segment.AddRef();
	UnregisterDBSegment(segment);
	segments.push_back(&segment);
	return true;
}

#pragma code_seg(".text$009742B7")
bool cGZPersistResourceManager::UnregisterDBSegment(cIGZPersistDBSegment &segment)
{
	cRZCriticalSectionHolder lock(resourceLock);
	bool result = false;
	std::deque<cIGZPersistDBSegment *>::iterator it = segments.begin();
	std::deque<cIGZPersistDBSegment *>::iterator end = segments.end();
	for (; it != end; ++it)
	{
		cIGZPersistDBSegment *candidate = *it;
		if (candidate == &segment)
		{
			candidate->Release();
			segments.erase(it);
			result = true;
			break;
		}
	}
	return result;
}

#pragma code_seg(".text$00974042")
bool cGZPersistResourceManager::FindObjectFactory(uint32_t type, cIGZPersistResourceFactory **factory)
{
	cRZCriticalSectionHolder lock(factoryLock);
	bool result = false;
	tFactoryNode *typeNode = factoryTypes.Find(type);
	if (typeNode)
	{
		type = typeNode->value;
		tFactoryNode *node = factories.Find(type);
		if (node)
		{
			*factory = (cIGZPersistResourceFactory *)node->value;
			(*factory)->AddRef();
			result++;
		}
	}
	return result;
}

#pragma code_seg(".text$0097409E")
cIGZPersistResourceFactory *cGZPersistResourceManager::GetFactoryByIndex(uint32_t index)
{
	cRZCriticalSectionHolder lock(factoryLock);
	cIGZPersistResourceFactory *result = NULL;
	if (index < factories.count)
	{
		tFactoryIterator it = factories.begin();
		for (; index > 0; index--)
			it.Increment();
		result = (cIGZPersistResourceFactory *)it.node->value;
	}
	return result;
}

// (the result is never initialised before the |= below; the original has
// the same defect)
#pragma code_seg(".text$0097356D")
bool cGZPersistResourceManager::OnIdle(int32_t totalIdleFrames)
{
	cRZCriticalSectionHolder lock(createLock);
	bool result;
	for (std::list<cIGZPersistCacheStrategy *>::iterator it = cacheStrategies.begin(); it != cacheStrategies.end(); ++it)
		result |= (*it)->OnIdle(totalIdleFrames);
	return result;
}

#pragma code_seg()
