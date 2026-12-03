// flags: o1
// cGZPersistCacheStrategyBasic: the resource manager's default cache (vtable
// 0x00AD9428), a hash_map of resources by key with garbage collection of
// resources nobody else references. Layout and method set follow Scion;
// methods Scion's sources reproduce exactly are linked from Scion and only
// declared here.
#include <hash_map>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cGZPersistResourceKey
{
	cGZPersistResourceKey(cGZPersistResourceKey const &other)
	{
		type = other.type;
		group = other.group;
		instance = other.instance;
	}
	bool operator==(cGZPersistResourceKey const &other) const;   // 0x00431180

	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

// (buckets by instance)
struct ResourceKeyHash
{
	size_t operator()(cGZPersistResourceKey const key) const { return key.instance; }
};

class cIGZPersistResource : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey() const = 0;
	virtual void SetKey(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t GetType() const = 0;
	virtual uint32_t GetGroup() const = 0;
	virtual uint32_t GetInstance() const = 0;
	virtual void SetType(uint32_t value) = 0;
	virtual void SetGroup(uint32_t value) = 0;
	virtual void SetInstance(uint32_t value) = 0;
	virtual uint32_t GetRefCount() = 0;
};

class cIGZPersistResourceKeyFilter : public cIGZUnknown
{
public:
	virtual bool IsKeyIncluded(cGZPersistResourceKey const &key) = 0;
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

class cIGZPersistResourceKeyList : public cIGZUnknown
{
public:
	virtual bool Insert(cGZPersistResourceKey const &key) = 0;
	virtual bool Insert(cIGZPersistResourceKeyList const &list) = 0;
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

class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &ref) : criticalSection(ref)
	{
		criticalSection.Lock();
	}
	virtual ~cRZCriticalSectionHolder()
	{
		criticalSection.Unlock();
	}

private:
	cRZCriticalSection &criticalSection;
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

class cGZPersistCacheStrategyBasic : public cIGZPersistCacheStrategy
{
public:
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

protected:
	virtual bool GarbageCollect();

	typedef std::hash_map<cGZPersistResourceKey, cIGZPersistResource *, ResourceKeyHash> ResourceCacheMap;

	cRZCriticalSection mainLock;                            // +0x04
	ResourceCacheMap cacheMap;                              // +0x0C
	cRZCriticalSection gcLock;                              // +0x20 (also guards refCount)
	int32_t ticksSinceLastGC;                               // +0x28
	bool isGCActive;                                        // +0x2C
	cRZAutoRefCount<cIGZPersistResourceKeyFilter> keyFilter;   // +0x30
	uint32_t refCount;                                      // +0x34
};

#pragma code_seg(".text$0097BE6C")
bool cGZPersistCacheStrategyBasic::QueryInterface(uint32_t iid, void **outPtr)
{
	switch (iid)
	{
	case 1:            // GZIID_cIGZUnknown
	case 0x6BB923E4:   // GZIID_cIGZPersistCacheStrategy
		*outPtr = this;
		AddRef();
		return true;
	}
	return false;
}

// (returns the count from before the increment)
#pragma code_seg(".text$0097BE8E")
uint32_t cGZPersistCacheStrategyBasic::AddRef()
{
	cRZCriticalSectionHolder lock(gcLock);
	return refCount++;
}

#pragma code_seg(".text$0097BEBA")
uint32_t cGZPersistCacheStrategyBasic::Release()
{
	gcLock.Lock();
	if (refCount > 1)
	{
		uint32_t result = --refCount;
		gcLock.Unlock();
		return result;
	}
	gcLock.Unlock();
	delete this;
	return 0;
}

#pragma code_seg(".text$0097BF43")
bool cGZPersistCacheStrategyBasic::OnIdle(uint32_t elapsed)
{
	if (isGCActive)
	{
		if (++ticksSinceLastGC > 128)
		{
			ticksSinceLastGC = 0;
			GarbageCollect();
		}
	}
	return true;
}

// (up to eight passes)
#pragma code_seg(".text$0097BF63")
bool cGZPersistCacheStrategyBasic::ForceGarbageCollection()
{
	uint32_t passes = 0;
	while (GarbageCollect() && ++passes < 8)
		;
	return passes > 0;
}

#pragma code_seg(".text$0097BFAC")
bool cGZPersistCacheStrategyBasic::CanCacheResource(cGZPersistResourceKey const &key)
{
	return !keyFilter || keyFilter->IsKeyIncluded(key);
}

#pragma code_seg(".text$0097BFCA")
uint32_t cGZPersistCacheStrategyBasic::GetCachedResourceListForType(cIGZPersistResourceKeyList *list, uint32_t type)
{
	cRZAutoRefCount<cIGZPersistResourceKeyFilter> filter(new cGZPersistResourceKeyFilterByType(type));
	return GetCachedResourceList(list, filter);
}

#pragma code_seg(".text$0097C23F")
cGZPersistCacheStrategyBasic::~cGZPersistCacheStrategyBasic()
{
}

#pragma code_seg(".text$0097C26D")
void cGZPersistCacheStrategyBasic::Shutdown()
{
	ResourceCacheMap::iterator it;
	mainLock.Lock();
	FlushCache();
	it = cacheMap.begin();
	while (it != cacheMap.end())
	{
		if (it->second)
			it->second->Release();
		++it;
	}
	cacheMap.clear();
	mainLock.Unlock();
}

#pragma code_seg(".text$0097C2D3")
uint32_t cGZPersistCacheStrategyBasic::GetCachedResourceList(cIGZPersistResourceKeyList *list, cIGZPersistResourceKeyFilter *filter)
{
	cRZCriticalSectionHolder lock(mainLock);
	uint32_t count = 0;
	for (ResourceCacheMap::iterator it = cacheMap.begin(); it != cacheMap.end(); ++it)
	{
		cGZPersistResourceKey key = it->second->GetKey();
		if ((!keyFilter || keyFilter->IsKeyIncluded(key)) && (!filter || filter->IsKeyIncluded(key)))
		{
			if (list)
				list->Insert(key);
			count++;
		}
	}
	return count;
}

#pragma code_seg(".text$0097C36E")
bool cGZPersistCacheStrategyBasic::GetResource(cGZPersistResourceKey const &key, cIGZPersistResource **outPtr)
{
	cRZCriticalSectionHolder lock(mainLock);
	bool result = false;
	ResourceCacheMap::iterator it = cacheMap.find(key);
	if (it != cacheMap.end())
	{
		*outPtr = it->second;
		(*outPtr)->AddRef();
		result = true;
	}
	return result;
}

#pragma code_seg(".text$0097C3BB")
bool cGZPersistCacheStrategyBasic::UncacheResource(cGZPersistResourceKey const &key)
{
	cRZCriticalSectionHolder lock(mainLock);
	bool result = false;
	ResourceCacheMap::iterator it = cacheMap.find(key);
	if (it != cacheMap.end())
	{
		it->second->Release();
		cacheMap.erase(it);
		result = true;
	}
	return result;
}

#pragma code_seg(".text$0097C595")
bool cGZPersistCacheStrategyBasic::CacheResource(cGZPersistResourceKey const &key, cIGZPersistResource &resource)
{
	cRZCriticalSectionHolder lock(mainLock);
	bool result = false;
	if (cacheMap.find(key) == cacheMap.end())
	{
		resource.AddRef();
		resource.SetKey(key);
		cacheMap.insert(ResourceCacheMap::value_type(key, &resource));
		result = true;
	}
	return result;
}

#pragma code_seg()
