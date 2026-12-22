#include <stddef.h>
#include <new>
#include <list>
#include "cRZString.h"

// Same class as the shared cRZAutoRefCount.h, with the copy constructor that list nodes need.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *other) : p(other)
	{
		if (p)
			p->AddRef();
	}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	T **AsPtrPtr() { return &p; }
	// for QueryInterface(): releases the current object first
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}

	T *p;
};

class cIGZFramework
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);   // +0x14
};
cIGZFramework *RZGetFramework();
class cIGZAllocatorService
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t size);   // +0x0C
	virtual void Free(void *p);   // +0x10
};
struct AllocatorServiceHold
{
	cIGZAllocatorService *p;
	~AllocatorServiceHold();   // 0x411870
};

// List allocator on the GZ allocator service; every node type has its own cached service pointer.
template <class T> class ListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc<U> other; };
	ListAlloc() {}
	ListAlloc(const ListAlloc &) {}
	template <class U> ListAlloc(const ListAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (sService == 0)
		{
			AllocatorServiceHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			sService = hold.p;
		}
		return sService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }

	static cIGZAllocatorService *sService;
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

class cIGZDate : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual int32_t operator-(const cIGZDate &other) const;   // +0x88
	virtual int32_t operator+(int32_t days) const;   // +0x8C
};
class cRZDate
{
public:
	virtual ~cRZDate();
	uint32_t dateCode;
};
class cGZDate : public cRZDate, public cIGZDate
{
public:
	cGZDate();                        // 0x913177
	cGZDate(const cIGZDate &date);    // 0x912DFA
	cGZDate(uint32_t dateCode);       // 0x912E7B
	virtual ~cGZDate();               // 0x9128BF
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	uint32_t refCount;
};

class cISC4NeighborDeal;
class cISC4RegionalCity;
typedef std::list<cRZAutoRefCount<cISC4NeighborDeal>, ListAlloc<cRZAutoRefCount<cISC4NeighborDeal> > > DealList;
typedef std::list<cRZAutoRefCount<cISC4RegionalCity>, ListAlloc<cRZAutoRefCount<cISC4RegionalCity> > > CityList;

class cISC4NeighborDeal : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cISC4RegionalCity *GetCityOnOtherSideOfConnection() const;   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void GetStartDate(cIGZDate &date) const;   // +0x60
	virtual void SetStartDate(const cIGZDate &date);   // +0x64
	virtual void GetExpirationDate(cIGZDate &date) const;   // +0x68
	virtual void SetExpirationDate(const cIGZDate &date);   // +0x6C
	virtual void GetCurrentDate(cIGZDate &date) const;   // +0x70
	virtual void SetCurrentDate(const cIGZDate &date);   // +0x74
	virtual void GetSuspensionDate(cIGZDate &date) const;   // +0x78
	virtual void SetSuspensionDate(const cIGZDate &date);   // +0x7C
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90();
	virtual void SetFlags(int32_t flags, bool value);   // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual bool Clone(cISC4NeighborDeal **out, bool flag) const;   // +0xA0
};
class cISC4RegionalCity : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual void GetPosition(int32_t &x, int32_t &z) const;   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4();
	virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4();
	virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4();
	virtual void vfn_0xC8(); virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4();
	virtual void vfn_0xD8(); virtual void vfn_0xDC(); virtual void vfn_0xE0(); virtual void vfn_0xE4();
	virtual void vfn_0xE8(); virtual void vfn_0xEC(); virtual void vfn_0xF0(); virtual void vfn_0xF4();
	virtual void vfn_0xF8(); virtual void vfn_0xFC(); virtual void vfn_0x100(); virtual void vfn_0x104();
	virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual void UpdateLocalDeals();   // +0x110
	virtual void SetLocalDeals(DealList &deals);   // +0x114
	virtual void GetLocalDeals(DealList &deals);   // +0x118
	virtual void UpdateImportExport();   // +0x11C
};
class cISC4NeighborConnection : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void Repair(cISC4RegionalCity *city);   // +0x28
};
class cISC4Region : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual cRZAutoRefCount<cISC4RegionalCity> *GetCity(int32_t x, int32_t z);   // +0x2C
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual bool ReloadCity(cRZAutoRefCount<cISC4RegionalCity> *&city);   // +0x3C
};
class cISC4App : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual cISC4Region *GetRegion();   // +0x8C
	virtual cISC4RegionalCity *GetRegionalCity();   // +0x90
};
class cIGZMessageTarget2 : public cIGZUnknown
{
public:
};
class cISC4Simulator : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual const cIGZDate *GetSimDate() const;   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual bool AddAgent(cIGZMessageTarget2 *agent, int32_t interval, const cIGZString &name, uint32_t priority);   // +0x4C
};
class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual bool AddNotification(cIGZMessageTarget2 *target, uint32_t messageType);   // +0x14
};
class cISC4City : public cIGZUnknown
{
public:
};
class cISCProperty;
class cISCPropertyHolder : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual cISCProperty *GetProperty(uint32_t id);   // +0x24
};
class cISCResExemplar : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cISCPropertyHolder *AsISCPropertyHolder();   // +0x1C
};
struct cGZPersistResourceKey
{
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
	uint32_t type, group, instance;
};
class cIGZPersistResourceManager : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **out, uint32_t unknown, void *context);   // +0x0C
};
class cSC4DealCurve
{
public:
	void Load(cISCProperty *property);   // 0x5F4620
	int data[4];
};

extern cIGZPersistResourceManager *gResourceManager;   // 0xB43CA8
extern cISC4Simulator *gSimulator;                     // 0xB43D5C
extern cIGZMessageServer2 *gMessageServer;             // 0xB43CCC
extern cISC4City *gCity;                               // 0xB43CEC
extern cISC4App *gApp;                                 // 0xB43C94
extern bool gWasInitialized;                 // 0xB49B14

