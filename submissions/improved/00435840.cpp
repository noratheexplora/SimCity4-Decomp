#include <deque>
#include <list>
#include <new>
#include <stddef.h>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cIGZFramework {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t size);
	virtual void Free(void *block);
};
struct cAllocatorHolder { cIGZAllocatorService *p; ~cAllocatorHolder(); };   // 0x411870
extern cIGZAllocatorService *gListAllocService;                        // 0xB207E4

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
		if (gListAllocService == 0)
		{
			cAllocatorHolder hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService = hold.p;
		}
		return gListAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

template <class T> class SC4Rect
{
public:
	SC4Rect() {}
	SC4Rect(T l, T t, T r, T b) : left(l), top(t), right(r), bottom(b) {}
	void Normalize();                                                   // 0x4312E0
	T left, top, right, bottom;
};
class cIGZMessageTarget2;
struct cAutomatonPathInfo { int32_t unknown_0x00; int32_t kind; };
class cISC4Automaton : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void SetModelOffset(int32_t offset);                    // +0x4c
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void SetFlag(uint32_t flag, bool on);                   // +0x78
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual bool AddCallback(cIGZMessageTarget2 *target);           // +0x9c
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC();
	virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC();
	virtual const cAutomatonPathInfo *GetPathInfo();                // +0xe0
	virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC(); virtual void vfn_0xF0();
	virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC();
	virtual void SetOpacity(int32_t opacity);                       // +0x100
};
struct cS3DVector3 { float x, y, z; };
class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual void GetPosition(cS3DVector3 *position);                // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual bool IsOccupantGroup(uint32_t group);                   // +0x58
};
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;

struct cCellPoint;
class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual bool GetOccupants(OccupantList &occupants, const cCellPoint &min, const cCellPoint &max, int32_t unknown, int32_t limit);   // +0xa0
	virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0();
	virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void ReleaseOccupants(OccupantList &occupants);         // +0xc0
};
extern cISC4OccupantManager *gOccupantManager;                         // 0xB43D0C

// One step of a route: a cell and how it is travelled.
struct cRouteData
{
	uint8_t x, z, travelType;
};
typedef std::deque<cRouteData> Route;

class cISC4MySimDispatch
{
public:
	virtual void vfn_0x00();
};
class cIGZSerializable : public cIGZUnknown
{
};
class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(void *message);
};

struct cCellPoint
{
	cCellPoint() {}
	cCellPoint(int32_t cellX, int32_t cellZ) : x(cellX), z(cellZ) {}
	int32_t x, z;
};
bool operator==(const cCellPoint &a, const cCellPoint &b)   // 0x424EC0
{
	return a.x == b.x && a.z == b.z;
}

class cSC4MySimDispatch : public cISC4MySimDispatch, public cIGZSerializable, public cIGZMessageTarget2
{
public:
	// A place a sim travels to: a cell of this city or a cell of the region (a commute to a neighbour city).
	class cLocation
	{
	public:
		cLocation(const cLocation &other);                    // 0x425890
		~cLocation() {}
		cLocation &operator=(const cLocation &other);         // 0x425F80
		bool operator==(const cLocation &other) const;
		bool operator!=(const cLocation &other) const;        // 0x431690
		void SetCellPosition(int32_t cellX, int32_t cellZ);   // 0x4311B0
		void SetPosition(float newX, float newZ);             // 0x431400

		cRZAutoRefCount<cISC4Occupant> occupant;
		float x, z;                                           // +0x04
		cCellPoint cell;                                      // +0x0c
		cCellPoint regionCell;                                // +0x14
		bool isInCity;                                        // +0x1c
		bool isCommute;                                       // +0x1d
		int32_t duration;                                     // +0x20
		int32_t endTime;                                      // +0x24
	};

	bool switchTravel();

private:
	void notifyMySim(uint32_t messageId, uint32_t data1, uint32_t data2, uint32_t data3);   // 0x431A30
	void setAutomataOccupant(cISC4Occupant *occupant);                                      // 0x432030
	int32_t basicDispatchOnNewPathLeg(cISC4Automaton *reused, bool switching);              // 0x435540
	void setStuck();                                                                        // 0x4320D0

