// cSC4WatercraftManager::DoAnimationTick (vtable slot 63): drops unused boats of the ferry stations, resolves
// boats whose paths cross, brings the ferry trips of every station up to date and launches missing boats.
#include <hash_map>
#include <list>
#include <vector>
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other);
	cRZAutoRefCount &operator=(T *object)
	{
		T *old = p;
		if (object != old)
		{
			if (object)
				object->AddRef();
			p = object;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }

	T *p;
};

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
};

class cISCPropertyHolder
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool HasProperty(uint32_t id);   // +0x0C
};

class cISC4Occupant
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsISCPropertyHolder();   // +0x18
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual uint32_t GetTransitBlockCount();   // +0x8C
};

struct cRouteBytes : public std::vector<uint8_t>
{
	cRouteBytes() {}
	cRouteBytes(const cRouteBytes &other);   // 0x00459E80
};

// (one ferry route as the traffic simulator reports it: 0x34 bytes)
struct cFerryTrip
{
	cFerryTrip() {}
	cFerryTrip(const cFerryTrip &other);              // 0x0056D770
	cFerryTrip &operator=(const cFerryTrip &other);   // 0x0056D7F0

	cRZAutoRefCount<cISC4Occupant> from;   // +0x00
	cRZAutoRefCount<cISC4Occupant> to;     // +0x04
	int field_0x08;
	uint16_t field_0x0c, field_0x0e, field_0x10, field_0x12;
	bool leavesCity;                       // +0x14
	uint16_t edgeX, edgeZ;                 // +0x16
	cRouteBytes route;                     // +0x1c
	cRouteBytes returnRoute;               // +0x28
};

// (a boat's way over a route: 0x34 bytes)
extern float DAT_00b22a80;
struct cFerryCourse
{
	cFerryCourse() : position(DAT_00b22a80, DAT_00b22a80, DAT_00b22a80), direction(DAT_00b22a80, DAT_00b22a80, DAT_00b22a80) {}

	cRZAutoRefCount<cISC4Occupant> station;
	cRouteBytes route;            // +0x04
	cS3DVector3 position;         // +0x10
	cS3DVector3 direction;        // +0x1c
	bool field_0x28;
	int cellsTravelled;           // +0x2c
	bool field_0x30, active;
};

struct cPathStep { int x, z, field_0x08, field_0x0c; };

class cSC4Watercraft
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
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
	virtual void vfn_0xCC();
	virtual void SetState(int state, int, float duration, int, int, int, int);   // +0xD0
	void SetCourses(cFerryCourse outbound, cFerryCourse inbound, bool start);   // 0x0056F670
	bool TruncatePath(int stepIndex);                                          // 0x0056D5F0
	uint8_t pad_0x004[0x2a4 - 4];
	std::vector<cPathStep> path;                                               // +0x2a4
};

struct cFerryTripInfo
{
	cRZAutoRefCount<cSC4Watercraft> boat;   // +0x00
	cFerryTrip trip;                        // +0x04
	bool boatIsReturning;                   // +0x38
};

struct cFerryStation
{
	cRZAutoRefCount<cSC4Watercraft> boats[2];   // +0x00
	std::vector<cFerryTripInfo> trips;          // +0x08
};

struct cOccupantHash
{
	size_t operator()(const cRZAutoRefCount<cISC4Occupant> &occupant) const { return reinterpret_cast<size_t>(occupant.p); }
};
typedef std::hash_map<cRZAutoRefCount<cISC4Occupant>, cFerryStation, cOccupantHash> cFerryStationMap;
typedef std::hash_map<cRZAutoRefCount<cISC4Occupant>, cRZAutoRefCount<cSC4Watercraft>, cOccupantHash> cHarborMap;

class cISC4TrafficSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void GetFerryTrips(std::list<cFerryTrip> &trips);   // +0x7C
};

class cISC4City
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
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC();
	virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC();
	virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC();
	virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual void vfn_0x110();
	virtual cISC4TrafficSimulator *GetTrafficSimulator();   // +0x114
};
extern cISC4City *DAT_00b43cec;

