#include <deque>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

template <class T> class SC4Rect
{
public:
	T Width() const { return right - left; }
	T Height() const { return bottom - top; }

	T left, top, right, bottom;
};

class cIGZMessageTarget2;
class cISC4Automaton : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30();
	virtual bool Remove(bool deleteNow);   // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual bool RemoveCallback(cIGZMessageTarget2 *target);   // +0xA0
};
class cISC4PathFinder;
class cISC4Occupant : public cIGZUnknown
{
public:
};

class cISC4PathFinder : public cIGZUnknown
{
public:
	// One step of a route: a cell and how it is travelled.
	struct RouteData
	{
		RouteData(uint8_t cellX, uint8_t cellZ, uint8_t type) : x(cellX), z(cellZ), travelType(type) {}
		uint8_t x, z, travelType;
	};
	enum TripSettings { kTripSetting1 = 1, kTripSetting16 = 16 };
	enum TripDestinationFilter { kFilterRect = 3 };

	virtual bool Init();
	virtual bool Shutdown();
	virtual void SetFlag(TripSettings flag);                                    // +0x14
	virtual void ClearFlag(TripSettings flag);
	virtual void ClearAllFlags();
	virtual void SetRouteInfo(std::deque<RouteData> *route);                    // +0x20
	virtual void SetTripDestinationFilter(TripDestinationFilter filter);        // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void SetTravelTypeFlag(uint32_t travelTypeFlag, bool allowed);      // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void SetTrafficDensity(uint32_t density);                           // +0x48
	virtual void SetStartRect(SC4Rect<long> rect);                              // +0x4c
	virtual void SetEndRect(SC4Rect<long> rect);                                // +0x50
	virtual void SetMaxWorkTime(uint32_t time);
	virtual void Reset();
	virtual int FindPath();                                                     // +0x5c
};
typedef std::deque<cISC4PathFinder::RouteData> Route;