	bool getAutomaton(void **object);                                                       // 0x4317F0
	bool getOccupantAsAutomatonFromGroup(cISC4Occupant *occupant, uint32_t group, void **object);
	int32_t getModelOffset(int32_t model);                                                  // 0x432960
	bool isBuilding(const cLocation &location);                                             // 0x431730
	int32_t distanceBetweenLocations(const cLocation &a, const cLocation &b);               // 0x431900
	bool snapToNearestRoadTile(cLocation &location);                                        // 0x4332F0
	int32_t basicDispatch(Route &segment, cISC4Automaton *reused, bool switching);          // 0x4352B0
	bool advancePathLeg();                                                                  // 0x434DF0, false at the end of the route
	bool setTravelType(int32_t type);                                                       // 0x431270
	bool setFlags(uint32_t mask, bool on);                                                  // 0x431BC0
	bool setState(int32_t newState);                                                        // 0x431C10
	bool getFlag(int32_t bit) const { return (flags.all >> bit) & 1; }
	// bit 0 is read as a byte, on its own, wherever it is tested: a bit field
	bool isInterrupted() const { return flags.bits.interrupted; }

	uint32_t refCount;                                 // +0x0c
	char pad_0x10[0x18 - 0x10];
	int32_t switchDistance;                            // +0x18, in cells
	int32_t shortWait;                                 // +0x1c
	int32_t unknown_0x20;
	int32_t transitWait;                               // +0x24
	uint32_t transitGroup;                             // +0x28, occupant group of the vehicles that stop here
	int32_t nextPathLeg;                               // +0x2c
	int32_t currentPathLeg;                            // +0x30
	int32_t changeCount;                               // +0x34
	char pad_0x38[0x40 - 0x38];
	int32_t state;                                     // +0x40
	int32_t previousState;                             // +0x44
	union
	{
		uint32_t all;
		struct { unsigned interrupted : 1; } bits;
	} flags;                                           // +0x48
	int32_t currentTime;                               // +0x4c
	int32_t travelType;                                // +0x50, 0xff: none, 0xfe: no route
	int32_t waitStartTime;                             // +0x54
	int32_t neighborAttempts;                          // +0x58
	cLocation currentLocation;                         // +0x5c
	cLocation currentDefaultDestination;               // +0x84
	cLocation currentDestination;                      // +0xac
	cLocation currentCommuteDestination;               // +0xd4
	char pad_0xfc[0x118 - 0xfc];
	cRZAutoRefCount<cISC4Occupant> automaton;          // +0x118
	char pad_0x11c[0x128 - 0x11c];
	Route route;                                       // +0x128
	char pad_0x150[0x15c - 0x150];
	int32_t modelType;                                 // +0x15c
	std::deque<cLocation> destinations;                // +0x160
};

// The bodies below are not byte-verified. They are visible because the original expands setFlags, setTravelType,
// getAutomaton and the group test here (and calls setTravelType and getAutomaton at other places), and keeps the
// flags in edi across the operator!= calls.
bool cSC4MySimDispatch::cLocation::operator==(const cLocation &other) const
{
	return isInCity == other.isInCity && occupant.p == other.occupant.p && isCommute == other.isCommute
		&& cell.x == other.cell.x && cell.z == other.cell.z && regionCell == other.regionCell;
}
bool cSC4MySimDispatch::cLocation::operator!=(const cLocation &other) const
{
	return !(*this == other);
}
bool cSC4MySimDispatch::getAutomaton(void **object)
{
	*object = 0;
	if (automaton && automaton->QueryInterface(0xa9b40f05, object))
		return true;
	return false;
}
bool cSC4MySimDispatch::getOccupantAsAutomatonFromGroup(cISC4Occupant *occupant, uint32_t group, void **object)
{
	*object = 0;
	return occupant && occupant->IsOccupantGroup(group) && occupant->QueryInterface(0xa9b40f05, object);
}
bool cSC4MySimDispatch::setTravelType(int32_t type)
{
	if (type != travelType)
		++changeCount;
	travelType = type;
	return true;
}
bool cSC4MySimDispatch::setFlags(uint32_t mask, bool on)
{
	uint32_t old = flags.all;
	if (on)
		flags.all |= mask;
	else
		flags.all &= ~mask;
	if (old != flags.all)
	{
		notifyMySim(0x4bb2d020, old, flags.all, 0);
		++changeCount;
	}
	return true;
}

