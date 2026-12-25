// cSC4WatercraftManager::DoAnimationTick (vtable slot 63): drops unused boats of the ferry stations, resolves
// boats whose paths cross, brings the ferry trips of every station up to date and launches missing boats.
#include <hash_map>
#include <list>
#include <vector>
#include <math.h>
#pragma intrinsic(sqrt, fabs)
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other)
	{
		if (&other != this)
			*this = other.p;
		return *this;
	}
	cRZAutoRefCount &operator=(T *object)
	{
		if (object != p)
		{
			T *old = p;
			if (object)
				object->AddRef();
			p = object;
			if (old)
				old->Release();
		}
		return *this;
	}
	void Reset()
	{
		T *old = p;
		if (old)
		{
			p = 0;
			old->Release();
		}
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }

	T *p;
};

extern float DAT_00b22a80;
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b22a80), y(DAT_00b22a80), z(DAT_00b22a80) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &other) { x += other.x; y += other.y; z += other.z; return *this; }
	float Length() const { return (float)sqrt(z * z + y * y + x * x); }
};
inline cS3DVector3 operator*(const cS3DVector3 &v, float scale) { return cS3DVector3(v.x * scale, v.y * scale, v.z * scale); }
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }

class cISCPropertyHolder
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool HasProperty(uint32_t id);   // +0x0C
};

class cISC4Occupant
{
public:
	virtual bool QueryInterface(uint32_t id, void **object);
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsISCPropertyHolder();   // +0x18
	virtual void vfn_0x1C();
	virtual void GetPosition(cS3DVector3 *position);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual uint32_t GetTransitBlockCount();   // +0x8C
};

class cISC4Model
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void GetBoundingBox(cS3DVector3 *minimum, cS3DVector3 *maximum);   // +0x28
};

class cISC4BuildingOccupant
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual cISC4Model *GetModel();   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual int GetOrientation();   // +0x24
};

struct cRouteBytes : public std::vector<uint8_t>
{
	cRouteBytes() {}
	// codegen-only: noinline, the binary calls this copy constructor (0x00459E80) everywhere in this function
	__declspec(noinline) cRouteBytes(const cRouteBytes &other) : std::vector<uint8_t>(other) {}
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

// 0x0056D770
inline cFerryTrip::cFerryTrip(const cFerryTrip &other)
	: from(other.from), to(other.to), field_0x08(other.field_0x08), field_0x0c(other.field_0x0c), field_0x0e(other.field_0x0e),
	field_0x10(other.field_0x10), field_0x12(other.field_0x12), leavesCity(other.leavesCity), edgeX(other.edgeX), edgeZ(other.edgeZ),
	route(other.route), returnRoute(other.returnRoute)
{
}

// 0x0056D7F0
inline cFerryTrip &cFerryTrip::operator=(const cFerryTrip &other)
{
	from = other.from;
	to = other.to;
	field_0x08 = other.field_0x08;
	field_0x0c = other.field_0x0c;
	field_0x0e = other.field_0x0e;
	field_0x10 = other.field_0x10;
	field_0x12 = other.field_0x12;
	leavesCity = other.leavesCity;
	edgeX = other.edgeX;
	edgeZ = other.edgeZ;
	route = other.route;
	returnRoute = other.returnRoute;
	return *this;
}

// (a boat's way over a route: 0x34 bytes)
struct cFerryCourse
{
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
	virtual void vfn_0x3C(); virtual void vfn_0x40();
	virtual float GetSpeed();   // +0x44
	virtual void vfn_0x48();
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
	cISC4Occupant *dock;                        // +0x14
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
	virtual void vfn_0x118(); virtual void vfn_0x11C(); virtual void vfn_0x120(); virtual void vfn_0x124();
	virtual void vfn_0x128(); virtual void vfn_0x12C(); virtual void vfn_0x130(); virtual void vfn_0x134();
	virtual void vfn_0x138(); virtual void vfn_0x13C(); virtual void vfn_0x140(); virtual void vfn_0x144();
	virtual void vfn_0x148(); virtual void vfn_0x14C(); virtual void vfn_0x150(); virtual void vfn_0x154();
	virtual void vfn_0x158(); virtual void vfn_0x15C(); virtual void vfn_0x160(); virtual void vfn_0x164();
	virtual void vfn_0x168(); virtual void vfn_0x16C(); virtual void vfn_0x170(); virtual void vfn_0x174();
	virtual void vfn_0x178(); virtual void vfn_0x17C(); virtual void vfn_0x180();
	virtual void CellCenterToPosition(int cellX, int cellZ, float *x, float *z);   // +0x184
};
extern cISC4City *DAT_00b43cec;

class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70();
	virtual float GetSeaLevel();   // +0x74
};
extern cISTETerrain *DAT_00b43cf4;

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
	bool GetDockPosition(cISC4Occupant *dock, cS3DVector3 *position, cS3DVector3 *direction, bool alongSide);   // 0x00568CE0
	bool ClearToLaunchBoat(int x, int z, int radius);                                                 // 0x00568FD0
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

