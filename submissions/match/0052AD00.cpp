#include <algorithm>
#include <hash_set>
#include <list>
#include <vector>
#include <new>
#include <stddef.h>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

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
extern cIGZAllocatorService *gAllocatorService;   // 0xB207E4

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
		if (gAllocatorService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gAllocatorService = hold.p;
		}
		return gAllocatorService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }


class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t id, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
extern float gZeroF;                                 // 0xB227E0
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(gZeroF), y(gZeroF), z(gZeroF) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
};
float LengthOfLineSquared(const cS3DVector3 &a, const cS3DVector3 &b);   // 0x5D6F90
class cISC4Occupant : public cIGZUnknown {};
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;
class cISC4Automaton : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cISC4Occupant *AsOccupant();             // +0x14
	virtual void vfn_0x18();
	virtual bool GetPosition(cS3DVector3 *position); // +0x1C
};
struct AutomatonHash { size_t operator()(const cISC4Automaton *automaton) const { return (size_t)automaton; } };
typedef std::hash_set<cISC4Automaton *, AutomatonHash> AutomatonSet;
struct OccupantHash { size_t operator()(const cRZAutoRefCount<cISC4Occupant> &occupant) const { return (size_t)occupant.p; } };
typedef std::hash_set<cRZAutoRefCount<cISC4Occupant>, OccupantHash> OccupantSet;
class cISC4CitySituationAdvice : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual int GetSuccessCondition();                     // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual float GetMinTargetDistance();                    // +0x20
	virtual float GetMaxTargetDistance();                    // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual bool CheckSituationFlag(int flag);                  // +0x3C
};
class cPositionSource : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool GetPosition(cS3DVector3 *position); // +0x1C
};
class cISC4Lot
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual cISC4Occupant *GetBuilding();            // +0xC0
};
class cISC4TrafficAutomaton : public cIGZUnknown
{
public:
	cISC4Lot *GetLot();                              // 0x554EA0, name is a guess
};
class cSC4OccupantFilterByGroupAndDistance : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void SetGroups(const std::vector<uint32_t> &groups);   // +0x20
	cSC4OccupantFilterByGroupAndDistance();          // 0x526610
	char pad_0x04[0x18 - 4];
	float minDistanceSquared;                        // +0x18
	cS3DVector3 center;                              // +0x1C
};
class cISC4OccupantManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual bool GetOccupants(OccupantList *list, const cS3DVector3 *low, const cS3DVector3 *high, cSC4OccupantFilterByGroupAndDistance *filter, int maxCount);   // +0x90
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void ReleaseOccupants(OccupantList *list);   // +0xC0
};
class cISC4VehicleManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void ReleaseAutomatonSet(AutomatonSet *automata);   // +0x84, name is a guess
};
extern cISC4OccupantManager *gOccupantManager;       // 0xB43D0C
extern cISC4VehicleManager *gVehicleManager;       // 0xB43D44
extern const uint32_t kPlayerVehicleGroup;           // 0xA97C10, 0x193A

class cSC4CitySituationManager
{
public:
	cISC4Occupant *FindTarget(bool notify);
	void GetCurrentTargetGroups(std::vector<uint32_t> &groups);                               // 0x529AF0
	cISC4Occupant *FindOccupantByGroup(uint32_t group);                                // 0x528360
	bool GetInstancesOfGroup(const std::vector<uint32_t> &groups, AutomatonSet &automata);     // 0x525640
	bool CanPlayerDrive(cISC4Automaton *automaton);                                    // 0x5245F0
	cISC4Occupant *ChooseRandomOccupant(OccupantList *list);                           // 0x526380
	cISC4Occupant *CallTargetScriptFunction(int id, const std::vector<uint32_t> &groups);          // 0x524F00
	void SetTarget(cISC4Occupant *target);                                             // 0x528580
	char pad_0x000[0x9f4];
	cRZAutoRefCount<cISC4CitySituationAdvice> advice;                             // +0x9F4
	char pad_0x9f8[0xa4c - 0x9f8];
	cRZAutoRefCount<cPositionSource> positionSource;                 // +0xA4C
	char pad_0xa50[0xa60 - 0xa50];
	uint32_t groupIndex;                             // +0xA60
	char pad_0xa64[4];
	OccupantSet pastTargets;                         // +0xA68
	char pad_0xa7c[0xae8 - 0xa68 - sizeof(OccupantSet)];
	int targetScript;                                // +0xAE8
};
#pragma code_seg(".text$0052AD00")
cISC4Occupant *cSC4CitySituationManager::FindTarget(bool notify)
{
	if (!advice || !positionSource)
		return 0;
	cRZAutoRefCount<cISC4Occupant> result;
	std::vector<uint32_t> groups;
	GetCurrentTargetGroups(groups);
	cS3DVector3 center, position;
	positionSource->GetPosition(&center);
	if (advice->CheckSituationFlag(0x20) && std::find(groups.begin(), groups.end(), kPlayerVehicleGroup) != groups.end())
		result = FindOccupantByGroup(0x193a);
	if (!result)
	{
		float radius = advice->GetMaxTargetDistance();
		float maxDistance = radius * radius;
		float minDistance;
		if (groupIndex > 0)
			minDistance = 0.0f;
		else
		{
			float minRadius = advice->GetMinTargetDistance();
			minDistance = minRadius * minRadius;
		}
		switch (advice->GetSuccessCondition())
		{
		case 1:
		case 3:
		{
			AutomatonSet automata;
			GetInstancesOfGroup(groups, automata);
			AutomatonSet::iterator it;
			for (it = automata.begin(); it != automata.end() && !result; ++it)
			{
				cISC4Automaton *automaton = *it;
				if (CanPlayerDrive(automaton))
				{
					automaton->GetPosition(&position);
					position.y = center.y;
					float distance = LengthOfLineSquared(position, center);
					if (distance >= minDistance && distance <= maxDistance && pastTargets.count(result) == 0)
						result = automaton->AsOccupant();
				}
			}
			gVehicleManager->ReleaseAutomatonSet(&automata);
			if (!result)
			{
				cRZAutoRefCount<cISC4OccupantManager> manager(gOccupantManager);
				OccupantList occupants;
				cS3DVector3 low(center.x - radius, -3.402823466e+38f, center.z - radius);
				cS3DVector3 high(center.x + radius, 3.402823466e+38f, center.z + radius);
				cRZAutoRefCount<cSC4OccupantFilterByGroupAndDistance> filter(new cSC4OccupantFilterByGroupAndDistance);
				filter->SetGroups(groups);
				filter->center = center;
				filter->minDistanceSquared = minDistance;
				if (manager->GetOccupants(&occupants, &low, &high, filter, -1) && !occupants.empty())
				{
					OccupantList::iterator it = occupants.begin();
					while (it != occupants.end())
					{
						if (pastTargets.count(*it) != 0)
							it = occupants.erase(it);
						else
							++it;
					}
					result = ChooseRandomOccupant(&occupants);
				}
				manager->ReleaseOccupants(&occupants);
			}
			break;
		}
		case 2:
		{
			cRZAutoRefCount<cISC4TrafficAutomaton> lotOccupant;
			if (positionSource->QueryInterface(0x8b99ee7c, lotOccupant.AsPPVoid()))
			{
				cISC4Lot *lot = lotOccupant->GetLot();
				if (lot)
					result = lot->GetBuilding();
			}
			break;
		}
		case 4:
			if (targetScript != -2)
				result = CallTargetScriptFunction(targetScript, groups);
			break;
		}
	}
	if (notify && result)
		SetTarget(result);
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
