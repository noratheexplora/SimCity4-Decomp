// Publishes the figures of the fire and police departments as global and local variables for the advisors.
#include <list>
#include <new>
#include <stddef.h>
#include "gzcom.h"

// cRZAutoRefCount.h with an operator=(T *) that reads the old pointer only after the compare (as in 00563970); with the
// form of the shared header the registers of both station loops change.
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
	cRZAutoRefCount &operator=(T *q)
	{
		if (q != p)
		{
			T *old = p;
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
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

struct cIGZFramework {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t n);
	virtual void Free(void *p);
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x411870
extern cIGZAllocatorService *gOccupantListAllocService;   // 0xB207E4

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
		if (gOccupantListAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantListAllocService = hold.p;
		}
		return gOccupantListAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

class cISC4AdviceSubject : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void SetObject(cIGZUnknown *object);   // +0x1c
};
class cIGZCOM
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **object);   // +0x0c
};
cIGZCOM *GZCOM();                                    // 0x90DDF1
class cISC4GlobalVariables
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void SetGlobal(const char *name, double value);   // +0x34
	virtual void SetLocal(const char *name, double value, cISC4AdviceSubject *context);   // +0x38
};
class cISC4DepartmentBudget
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual const float &GetFundingPercentage();   // +0x28
};
class cISC4BudgetSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual cISC4DepartmentBudget *GetDepartmentBudget(uint32_t id);   // +0x70
};
class cISC4FlammabilitySimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual uint8_t GetAverageFlammability();   // +0x20
};
class cISC4Occupant : public cIGZUnknown
{
};
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;
class cISC4FireProtectionSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetStationFunding(cISC4Occupant *station, int *amount, float *fraction);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual float GetAverageCoverage();   // +0x4c
	virtual const float &GetPercentCoverage();   // +0x50
	virtual void vfn_0x54();
	virtual void GetFireStations(OccupantList &stations);   // +0x58
	virtual uint32_t GetFireStationCount();   // +0x5c
};
class cISC4PoliceSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetStationFunding(cISC4Occupant *station, int *amount, float *fraction);   // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual float GetAverageCoverage();   // +0x48
	virtual const float &GetPercentCoverage();   // +0x4c
	virtual void vfn_0x50();
	virtual void GetPoliceStations(OccupantList &stations);   // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual uint32_t GetPoliceStationCount();   // +0x60
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual int GetJailCapacity();   // +0x74
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual uint32_t GetJailCount();   // +0x8c
};
class cISC4Lot
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual bool HasRoadAccess();   // +0x70
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual cISC4Lot *GetOccupantLot(cISC4Occupant *occupant);   // +0x38
};
class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void ReleaseOccupants(OccupantList &occupants);   // +0xc0
};
extern cISC4GlobalVariables *gGlobalVariables;        // 0xB207C0
extern cISC4LotManager *gLotManager;                  // 0xB43D08
extern cISC4OccupantManager *gOccupantManager;        // 0xB43D0C
extern cISC4BudgetSimulator *gBudgetSimulator;        // 0xB43D64
extern cISC4FireProtectionSimulator *gFireProtectionSimulator;            // 0xB43D78
extern cISC4FlammabilitySimulator *gFlammabilitySimulator;   // 0xB43D7C
extern cISC4PoliceSimulator *gPoliceSimulator;        // 0xB43D98

class cSC4AdvisorSafety
{
public:
	void update_occupant_variables();
};