class cSC4AutomataManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30();
	virtual bool IsDrivingMode();   // +0x34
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
	virtual void vfn_0xF8();
	virtual void DoAnimationTick(uint32_t tick, float elapsed);   // +0xFC
	void UpdateSimSpeed();                  // 0x00507BF0
	
	protected:
	uint8_t pad_0x004[0x44 - 4];
	std::list<cSC4Watercraft *> automata;   // +0x44
};

class cSC4WatercraftManager : public cSC4AutomataManager
{
public:
	virtual void DoAnimationTick(uint32_t tick, float elapsed);

protected:
	int GetPathPriority(cSC4Watercraft *boat);             // 0x00566E60
	void UpdateBoats(float elapsed);                       // 0x005723D0
	void CreateFerryCourses(cFerryStationMap::iterator station, cFerryTripInfo *trip, cFerryCourse *outbound, cFerryCourse *inbound);   // 0x0056FD60
	bool LaunchFerry(cFerryStationMap::iterator from, cFerryStationMap::iterator to, cFerryTripInfo *trip);   // 0x00570DF0
	bool LaunchHarborBoat(cHarborMap::iterator harbor, uint32_t boatType);                                   // 0x005710A0

	uint8_t pad_0x048[0xa88 - 0x48];
	bool ferryTripsChanged;        // +0xa88
	cFerryStationMap stations;     // +0xa8c
	uint8_t pad_0xaa0[0xab4 - 0xaa0];
	cHarborMap harbors;            // +0xab4
};

extern bool DAT_00b21b9c;
extern float DAT_00b22ad0, DAT_00b22ad4;   // (time since the last launch and the last clean-up)
extern float DAT_00b0a184, DAT_00b0a188;   // (their intervals)