struct sRouteCell
{
	short x, z;
	uint8_t inFlags, outFlags, isStep, entryEdge, exitEdge, field_0x09;
};

class cSC4CompressedRouteReader
{
public:
	void Open(const cRouteBytes *route);   // 0x006D64B0
	bool GetNext(sRouteCell *cell);        // 0x006D6510

	const cRouteBytes *bytes;
	const uint8_t *next;
	uint8_t stepsLeft, stepIndex, stepBits;
	bool done;
	sRouteCell cell;   // +0x0c
};

// 0x00568CE0, body visible ahead of its caller: cl then knows that only the position is passed on to other functions
// (written after its assembly, not byte-verified here)
#pragma code_seg(".text$00568CE0")
bool cSC4WatercraftManager::GetDockPosition(cISC4Occupant *dock, cS3DVector3 *position, cS3DVector3 *direction, bool alongSide)
{
	if (!dock)
		return false;
	dock->GetPosition(position);
	position->y = DAT_00b43cf4->GetSeaLevel();
	cS3DVector3 directions[4] = { cS3DVector3(0.0f, 0.0f, 1.0f), cS3DVector3(-1.0f, 0.0f, 0.0f),
		cS3DVector3(0.0f, 0.0f, -1.0f), cS3DVector3(1.0f, 0.0f, 0.0f) };
	cRZAutoRefCount<cISC4BuildingOccupant> building;
	if (!dock->QueryInterface(0xe9793a65, reinterpret_cast<void **>(&building.p)) || !building.p)
		return false;
	int orientation = building->GetOrientation();
	cS3DVector3 minimum, maximum;
	building->GetModel()->GetBoundingBox(&minimum, &maximum);
	cS3DVector3 front = directions[orientation];
	*direction = front;
	float length;
	if ((float)fabs(direction->x) > (float)fabs(direction->z))
		length = maximum.x - minimum.x;
	else
		length = maximum.z - minimum.z;
	front = front * (1.0f / front.Length());
	*direction = front;
	cS3DVector3 offset;
	if (alongSide)
	{
		cS3DVector3 side(direction->z, 0.0f, -direction->x);
		side = side * (1.0f / side.Length());
		offset = side * (length * 0.333333f);
	}
	else
		offset = front * (length * 0.5f);
	*position += offset;
	return true;
}
#pragma code_seg()