#pragma code_seg(".text$00416030")
void cSC4AdvisorSafety::update_occupant_variables()
{
	cISC4OccupantManager *occupantManager = gOccupantManager;
	cISC4GlobalVariables *variables = gGlobalVariables;
	cRZAutoRefCount<cIGZUnknown> object;
	cRZAutoRefCount<cISC4AdviceSubject> context;

	variables->SetGlobal("g_fire_funding_p", gBudgetSimulator->GetDepartmentBudget(0x28f55a9f)->GetFundingPercentage() * 100.0f);
	variables->SetGlobal("g_fire_station_count", gFireProtectionSimulator->GetFireStationCount());
	variables->SetGlobal("ga_flammability", gFlammabilitySimulator->GetAverageFlammability());
	variables->SetGlobal("ga_fire_coverage", gFireProtectionSimulator->GetAverageCoverage());
	variables->SetGlobal("g_fire_coverage_p", gFireProtectionSimulator->GetPercentCoverage() * 100.0f);

	OccupantList fireStations;
	cISC4FireProtectionSimulator *fireSimulator = gFireProtectionSimulator;
	fireSimulator->GetFireStations(fireStations);
	float lowestFunding = 100.0f;
	{
		cISC4Occupant *lowestFunded = 0;
		cISC4Occupant *withoutRoad = 0;
		float funding;   // set in the loop: the original stores 0 before it reads the station (004161B1, 004164DB)
		OccupantList::iterator it = fireStations.begin();
		while (it != fireStations.end())
		{
			funding = 0.0f;
			int amount;
			cISC4Occupant *station = *it;
			fireSimulator->GetStationFunding(station, &amount, &funding);
			if (funding < lowestFunding)
			{
				lowestFunding = funding;
				lowestFunded = station;
			}
			if (!withoutRoad)
			{
				cISC4Lot *lot = gLotManager->GetOccupantLot(station);
				if (lot && !lot->HasRoadAccess())
					withoutRoad = station;
			}
			++it;
		}
		occupantManager->ReleaseOccupants(fireStations);
		context = 0;
		if (lowestFunded)
		{
			lowestFunded->QueryInterface(1, object.AsPPVoid());
			GZCOM()->GetClassObject(0x6a26d049, 0x6a26d050, context.AsPPVoid());
			context->SetObject(object);
		}
		variables->SetLocal("l_fire_funding_p", lowestFunding * 100.0f, context);
		context = 0;
		if (withoutRoad)
		{
			withoutRoad->QueryInterface(1, object.AsPPVoid());
			GZCOM()->GetClassObject(0x6a26d049, 0x6a26d050, context.AsPPVoid());
			context->SetObject(object);
		}
		variables->SetLocal("l_fire_station_no_roads", withoutRoad != 0, context);
	}
	variables->SetGlobal("g_police_funding_p", gBudgetSimulator->GetDepartmentBudget(0xa2963983)->GetFundingPercentage() * 100.0f);
	variables->SetGlobal("g_jail_capacity", gPoliceSimulator->GetJailCapacity());
	variables->SetGlobal("g_police_station_count", gPoliceSimulator->GetPoliceStationCount());
	variables->SetGlobal("g_jail_count", gPoliceSimulator->GetJailCount());
	variables->SetGlobal("ga_police_coverage", gPoliceSimulator->GetAverageCoverage());
	variables->SetGlobal("g_police_coverage_p", gPoliceSimulator->GetPercentCoverage() * 100.0f);

	OccupantList policeStations;
	cISC4PoliceSimulator *policeSimulator = gPoliceSimulator;
	policeSimulator->GetPoliceStations(policeStations);
	lowestFunding = 100.0f;
	{
		cISC4Occupant *lowestFunded = 0;
		cISC4Occupant *withoutRoad = 0;
		float funding;
		OccupantList::iterator it = policeStations.begin();
		while (it != policeStations.end())
		{
			funding = 0.0f;
			int amount;
			cISC4Occupant *station = *it;
			policeSimulator->GetStationFunding(station, &amount, &funding);
			if (funding < lowestFunding)
			{
				lowestFunding = funding;
				lowestFunded = station;
			}
			if (!withoutRoad)
			{
				cISC4Lot *lot = gLotManager->GetOccupantLot(station);
				if (lot && !lot->HasRoadAccess())
					withoutRoad = station;
			}
			++it;
		}
		occupantManager->ReleaseOccupants(policeStations);
		context = 0;
		if (lowestFunded)
		{
			lowestFunded->QueryInterface(1, object.AsPPVoid());
			GZCOM()->GetClassObject(0x6a26d049, 0x6a26d050, context.AsPPVoid());
			context->SetObject(object);
		}
		variables->SetLocal("l_police_funding_p", lowestFunding * 100.0f, context);
		context = 0;
		if (withoutRoad)
		{
			withoutRoad->QueryInterface(1, object.AsPPVoid());
			GZCOM()->GetClassObject(0x6a26d049, 0x6a26d050, context.AsPPVoid());
			context->SetObject(object);
		}
		variables->SetLocal("l_police_no_roads", withoutRoad != 0, context);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