#pragma code_seg(".text$005736A0")
void cSC4WatercraftManager::DoAnimationTick(uint32_t tick, float elapsed)
{
	UpdateSimSpeed();
	if (DAT_00b21b9c)
	{
		cSC4AutomataManager::DoAnimationTick(tick, elapsed);
		return;
	}

	// release the waiting boats that no trip uses any more
	if (DAT_00b22ad4 < DAT_00b0a188)
		DAT_00b22ad4 += elapsed;
	else
	{
		DAT_00b22ad4 = 0.0f;
		for (cFerryStationMap::iterator station = stations.begin(); station != stations.end(); ++station)
		{
			cFerryStation &info = (*station).second;
			if (info.boats[0] || info.boats[1])
			{
				bool firstUsed = false;
				bool secondUsed = false;
				for (cFerryStationMap::iterator other = stations.begin(); other != stations.end(); ++other)
				{
					std::vector<cFerryTripInfo> &trips = (*other).second.trips;
					for (std::vector<cFerryTripInfo>::iterator trip = trips.begin(); trip != trips.end(); ++trip)
					{
						if (info.boats[0] == trip->boat)
							firstUsed = true;
						if (info.boats[1] == trip->boat)
							secondUsed = true;
					}
				}
				if (!firstUsed)
					info.boats[0] = 0;
				if (!secondUsed)
					info.boats[1] = 0;
			}
		}
	}

	// where the paths of two boats meet, the one with the lower priority stops
	if (!IsDrivingMode())
	{
		for (std::list<cSC4Watercraft *>::iterator i = automata.begin(); i != automata.end(); ++i)
		{
			cSC4Watercraft *boat = *i;
			if (boat && boat->path.size())
			{
				int priority = GetPathPriority(boat);
				for (std::list<cSC4Watercraft *>::iterator j = automata.begin(); j != automata.end(); ++j)
				{
					cSC4Watercraft *other = *j;
					if (other && boat != other && other->path.size())
					{
						int stepCount = boat->path.size();
						int otherStepCount = other->path.size();
						int otherPriority = GetPathPriority(other);
						for (int step = 0; step < stepCount - 1; ++step)
						{
							for (int otherStep = 0; otherStep < otherStepCount - 1; ++otherStep)
							{
								if (boat->path[step].x == other->path[otherStep].x && boat->path[step].z == other->path[otherStep].z)
								{
									if (priority == 0 && otherPriority == 0)
										boat->SetState(0x49, 0, -1.0f, 0, 0, 0, 0);
									else
									{
										if (priority <= otherPriority)
											other->TruncatePath(otherStep);
										else
											boat->TruncatePath(step);
										goto nextBoat;
									}
								}
							}
						}
					}
				nextBoat:;
				}
			}
		}
	}

	UpdateBoats(elapsed);

	if (ferryTripsChanged)
	{
		ferryTripsChanged = false;
		std::list<cFerryTrip> currentTrips;
		DAT_00b43cec->GetTrafficSimulator()->GetFerryTrips(currentTrips);

		// update known trips, add new ones
		for (std::list<cFerryTrip>::iterator current = currentTrips.begin(); current != currentTrips.end(); ++current)
		{
			cFerryStationMap::iterator station = stations.find(current->from);
			if (station != stations.end())
			{
				cFerryStation &info = (*station).second;
				std::vector<cFerryTripInfo>::iterator known;
				for (known = info.trips.begin(); known != info.trips.end(); ++known)
				{
					if ((!current->leavesCity && known->trip.from == current->from && known->trip.to == current->to)
						|| (current->leavesCity && known->trip.from == current->from && known->trip.edgeX == current->edgeX && known->trip.edgeZ == current->edgeZ))
						break;
				}
				if (known != info.trips.end())
				{
					known->trip = *current;
					if (known->boat)
					{
						cFerryCourse outbound, inbound;
						CreateFerryCourses(station, known, &outbound, &inbound);
						known->boat->SetCourses(outbound, inbound, false);
					}
				}
				else
				{
					cFerryTripInfo added;
					added.trip = *current;
					added.boatIsReturning = false;
					info.trips.push_back(added);
				}
			}
		}

		// remove the trips that no longer exist
		for (cFerryStationMap::iterator station = stations.begin(); station != stations.end(); ++station)
		{
			cFerryStation &info = (*station).second;
			for (std::vector<cFerryTripInfo>::iterator known = info.trips.begin(); known != info.trips.end(); ++known)
			{
				bool exists = false;
				for (std::list<cFerryTrip>::iterator current = currentTrips.begin(); current != currentTrips.end(); ++current)
				{
					if ((!current->leavesCity && known->trip.from == current->from && known->trip.to == current->to)
						|| (current->leavesCity && known->trip.from == current->from && known->trip.edgeX == current->edgeX && known->trip.edgeZ == current->edgeZ))
					{
						exists = true;
						break;
					}
				}
				if (!exists)
				{
					if (known->boat)
						known->boat->SetState(0x49, 0, -1.0f, 0, 0, 0, 0);
					known = info.trips.erase(known);
					if (known == info.trips.end())
						break;
					--known;
				}
			}
		}
	}

	if (DAT_00b22ad0 < DAT_00b0a184)
		DAT_00b22ad0 += elapsed;
	else
	{
		DAT_00b22ad0 = 0.0f;
		if (!IsDrivingMode())
		{
			for (cFerryStationMap::iterator station = stations.begin(); station != stations.end(); ++station)
			{
				if (!(*station).second.boats[0] && (*station).first && !(*station).first->GetTransitBlockCount())
				{
					std::vector<cFerryTripInfo> &trips = (*station).second.trips;
					for (std::vector<cFerryTripInfo>::iterator trip = trips.begin(); trip != trips.end(); ++trip)
					{
						if (!trip->boat)
						{
							cFerryStationMap::iterator destination = stations.find(trip->trip.to);
							if (destination == stations.end() || !(*destination).first->GetTransitBlockCount())
								LaunchFerry(station, destination, trip);
						}
					}
				}
			}

			cHarborMap::iterator harbor;
			for (harbor = harbors.begin(); harbor != harbors.end(); ++harbor)
			{
				if ((*harbor).first && !(*harbor).second)
				{
					if ((*harbor).first->AsISCPropertyHolder()->HasProperty(0x6c36283c))
						LaunchHarborBoat(harbor, 0x4411);
					else if ((*harbor).first->AsISCPropertyHolder()->HasProperty(0xcc3a1723))
						LaunchHarborBoat(harbor, 0x4419);
					else
						LaunchHarborBoat(harbor, 0x4416);
				}
			}
		}
	}

	cSC4AutomataManager::DoAnimationTick(tick, elapsed);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005736A0