#pragma code_seg(".text$0056FD60")
void cSC4WatercraftManager::CreateFerryCourses(cFerryStationMap::iterator station, cFerryTripInfo *trip, cFerryCourse *outbound, cFerryCourse *inbound)
{
	float speed;
	if (!trip->boat)
		speed = 1.0f;
	else
		speed = trip->boat->GetSpeed();
	cS3DVector3 direction, position;
	GetDockPosition((*station).second.dock, &position, &direction, false);
	outbound->active = true;
	position += direction * speed;
	outbound->station = trip->trip.from;
	outbound->route = trip->trip.route;
	outbound->direction = direction;
	outbound->position = position;
	outbound->field_0x28 = false;
	outbound->field_0x30 = false;
	outbound->cellsTravelled = 0;
	inbound->active = false;
	if (!trip->trip.leavesCity)
	{
		cFerryStationMap::iterator destination = stations.find(trip->trip.to);
		if (destination != stations.end())
		{
			cS3DVector3 direction, position;
			GetDockPosition((*destination).second.dock, &position, &direction, false);
			inbound->active = true;
			position += direction * speed;
			inbound->station = trip->trip.to;
			inbound->route = trip->trip.returnRoute;
			inbound->direction = direction;
			inbound->position = position;
			inbound->field_0x28 = false;
			inbound->field_0x30 = false;
			inbound->cellsTravelled = 0;
		}
		else
			*inbound = *outbound;
	}
	else
	{
		cSC4CompressedRouteReader reader;
		sRouteCell cell;
		int cells = 0;
		reader.Open(&trip->trip.returnRoute);
		while (reader.GetNext(&cell))
		{
			++cells;
			if (ClearToLaunchBoat(cell.x, cell.z, 2))
			{
				sRouteCell nextCell;
				if (reader.GetNext(&nextCell))
				{
					++cells;
					cS3DVector3 position, nextPosition;
					DAT_00b43cec->CellCenterToPosition(cell.x, cell.z, &position.x, &position.z);
					DAT_00b43cec->CellCenterToPosition(nextCell.x, nextCell.z, &nextPosition.x, &nextPosition.z);
					cS3DVector3 direction = nextPosition - position;
					position.y = DAT_00b43cf4->GetSeaLevel();
					nextPosition.y = DAT_00b43cf4->GetSeaLevel();
					inbound->active = true;
					inbound->station.Reset();
					inbound->route = trip->trip.returnRoute;
					inbound->direction = direction;
					inbound->position = position;
					inbound->cellsTravelled = cells;
					inbound->field_0x28 = false;
					inbound->field_0x30 = false;
				}
				break;
			}
		}
	}
}
#pragma code_seg()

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
			if ((*station).second.boats[0] || (*station).second.boats[1])
			{
				bool firstUsed = false;
				bool secondUsed = false;
				for (cFerryStationMap::iterator other = stations.begin(); other != stations.end(); ++other)
				{
					for (std::vector<cFerryTripInfo>::iterator trip = (*other).second.trips.begin(); trip != (*other).second.trips.end(); ++trip)
					{
						if ((*station).second.boats[0] == trip->boat)
							firstUsed = true;
						if ((*station).second.boats[1] == trip->boat)
							secondUsed = true;
					}
				}
				if (!firstUsed && (*station).second.boats[0])
					(*station).second.boats[0].Reset();
				if (!secondUsed && (*station).second.boats[1])
					(*station).second.boats[1].Reset();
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
									bool noPriority = priority == 0 && otherPriority == 0;
									if (noPriority)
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
				std::vector<cFerryTripInfo>::iterator known;
				for (known = (*station).second.trips.begin(); known != (*station).second.trips.end(); ++known)
				{
					if ((!current->leavesCity && known->trip.from == current->from && known->trip.to == current->to)
						|| (current->leavesCity && known->trip.from == current->from && known->trip.edgeX == current->edgeX && known->trip.edgeZ == current->edgeZ))
						break;
				}
				if (known != (*station).second.trips.end())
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
					(*station).second.trips.push_back(added);
				}
			}
		}

		// remove the trips that no longer exist
		for (cFerryStationMap::iterator station = stations.begin(); station != stations.end(); ++station)
		{
			for (std::vector<cFerryTripInfo>::iterator known = (*station).second.trips.begin(); known != (*station).second.trips.end(); ++known)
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
					known = (*station).second.trips.erase(known);
					if (known == (*station).second.trips.end())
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
					for (std::vector<cFerryTripInfo>::iterator trip = (*station).second.trips.begin(); trip != (*station).second.trips.end(); ++trip)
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
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005736A0