// Runs when the sim changes from one way of travelling to the next: walking, waiting for a vehicle, riding.
#pragma code_seg(".text$00435840")
bool cSC4MySimDispatch::switchTravel()
{
	int32_t newState = state;
	int32_t newTravelType = travelType;
	uint32_t flagsToClear = 0;
	uint32_t flagsToSet = 0;

	if (getFlag(6) && !isInterrupted())
		newState = -1;
	else if (isInterrupted())
	{
		cRZAutoRefCount<cISC4Automaton> vehicle;
		if (automaton)
			automaton->QueryInterface(0xa9b40f05, (void **)&vehicle.p);
		const cAutomatonPathInfo *pathInfo = 0;
		if (vehicle)
			pathInfo = vehicle->GetPathInfo();
		bool canDispatch = getFlag(13);
		flagsToClear = 0x2002;
		int32_t modelOffset = -1;
		if (canDispatch)
		{
			notifyMySim(0xeba06bd0, 0, 0, 0);
			modelOffset = getModelOffset(modelType);
		}
		if (!(vehicle && modelType == 2 && pathInfo && pathInfo->kind == 7 && (travelType == 0 || travelType == 0xfe)))
		{
			cLocation location(currentLocation);
			if (route[currentPathLeg].travelType != 0xfe)
			{
				location.cell.x = route[currentPathLeg].x;
				location.cell.z = route[currentPathLeg].z;
				location.x = (float)(location.cell.x << 4);
				location.z = (float)(location.cell.z << 4);
			}
			if (snapToNearestRoadTile(currentLocation) || snapToNearestRoadTile(location))
			{
				currentLocation = location;
				Route segment;
				cRouteData step;
				step.x = route[currentPathLeg].x;
				step.z = route[currentPathLeg].z;
				step.travelType = 0;
				segment.push_back(step);
				notifyMySim(0xeba06bd0, 0, 0, 0);
				int32_t type = basicDispatch(segment, 0, true);
				if (type == 0xff || travelType != 0xfe)
					newTravelType = type;
				if (type == 0xff)
				{
					newState = -1;
					notifyMySim(0xeba06c12, 0, 0, 0);
				}
			}
			else
			{
				newState = -1;
				notifyMySim(0xeba06c12, 0, 0, 0);
				canDispatch = false;
			}
		}
		if (canDispatch)
		{
			getAutomaton(vehicle.AsPPVoid());
			if (currentLocation.endTime >= currentTime && vehicle)
			{
				if (modelOffset > 0)
				{
					vehicle->SetModelOffset(modelOffset);
					flagsToClear = 0x2002;
				}
			}
			else
			{
				setFlags(1, false);
				// the binary reads switchDistance after the call, here and below
				int32_t distance = distanceBetweenLocations(currentDestination, currentLocation);
				int isClose = distance < switchDistance * switchDistance;
				if (travelType == 0xfe && getFlag(5))
				{
					if (isBuilding(currentDestination) && isClose)
						currentLocation = currentDestination;
					newState = 3;
					currentLocation.endTime = currentLocation.duration + currentTime;
					flagsToClear = 0xa403;
				}
				else
				{
					newTravelType = basicDispatchOnNewPathLeg(0, false);
					if (newTravelType == 0xff)
					{
						if (advancePathLeg())
						{
							cRouteData step = route[currentPathLeg - 1];
							newTravelType = step.travelType;
							flagsToSet = 0x220;
							flagsToClear = 0x2002;
							currentLocation.SetCellPosition(step.x, step.z);
						}
						else if (isClose)
						{
							if (isBuilding(currentDestination))
								currentLocation = currentDestination;
							newState = 3;
							currentLocation.endTime = currentLocation.duration + currentTime;
							flagsToClear = 0xa403;
						}
						else
						{
							newState = -1;
							notifyMySim(0xeba06c12, 0, 0, 0);
						}
					}
					else
					{
						flagsToSet = 0x200;
						flagsToClear = 0x2437;
					}
				}
			}
		}
	}
	else if (newTravelType == 0xfe && !getFlag(2) && currentLocation != currentDefaultDestination && currentLocation != currentCommuteDestination)
	{
		flagsToSet = 1;
		currentLocation.endTime = currentTime + shortWait;
	}
	else if (getFlag(4))
	{
		// waiting at a stop
		int32_t legType = route[currentPathLeg].travelType;
		cISC4OccupantManager *occupantManager = gOccupantManager;
		OccupantList occupants;
		if (!currentLocation.occupant)
		{
			uint32_t stopGroup = 0;
			switch (legType)
			{
			case 2: transitGroup = 0x4200; stopGroup = 0x1301; break;
			case 3: transitGroup = 0x4215; stopGroup = 0x1300; break;
			case 6: transitGroup = 0x4217; stopGroup = 0x1302; break;
			case 7: transitGroup = 0x422c; stopGroup = 0x1303; break;
			case 8: transitGroup = 0x422e; stopGroup = 0x1307; break;
			}
			// the cells next to the sim and to the next step of the route
			cCellPoint min, max;
			min.x = currentLocation.cell.x;
			min.z = currentLocation.cell.z;
			max.x = route[currentPathLeg].x;
			max.z = route[currentPathLeg].z;
			if (min.x > max.x)
			{
				int32_t swapped = min.x;
				min.x = max.x;
				max.x = swapped;
			}
			if (min.z > max.z)
			{
				int32_t swapped = min.z;
				min.z = max.z;
				max.z = swapped;
			}
			--min.x;
			--min.z;
			++max.x;
			++max.z;
			cISC4OccupantManager *manager = gOccupantManager;
			OccupantList stops;
			manager->GetOccupants(stops, min, max, 0, -1);
			for (OccupantList::iterator it = stops.begin(), end = stops.end(); it != end; )
			{
				cISC4Occupant *stop = *it++;
				if (stop->IsOccupantGroup(stopGroup))
				{
					currentLocation.occupant = stop;
					cS3DVector3 position;
					currentLocation.occupant->GetPosition(&position);
					currentLocation.SetPosition(position.x, position.z);
					waitStartTime = currentTime;
					currentLocation.endTime = currentTime + transitWait;
					notifyMySim(0xeba0732e, stopGroup, 0, 0);
					setAutomataOccupant(0);
					break;
				}
			}
			manager->ReleaseOccupants(stops);
			stops.clear();
		}
		if (currentLocation.occupant)
		{
			cRZAutoRefCount<cISC4Automaton> vehicle;
			if (currentLocation.endTime < currentTime)
			{
				newTravelType = basicDispatchOnNewPathLeg(0, false);
				if (newTravelType == 0xff)
					flagsToSet = 0x40;
				else
				{
					flagsToSet = 0x200;
					flagsToClear = 0x436;
				}
			}
			else
			{
				SC4Rect<long> area(currentLocation.cell.x, currentLocation.cell.z, currentLocation.cell.x, currentLocation.cell.z);
				area.Normalize();
				occupantManager->GetOccupants(occupants, cCellPoint(area.left, area.top), cCellPoint(area.right, area.bottom), 0, -1);
				for (OccupantList::iterator it = occupants.begin(), end = occupants.end(); it != end; )
				{
					cISC4Occupant *occupant = *it++;
					if (getOccupantAsAutomatonFromGroup(occupant, transitGroup, vehicle.AsPPVoid()))
					{
						cISC4Automaton *found = vehicle;
						found->AddCallback(this);
						found->SetFlag(0x1000000, true);
						found->SetFlag(0x10000, true);
						found->SetOpacity(0xff);
						newTravelType = basicDispatchOnNewPathLeg(found, false);
						if (newTravelType == 0xff)
							flagsToSet = 0x40;
						else
						{
							flagsToSet = 0x200;
							flagsToClear = 0x436;
						}
						break;
					}
				}
				occupantManager->ReleaseOccupants(occupants);
				occupants.clear();
			}
		}
		else
			flagsToSet = 0x40;
	}
	else if (getFlag(2))
	{
		if (currentLocation.endTime < currentTime)
		{
			newTravelType = basicDispatchOnNewPathLeg(0, false);
			if (newTravelType == 0xff)
				flagsToSet = 0x40;
			else
			{
				flagsToSet = 0x200;
				flagsToClear = 0x436;
			}
		}
	}
	else if (getFlag(5))
	{
		int32_t legType = route[currentPathLeg].travelType;
		flagsToClear = 0x20;
		if (legType == 0xfe)
		{
			// the end of the route
			flagsToClear = 0x460;
			flagsToSet = 2;
			if (!currentLocation.isInCity || !currentDestination.isInCity)
			{
				flagsToSet = 6;
				currentLocation.occupant = 0;
				setAutomataOccupant(0);
			}
			int32_t distance = distanceBetweenLocations(currentDestination, currentLocation);
			if (distance > switchDistance * switchDistance)
			{
				flagsToSet |= 0x421;
				currentLocation.endTime = currentTime + shortWait;
				notifyMySim(0x2bac398f, 0, 0, 0);
				newTravelType = 0xfe;
			}
			else
			{
				if (!getFlag(2) && !(flagsToSet & 4) && !isInterrupted()
					&& currentDestination != currentDefaultDestination && currentDestination != currentCommuteDestination)
				{
					flagsToSet |= 0x421;
					currentLocation.endTime = currentTime + shortWait;
				}
				else
				{
					flagsToClear = 0x8460;
					currentLocation.duration += currentTime;
					newState = 3;
					if (isBuilding(currentDestination))
						currentLocation = currentDestination;
				}
				notifyMySim(0xeba06bd4, 0, 0, 0);
				newTravelType = 0xfe;
			}
		}
		else if (legType != newTravelType)
		{
			switch (newTravelType)
			{
			case 0: case 1: case 2: case 3: case 6: case 7: case 8:
				switch (legType)
				{
				case 2: case 3: case 6: case 7: case 8:
					flagsToSet = 0x10;
					currentLocation.occupant = 0;
					currentLocation.endTime = currentTime + transitWait;
					break;
				case 0: case 1:
					flagsToSet = 1;
					currentLocation.occupant = 0;
					currentLocation.endTime = currentTime + shortWait;
					break;
				}
				setAutomataOccupant(0);
				break;
			case 0xfe: case 0xff:
				newState = -1;
				break;
			}
		}
		else
		{
			cRZAutoRefCount<cISC4Automaton> vehicle;
			getAutomaton(vehicle.AsPPVoid());
			int32_t type = basicDispatchOnNewPathLeg(vehicle, false);
			if (type == 0xff)
				setStuck();
			else
			{
				setFlags(0x200, true);
				setFlags(0x400, false);
				setTravelType(type);
			}
		}
		if (!(flagsToSet & 0x53))
		{
			flagsToSet |= 3;
			newTravelType = 0xfe;
			destinations.clear();
			currentLocation.endTime = currentTime + shortWait;
		}
	}
	else
	{
		newTravelType = basicDispatchOnNewPathLeg(0, false);
		if (newTravelType == 0xff)
		{
			if (advancePathLeg())
			{
				cRouteData step = route[currentPathLeg - 1];
				newTravelType = step.travelType;
				flagsToSet = 0x220;
				flagsToClear = 2;
				currentLocation.SetCellPosition(step.x, step.z);
			}
			else
			{
				newState = -1;
				notifyMySim(0xeba06c12, 0, 0, 0);
			}
		}
		else
		{
			flagsToSet = 0x200;
			flagsToClear = 0x436;
		}
	}

	setTravelType(newTravelType);
	setState(newState);
	if (flagsToSet & 0x40)
		setStuck();
	if (flagsToSet & 1)
		setFlags(0x2401, true);
	setFlags(flagsToClear, false);
	setFlags(flagsToSet, true);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: old draft skipped the whole path after the distance test, read a time before it was set and looped forever in the default case
// improves: 00435840