class cISC4TrafficAutomaton : public cIGZUnknown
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
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual void vfn_0xDC(); virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8();
	virtual void vfn_0xEC(); virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8();
	virtual void vfn_0xFC(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10C(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118();
	virtual void vfn_0x11C(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12C(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138();
	virtual void vfn_0x13C(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148();
	virtual void vfn_0x14C(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158();
	virtual void vfn_0x15C(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168();
	virtual void vfn_0x16C(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void vfn_0x17C(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188();
	virtual void vfn_0x18C(); virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198();
	virtual void vfn_0x19C(); virtual void vfn_0x1A0(); virtual void vfn_0x1A4(); virtual void vfn_0x1A8();
	virtual void vfn_0x1AC(); virtual void vfn_0x1B0(); virtual void vfn_0x1B4(); virtual void vfn_0x1B8();
	virtual void vfn_0x1BC(); virtual void vfn_0x1C0(); virtual void vfn_0x1C4(); virtual void vfn_0x1C8();
	virtual void vfn_0x1CC(); virtual void vfn_0x1D0(); virtual void vfn_0x1D4(); virtual void vfn_0x1D8();
	virtual void vfn_0x1DC(); virtual void vfn_0x1E0(); virtual void vfn_0x1E4(); virtual void vfn_0x1E8();
	virtual void vfn_0x1EC(); virtual void vfn_0x1F0(); virtual void vfn_0x1F4(); virtual void vfn_0x1F8();
	virtual void vfn_0x1FC(); virtual void vfn_0x200(); virtual void vfn_0x204(); virtual void vfn_0x208();
	virtual void vfn_0x20C(); virtual void vfn_0x210(); virtual void vfn_0x214(); virtual void vfn_0x218();
	virtual void vfn_0x21C(); virtual void vfn_0x220(); virtual void vfn_0x224(); virtual void vfn_0x228();
	virtual void vfn_0x22C(); virtual void vfn_0x230(); virtual void vfn_0x234(); virtual void vfn_0x238();
	virtual void vfn_0x23C(); virtual void vfn_0x240();
	virtual void SetRouteInfo(const Route &route, bool unknown1, bool unknown2);   // +0x244
};

class cISC4MySimDispatch
{
public:
	virtual void vfn_0x00();   // +0x00
};
class cIGZSerializable : public cIGZUnknown
{
public:
};
class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(void *message);   // +0x0C
};

struct cCellPoint
{
	cCellPoint() : x(-1), z(-1) {}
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
		cLocation() : isInCity(true), isCommute(false), duration(0), endTime(0)
		{
			x = (float)(cell.x << 4);
			z = (float)(cell.z << 4);
		}
		cLocation &operator=(const cLocation &other);         // 0x425F80
		bool operator==(const cLocation &other) const;
		bool operator!=(const cLocation &other) const;        // 0x431690
		bool IsValid();                                       // 0x434F90
		void Invalidate();                                    // 0x4316F0

		cRZAutoRefCount<cISC4Occupant> occupant;
		float x, z;                                           // +0x04
		cCellPoint cell;                                      // +0x0c
		cCellPoint regionCell;                                // +0x14
		bool isInCity;                                        // +0x1c
		bool isCommute;                                       // +0x1d
		int32_t duration;                                     // +0x20
		int32_t endTime;                                      // +0x24
	};

	bool updateState();

private:
	void notifyMySim(uint32_t messageId, uint32_t data1, uint32_t data2, uint32_t data3);   // 0x431A30
	void setAutomataOccupant(cISC4Occupant *occupant);                                      // 0x432030
	cISC4Occupant *getOccupantToTrack();                                                    // 0x431780
	bool validateCommuteLocation(cLocation &location);                                      // 0x432F50
	bool updateTrackingOccupant();                                                          // 0x435780
	bool switchTravel();                                                                    // 0x435840
	int32_t basicDispatchOnNewPathLeg(int32_t unknown1, int32_t unknown2);                  // 0x435540
	void setStuck();                                                                        // 0x4320D0
	void resetPath();                                                                       // 0x432EE0
	SC4Rect<long> getLocationCellRect(const cLocation &location);                           // 0x431880
	bool updateNeighborLocation(int32_t attempt, cLocation &location);                      // 0x434C40
	void setNextPathLeg();                                                                  // 0x434230
	bool getNextSwitchPathSegment(Route &segment, bool append);                             // 0x434E30

	bool setTravelType(int32_t type);                                                       // 0x431270
	bool setFlags(uint32_t mask, bool on);                                                  // 0x431BC0
	bool setState(int32_t newState);                                                        // 0x431C10
	bool getFlag(int32_t bit) const { return (flags >> bit) & 1; }

	uint32_t refCount;                                 // +0x0c
	char pad_0x10[0x2c - 0x10];
	int32_t nextPathLeg;                               // +0x2c
	int32_t currentPathLeg;                            // +0x30
	int32_t changeCount;                               // +0x34
	char pad_0x38[0x40 - 0x38];
	int32_t state;                                     // +0x40
	int32_t previousState;                             // +0x44
	uint32_t flags;                                    // +0x48
	int32_t currentTime;                               // +0x4c
	int32_t travelType;                                // +0x50, 0xff: none, 0xfe: no route
	int32_t unknown_0x54;
	int32_t neighborAttempts;                          // +0x58
	cLocation currentLocation;                         // +0x5c
	cLocation currentDefaultDestination;               // +0x84
	cLocation currentDestination;                      // +0xac
	cLocation currentCommuteDestination;               // +0xd4
	char pad_0xfc[0x118 - 0xfc];
	cRZAutoRefCount<cISC4Occupant> automaton;          // +0x118
	char pad_0x11c[0x124 - 0x11c];
	cRZAutoRefCount<cISC4PathFinder> pathFinder;       // +0x124
	Route route;                                       // +0x128
	char pad_0x150[0x160 - 0x150];
	std::deque<cLocation> destinations;                // +0x160
};

// The bodies below are not byte-verified. They are visible because the original expands setFlags, setState and
// setTravelType at some call sites and calls them at others, and keeps ecx and the flags across the calls.
bool cSC4MySimDispatch::cLocation::operator==(const cLocation &other) const
{
	return isInCity == other.isInCity && occupant.p == other.occupant.p && isCommute == other.isCommute
		&& cell.x == other.cell.x && cell.z == other.cell.z && regionCell == other.regionCell;
}
bool cSC4MySimDispatch::cLocation::operator!=(const cLocation &other) const
{
	return !(*this == other);
}
bool cSC4MySimDispatch::setTravelType(int32_t type)
{
	int32_t old = travelType;
	travelType = type;
	if (type != old)
		++changeCount;
	return true;
}
bool cSC4MySimDispatch::setFlags(uint32_t mask, bool on)
{
	uint32_t old = flags;
	if (on)
		flags |= mask;
	else
		flags &= ~mask;
	if (old != flags)
	{
		notifyMySim(0x4bb2d020, old, flags, 0);
		++changeCount;
	}
	return true;
}
bool cSC4MySimDispatch::setState(int32_t newState)
{
	previousState = state;
	state = newState;
	if (newState == 3)
		setFlags(2, true);
	if (previousState != state)
	{
		notifyMySim(0x4bb2cfc0, previousState, state, 0);
		++changeCount;
	}
	return true;
}

#pragma code_seg(".text$004365C0")
bool cSC4MySimDispatch::updateState()
{
	switch (state)
	{
	case 3:
	{
		currentDestination.Invalidate();
		if (currentLocation.occupant)
			setAutomataOccupant(0);
		if (currentTime > currentLocation.endTime || !currentLocation.IsValid() || !getOccupantToTrack())
		{
			if (!currentLocation.IsValid())
			{
				if (currentLocation.isCommute && (currentLocation.IsValid() || validateCommuteLocation(currentLocation)))
				{
					currentCommuteDestination = currentLocation;
					notifyMySim(0xeba06bf4, 0, 0, 0);
				}
				else if (currentDefaultDestination.IsValid())
				{
					currentLocation = currentDefaultDestination;
					notifyMySim(0xeba06c12, 0, 0, 0);
				}
			}
			if (!currentLocation.isInCity)
				setFlags(4, true);
			else
				setFlags(4, false);
			while (!destinations.empty() && !destinations.front().IsValid())
				destinations.pop_front();

			cLocation next;
			if (!destinations.empty())
			{
				next = destinations.front();
				destinations.pop_front();
			}
			else if (getFlag(7) && currentLocation != currentDefaultDestination && currentDefaultDestination.IsValid())
				next = currentDefaultDestination;
			neighborAttempts = 0;
			if (next.isCommute && !next.IsValid() && validateCommuteLocation(next))
			{
				currentCommuteDestination = next;
				notifyMySim(0xeba06bf4, 0, 0, 0);
			}
			if (next.IsValid())
			{
				if (currentLocation != next)
				{
					currentDestination = next;
					currentDestination.endTime = currentDestination.duration + currentTime;
					setState(2);
					setFlags(0x5800, false);
				}
			}
			else if (!getFlag(7) || currentLocation != currentDefaultDestination)
				setState(-1);
		}
		break;
	}
	case 2:
	{
		if (getFlag(12))
		{
			if (getFlag(16))
				return true;
			if (getFlag(6))
				setState(-1);
			else if (getFlag(10))
				switchTravel();
			else if (!getFlag(9))
			{
				int32_t type = basicDispatchOnNewPathLeg(0, 0);
				if (type == 0xff)
					setStuck();
				else
				{
					setFlags(0x200, true);
					setFlags(0x400, false);
					setTravelType(type);
				}
			}
			break;
		}

		bool keepsAutomaton = false;
		SC4Rect<long> endRect;
		if (!getFlag(11))
		{
			bool usesTravelType = getFlag(14);
			keepsAutomaton = usesTravelType && automaton && travelType != 0xff && travelType != 0xfe;
			resetPath();
			pathFinder->SetRouteInfo(&route);
			pathFinder->SetFlag(cISC4PathFinder::kTripSetting1);
			pathFinder->SetFlag(cISC4PathFinder::kTripSetting16);
			pathFinder->SetTrafficDensity(1);
			if (usesTravelType && travelType != 0xff && travelType != 0xfe)
			{
				pathFinder->SetTravelTypeFlag(0x002, travelType == 1);
				pathFinder->SetTravelTypeFlag(0x001, travelType == 0);
				pathFinder->SetTravelTypeFlag(0x004, travelType == 2);
				pathFinder->SetTravelTypeFlag(0x008, travelType == 3);
				pathFinder->SetTravelTypeFlag(0x040, travelType == 6);
				pathFinder->SetTravelTypeFlag(0x080, travelType == 7);
				pathFinder->SetTravelTypeFlag(0x100, travelType == 8);
			}
			else
			{
				bool walksOnly = getFlag(17);
				pathFinder->SetTravelTypeFlag(0x002, true);
				pathFinder->SetTravelTypeFlag(0x001, !walksOnly);
				pathFinder->SetTravelTypeFlag(0x004, !currentLocation.isInCity && !walksOnly);
				pathFinder->SetTravelTypeFlag(0x008, !currentLocation.isInCity && !walksOnly);
				pathFinder->SetTravelTypeFlag(0x040, !currentLocation.isInCity && !walksOnly);
				pathFinder->SetTravelTypeFlag(0x080, !currentLocation.isInCity && !walksOnly);
				pathFinder->SetTravelTypeFlag(0x100, !currentLocation.isInCity && !walksOnly);
			}
			pathFinder->SetTripDestinationFilter(cISC4PathFinder::kFilterRect);
			if (currentDestination.isCommute)
				currentCommuteDestination = currentDestination;
			pathFinder->SetStartRect(getLocationCellRect(currentLocation));
			endRect = getLocationCellRect(currentDestination);
			pathFinder->SetEndRect(endRect);
		}
		switch (pathFinder->FindPath())
		{
		default:
			if (!currentDestination.isInCity)
			{
				if (updateNeighborLocation(neighborAttempts + 1, currentDestination))
				{
					pathFinder->SetEndRect(getLocationCellRect(currentDestination));
					break;
				}
			}
			else if (!currentLocation.isInCity && updateNeighborLocation(neighborAttempts + 1, currentLocation))
			{
				pathFinder->SetStartRect(getLocationCellRect(currentLocation));
				break;
			}
			setState(-1);
			notifyMySim(0xeba06c12, 0, 0, 0);
			break;
		case 1:
		{
			int32_t stepCount = route.size();
			setFlags(0x820, false);
			setFlags(0x1000, true);
			setFlags(0x400, !keepsAutomaton || getFlag(0));
			currentPathLeg = 0;
			nextPathLeg = 0;
			const cISC4PathFinder::RouteData &last = route[stepCount - 1];
			if (endRect.Width() == 0 && endRect.Height() == 0)
				route.push_back(cISC4PathFinder::RouteData(endRect.left, endRect.top, last.travelType));
			route.push_back(cISC4PathFinder::RouteData(last.x, last.z, 0xfe));
			setNextPathLeg();
			if (keepsAutomaton)
			{
				cRZAutoRefCount<cISC4TrafficAutomaton> trafficAutomaton;
				automaton->QueryInterface(0x8b99ee7c, trafficAutomaton.AsPPVoid());
				Route segment;
				getNextSwitchPathSegment(segment, false);
				trafficAutomaton->SetRouteInfo(segment, true, false);
			}
			else
				notifyMySim(0x4bb71a7e, 0, 0, 0);
			break;
		}
		case 2:
			break;
		}
		break;
	}
	case -1:
	{
		cLocation destination;
		setFlags(0xfe4d, false);
		if (getFlag(7))
		{
			if (currentLocation != currentDefaultDestination)
			{
				setFlags(0x32, false);
				if (getFlag(7) && currentLocation != currentDefaultDestination)
				{
					destination = currentDefaultDestination;
					currentLocation = destination;
					setTravelType(0xfe);
					currentLocation.endTime = currentLocation.duration + currentTime;
					++changeCount;
					notifyMySim(0xeba06c12, 0, 0, 0);
					if (automaton)
					{
						cRZAutoRefCount<cISC4Automaton> oldAutomaton;
						automaton->QueryInterface(0xa9b40f05, (void **)&oldAutomaton.p);
						if (oldAutomaton)
						{
							oldAutomaton->RemoveCallback(this);
							oldAutomaton->Remove(false);
							automaton = 0;
						}
					}
					setState(3);
					break;
				}
			}
			else
				setState(3);
		}
		if (!destinations.empty())
			setState(3);
		break;
	}
	}
	updateTrackingOccupant();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: old draft called SetRouteInfo before getNextSwitchPathSegment on a second empty deque, and set the location end time after the notification
// improves: 004365C0