class cISC4NeighborsSimulator : public cIGZUnknown
{
public:
	virtual bool Init();   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void GetAdjacentCities(CityList &cities, bool flag) const;   // +0x50
};
class cSC4NeighborsSimulator : public cISC4NeighborsSimulator, public cIGZMessageTarget2
{
public:
	virtual bool Init();

	uint32_t refCount;                              // +0x08
	bool unknown_0x0c;
	bool isInitialized;                             // +0x0d
	uint32_t unknown_0x10;
	cISC4City *city;                                // +0x14
	cIGZMessageServer2 *messageServer;              // +0x18
	std::list<cISC4NeighborConnection *> connections;   // +0x1c
	DealList deals;                                 // +0x20
	uint32_t unknown_0x24;
	cRZAutoRefCount<cISCResExemplar> tuning;        // +0x28
	cSC4DealCurve dealCurve;                        // +0x2c
	bool unknown_0x3c;                              // +0x3c
	bool unknown_0x3d;                              // +0x3d
};

#pragma code_seg(".text$006D38F0")
bool cSC4NeighborsSimulator::Init()
{
	if (!isInitialized)
	{
		isInitialized = true;
		if (!tuning)
		{
			cIGZPersistResourceManager *resourceManager = gResourceManager;
			cGZPersistResourceKey key(0x6534284a, 0x7a4a8458, 0x6a469021);
			resourceManager->GetResource(key, 0xa52160f5, tuning.AsPPVoid(), 0, 0);
			if (tuning)
			{
				cISCProperty *curve = tuning->AsISCPropertyHolder()->GetProperty(0x0a469353);
				if (curve)
					dealCurve.Load(curve);
			}
		}
		if (!gWasInitialized)
			gWasInitialized = true;
		cISC4Simulator *simulator = gSimulator;
		if (simulator)
		{
			cRZString name("cSC4NeighborsSimulator");
			simulator->AddAgent(this, 6, name, 2);
			simulator->AddAgent(this, 4, name, 2);
			simulator->AddAgent(this, 10, name, 2);
		}
		if (!messageServer)
		{
			messageServer = gMessageServer;
			messageServer->AddRef();
			messageServer->AddNotification(this, 0xaa7a014d);
			messageServer->AddNotification(this, 0x278e6003);
			messageServer->AddNotification(this, 0xea418d8f);
			messageServer->AddNotification(this, 0x6ac284f3);
			messageServer->AddNotification(this, 0x99ef1143);
			messageServer->AddNotification(this, 0x26d31ec5);
			messageServer->AddNotification(this, 0x26d31ec4);
		}
		if (!city)
		{
			city = gCity;
			city->AddRef();
		}

		cISC4RegionalCity *ownCity = gApp->GetRegionalCity();
		for (std::list<cISC4NeighborConnection *>::iterator it = connections.begin(); it != connections.end(); ++it)
			(*it)->Repair(ownCity);

		CityList cities;
		GetAdjacentCities(cities, false);
		while (!cities.empty())
		{
			cRZAutoRefCount<cISC4RegionalCity> neighbor = cities.back();
			int32_t x, z;
			neighbor->GetPosition(x, z);
			cRZAutoRefCount<cISC4RegionalCity> *regionCity = gApp->GetRegion()->GetCity(x, z);
			if (regionCity && *regionCity)
				gApp->GetRegion()->ReloadCity(regionCity);
			cities.pop_back();
		}
		cities.clear();
		GetAdjacentCities(cities, false);
		cISC4RegionalCity *currentCity = gApp->GetRegionalCity();
		currentCity->UpdateLocalDeals();
		deals.clear();
		while (!cities.empty())
		{
			cISC4RegionalCity *neighbor = cities.back();
			if (neighbor && neighbor != currentCity)
			{
				DealList neighborDeals;
				neighbor->UpdateLocalDeals();
				neighbor->GetLocalDeals(neighborDeals);
				while (!neighborDeals.empty())
				{
					cISC4NeighborDeal *source = neighborDeals.back();
					cRZAutoRefCount<cISC4NeighborDeal> deal;
					if (source->Clone(deal.AsPtrPtr(), false) && deal && deal->GetCityOnOtherSideOfConnection())
					{
						deal->SetFlags(0x80, false);
						deals.push_back(deal);
						cGZDate startDate;
						cGZDate currentDate;
						cGZDate expirationDate;
						cGZDate suspensionDate;
						cGZDate today(*gSimulator->GetSimDate());
						deal->GetCurrentDate(currentDate);
						deal->GetStartDate(startDate);
						deal->GetExpirationDate(expirationDate);
						deal->GetSuspensionDate(suspensionDate);
						int32_t days = today - currentDate;
						deal->SetCurrentDate(cGZDate(currentDate + days));
						deal->SetStartDate(cGZDate(startDate + days));
						deal->SetExpirationDate(cGZDate(expirationDate + days));
						deal->SetSuspensionDate(cGZDate(suspensionDate + days));
					}
					neighborDeals.pop_back();
				}
			}
			cities.pop_back();
		}

		{
			CityList neighbors;
			GetAdjacentCities(neighbors, false);
			cISC4RegionalCity *regionalCity = gApp->GetRegionalCity();
			while (!neighbors.empty())
			{
				cISC4RegionalCity *neighbor = neighbors.back();
				if (neighbor)
				{
					neighbor->SetLocalDeals(deals);
					neighbor->UpdateImportExport();
				}
				neighbors.pop_back();
			}
			regionalCity->SetLocalDeals(deals);
			regionalCity->UpdateImportExport();
			unknown_0x3c = false;
			unknown_0x3d = false;
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
