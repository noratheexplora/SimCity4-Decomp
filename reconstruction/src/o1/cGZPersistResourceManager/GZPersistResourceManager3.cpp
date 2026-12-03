// flags: o1
// More cGZPersistResourceManager methods (companion to GZPersistResourceManager.cpp):
// constructor and destructor.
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
	cRZSystemService(uint32_t id, int32_t priority);   // 0x0091DE0F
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

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();   // 0x0090DDF1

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
	tFactoryIterator(tFactoryNode *n, void *t) : node(n), table(t) {}
	void Increment();   // 0x00969127
};

struct tPair { uint32_t first, second; };

class tTypeTable
{
public:
	tTypeTable();                               // 0x00974496
	~tTypeTable();                              // 0x0058F3A0
	tFactoryNode *Find(const uint32_t &type);   // 0x0058EFE0
	tFactoryIterator Insert(const tPair &pair);    // 0x00974231
	uint32_t storage[5];
};

class tFactoryTable
{
public:
	tFactoryTable();                          // 0x00969AD5
	~tFactoryTable();                         // 0x0099784E
	tFactoryNode *Find(const uint32_t &id);   // 0x00968CD9
	tFactoryIterator Insert(const tPair &pair);  // 0x0097420D
	void Erase(tFactoryIterator it);          // 0x0092DC3A
	tFactoryIterator begin();                 // 0x0097C081
	void Clear();                             // 0x0097C1A2
	uint32_t storage[4];
	uint32_t count;                           // +0x10
};

class cGZPersistCacheStrategyBasic : public cIGZPersistCacheStrategy
{
public:
	cGZPersistCacheStrategyBasic();   // 0x0097C613
	virtual ~cGZPersistCacheStrategyBasic();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Init();
	virtual void Shutdown();
	virtual void SetKeyFilter(cIGZPersistResourceKeyFilter *filter);
	virtual cIGZPersistResourceKeyFilter *GetKeyFilter();
	virtual bool GetResource(cGZPersistResourceKey const &key, cIGZPersistResource **outPtr);
	virtual bool CacheResource(cGZPersistResourceKey const &key, cIGZPersistResource &resource);
	virtual bool UncacheResource(cGZPersistResourceKey const &key);
	virtual bool HasCachedResource(cGZPersistResourceKey const &key);
	virtual bool CanCacheResource(cGZPersistResourceKey const &key);
	virtual uint32_t GetCachedResourceList(cIGZPersistResourceKeyList *list, cIGZPersistResourceKeyFilter *filter);
	virtual uint32_t GetCachedResourceListForType(cIGZPersistResourceKeyList *list, uint32_t type);
	virtual bool OnIdle(uint32_t elapsed);
	virtual bool IsGarbageCollectionActive();
	virtual void SetGarbageCollectionActive(bool active);
	virtual bool ForceGarbageCollection();
	virtual void FlushCache();
	char pad[0x34];
};

class cGZPersistResourceManager : public cIGZPersistResourceManager, public cRZSystemService
{
public:
	cGZPersistResourceManager();   // 0x009744B2
	virtual ~cGZPersistResourceManager();   // 0x00973E67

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
	std::list<cRZAutoRefCount<cIGZPersistCacheStrategy> > cacheStrategies;   // +0x88
	cRZCriticalSection cacheLock;     // +0x8C
	uint32_t nextNewInstance;         // +0x94
	uint32_t newResourceGroup;        // +0x98
};

#pragma code_seg(".text$00973E67")
cGZPersistResourceManager::~cGZPersistResourceManager()
{
}

#pragma code_seg(".text$009744B2")
cGZPersistResourceManager::cGZPersistResourceManager() : cRZSystemService(0x56B906E, 1000000)
{
	nextNewInstance = 0xFFFF;
	newResourceGroup = 0;
	cacheStrategies.push_back(new cGZPersistCacheStrategyBasic);
}
#pragma code_seg()
