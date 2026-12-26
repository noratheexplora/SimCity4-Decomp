#include <math.h>
#pragma intrinsic(sqrt, fabs)
#include <hash_map>
#include "cRZAutoRefCount.h"

typedef unsigned int uint32_t;

extern float gVectorInit;            // 0x00B22A80

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { (*this)[0] = o[0]; (*this)[1] = o[1]; (*this)[2] = o[2]; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	float operator[](int i) const { return (&x)[i]; }
	cS3DVector3 operator-() const { return cS3DVector3(-x, -y, -z); }
	cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	float Length() const;
};
inline float cS3DVector3::Length() const { return (float)sqrt(x * x + y * y + z * z); }

class cISC4OccupantModel
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void GetBoundingBox(cS3DVector3 *minimum, cS3DVector3 *maximum);           // +0x28
};
// interface 0xe9793a65 of an occupant that stands on a lot
class cISC4BuildingOccupant
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual cISC4OccupantModel *AsOccupant();                                            // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual int GetCompletionPercent();                                                      // +0x24
};
struct cISC4Occupant
{
	virtual bool QueryInterface(uint32_t riid, void **ppvObj); virtual void AddRef(); virtual void Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetPosition(cS3DVector3 *position);                                   // +0x20
};
struct cISC4LotManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cISC4Occupant *GetOccupantAt(const cS3DVector3 &position);                 // +0x14
};
#define SLOTS4(n) virtual void vfn_##n##0(); virtual void vfn_##n##4(); virtual void vfn_##n##8(); virtual void vfn_##n##c();
struct cISC4City
{
	SLOTS4(0x0) SLOTS4(0x1) SLOTS4(0x2) SLOTS4(0x3) SLOTS4(0x4) SLOTS4(0x5) SLOTS4(0x6) SLOTS4(0x7)
	virtual void vfn_0x80();
	virtual cISC4LotManager *GetLotManager();                                // +0x84
	virtual void vfn_0x88(); virtual void vfn_0x8c();
	SLOTS4(0x9) SLOTS4(0xa) SLOTS4(0xb) SLOTS4(0xc) SLOTS4(0xd) SLOTS4(0xe) SLOTS4(0xf)
	SLOTS4(0x10) SLOTS4(0x11) SLOTS4(0x12) SLOTS4(0x13) SLOTS4(0x14) SLOTS4(0x15)
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168();
	virtual float CellWidthX();                                                       // +0x16c
	virtual void vfn_0x170();
	virtual int CellCountX();                                                       // +0x174
	virtual int CellCountZ();                                                       // +0x178
	virtual void PositionToCell(float x, float z, int &cellX, int &cellZ);             // +0x17c
	virtual void vfn_0x180();
	virtual void CellCenterToPosition(int cellX, int cellZ, float &x, float &z);       // +0x184
	virtual bool LocationIsInBounds(float x, float z);                                 // +0x188
	virtual bool CellIsInBounds(int cellX, int cellZ);                                 // +0x18c
};
struct cISC4WaterMap
{
	SLOTS4(0x0)
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual unsigned short GetWaterBody(int cellX, int cellZ);                         // +0x1c
};
struct cISTETerrain
{
	SLOTS4(0x0) SLOTS4(0x1) SLOTS4(0x2) SLOTS4(0x3) SLOTS4(0x4) SLOTS4(0x5) SLOTS4(0x6)
	virtual void vfn_0x70();
	virtual float GetSeaLevel();                                                       // +0x74
};
struct cISC4TerrainSim { SLOTS4(0x0) SLOTS4(0x1) virtual void vfn_0x20(); virtual cISC4WaterMap *GetWaterMap(); };   // +0x24
extern cISC4City *gCity;                 // 0x00B43CEC
extern cISC4TerrainSim *gTerrainSim;     // 0x00B43CF0
extern cISTETerrain *gTerrain;           // 0x00B43CF4
// called twice in one argument list, as in the matched 0x0057D4C0 and 0x00610120: the binary reads the global once for both size calls
inline cISC4City *City() { return gCity; }

struct OccupantHash { size_t operator()(const cRZAutoRefCount<cISC4Occupant> &occupant) const { return (size_t)occupant.p; } };
struct OccupantEqual
{
	bool operator()(const cRZAutoRefCount<cISC4Occupant> &a, const cRZAutoRefCount<cISC4Occupant> &b) const { return a.p == b.p; }
};
struct tFerryStation { char pad_0x0[0x14]; cISC4Occupant *dock; };
typedef std::hash_map<cRZAutoRefCount<cISC4Occupant>, tFerryStation, OccupantHash, OccupantEqual> FerryStationMap;
typedef std::hash_map<cRZAutoRefCount<cISC4Occupant>, cISC4Occupant *, OccupantHash, OccupantEqual> DockMap;

struct cCellRect
{
	cCellRect(int newLeft, int newTop, int newRight, int newBottom) : left(newLeft), top(newTop), right(newRight), bottom(newBottom) {}
	int left, top, right, bottom;
};

class SpiralIterator
{
public:
	SpiralIterator() : range(0x80000000, 0x80000000, 0x7fffffff, 0x7fffffff), clockwise(true), steps(0) { Reset(0, 0); }
	// by value: the binary keeps left and top in ebx and ebp across the calls that compute the other corner
	void SetBounds(cCellRect bounds)
	{
		range = bounds;
		if (range.right < range.left)
			range.right = range.left;
		if (range.bottom < range.top)
			range.bottom = range.top;
	}
	void Reset(int x, int z);            // 0x0043FE10
	void NextRing();                     // 0x00440420
	// 0x00440850, visible body (compiles to the bytes of the binary): the original keeps cell values
	// in registers although their addresses went to this call; with only the declaration the rel is 0.378
	bool GetNext(int &cellX, int &cellZ)
	{
		if (state == 2)
			return false;
		if (state == 0)
		{
			state = 1;
		}
		else
		{
			if (alongX != 0)
			{
				if (direction > 0)
				{
					if (++x > range.right) x = ringX;
					if (x != ringX) goto done;
				}
				else
				{
					if (--x < range.left) x = ringX;
					if (x != ringX) goto done;
				}
			}
			else if (direction > 0)
			{
				if (++z > range.bottom) z = ringZ;
				if (z != ringZ) goto done;
			}
			else
			{
				if (--z < range.top) z = ringZ;
				if (z != ringZ) goto done;
			}
			NextRing();
		}
	done:
		if (finished == 0xf)
		{
			state = 2;
			return false;
		}
		cellX = x;
		cellZ = z;
		return true;
	}


	int x, z;
	int ringX, ringZ;
	cCellRect range;                     // +0x10
	bool clockwise;                      // +0x20
	int direction;                       // +0x24
	char state, alongX, finished;        // +0x28
	int steps;                           // +0x2c
};

class cSC4WatercraftManager
{
public:
	SLOTS4(0x0) SLOTS4(0x1) SLOTS4(0x2) SLOTS4(0x3) SLOTS4(0x4) SLOTS4(0x5) SLOTS4(0x6)
	virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual bool CanCreateGroup(unsigned long type);                                   // +0x78

	// 0x00568CE0, visible in the original; same source as submissions/match/00568CE0.cpp, compiles to the bytes of the binary
	bool GetDockPoint(cISC4Occupant *dock, cS3DVector3 &position, cS3DVector3 &direction, bool alongSide)
	{
		if (!dock)
			return false;
		dock->GetPosition(&position);
		position.y = gTerrain->GetSeaLevel();
		cS3DVector3 facings[4] = { cS3DVector3(0.0f, 0.0f, 1.0f), cS3DVector3(-1.0f, 0.0f, 0.0f),
			cS3DVector3(0.0f, 0.0f, -1.0f), cS3DVector3(1.0f, 0.0f, 0.0f) };
		cRZAutoRefCount<cISC4BuildingOccupant> building;
		if (dock->QueryInterface(0xe9793a65, (void **)&building.p) && building.p)
		{
			int orientation = building->GetCompletionPercent();
			cS3DVector3 low, high;
			building->AsOccupant()->GetBoundingBox(&low, &high);
			cS3DVector3 facing = facings[orientation];
			direction = facing;
			float width;
			if (fabs(direction.x) > fabs(direction.z))
				width = high.x - low.x;
			else
				width = high.z - low.z;
			float inverse = 1.0f / facing.Length();
			float normalX = facing.x * inverse;
			direction[0] = normalX;
			float normalY = facing.y * inverse;
			direction[1] = normalY;
			float normalZ = facing.z * inverse;
			direction[2] = normalZ;
			if (alongSide)
			{
				facing = -cS3DVector3(-direction.z, 0.0f, direction.x);
				facing = facing * (1.0f / facing.Length());
				width *= 1.0f / 3.0f;
				position += facing * width;
			}
			else
			{
				width *= 0.5f;
				position += cS3DVector3(normalX, normalY, normalZ) * width;
			}
			return true;
		}
		return false;
	}

	unsigned short GetWaterBodyAt(cISC4Occupant *occupant);                            // 0x00567CE0
	bool ClearToLaunchBoat(int cellX, int cellZ, int radius);                          // 0x00568FD0
	bool GetRandomCreationPoint(unsigned long type, const cS3DVector3 &nearPosition, float minDistance, float maxDistance,
		cS3DVector3 &position, unsigned long flags, cS3DVector3 *direction);

	char pad_0x4[0xa88];
	FerryStationMap ferryStations;       // +0xa8c
	DockMap docks;                       // +0xaa0
};

#pragma code_seg(".text$0056C990")
bool cSC4WatercraftManager::GetRandomCreationPoint(unsigned long type, const cS3DVector3 &nearPosition, float minDistance,
	float maxDistance, cS3DVector3 &position, unsigned long flags, cS3DVector3 *direction)
{
	if (!CanCreateGroup(type))
		return false;
	unsigned short waterBody = 0;
	cISC4WaterMap *waterMap = gTerrainSim->GetWaterMap();
	cISC4Occupant *occupant = gCity->GetLotManager()->GetOccupantAt(nearPosition);
	if (occupant)
	{
		cS3DVector3 dockDirection(gVectorInit, gVectorInit, gVectorInit);
		cS3DVector3 dockPosition(gVectorInit, gVectorInit, gVectorInit);
		bool found = false;
		FerryStationMap::iterator station = ferryStations.find(cRZAutoRefCount<cISC4Occupant>(occupant));
		if (station != ferryStations.end())
		{
			GetDockPoint(station->second.dock, dockPosition, dockDirection, false);
			cS3DVector3 offset = dockDirection * 2.0f;
			dockPosition += offset * gCity->CellWidthX();
			waterBody = GetWaterBodyAt(station->first);
			found = true;
		}
		else
		{
			DockMap::iterator dock = docks.find(cRZAutoRefCount<cISC4Occupant>(occupant));
			if (dock != docks.end())
			{
				GetDockPoint(dock->second, dockPosition, dockDirection, false);
				cS3DVector3 offset = dockDirection * 2.0f;
				dockPosition += offset * gCity->CellWidthX();
				waterBody = GetWaterBodyAt(dock->first);
				found = true;
			}
		}
		if (found)
		{
			int cellX, cellZ;
			gCity->PositionToCell(dockPosition.x, dockPosition.z, cellX, cellZ);
			if (ClearToLaunchBoat(cellX, cellZ, 2))
			{
				gCity->CellCenterToPosition(cellX, cellZ, position.x, position.z);
				position.y = gTerrain->GetSeaLevel();
				if (direction)
					*direction = dockDirection;
				return true;
			}
		}
	}

	int fallbackX = -1, fallbackZ = -1;
	int startX, startZ;
	gCity->PositionToCell(nearPosition.x, nearPosition.z, startX, startZ);
	int cellX = startX, cellZ = startZ;
	SpiralIterator cells;
	cells.Reset(cellX, cellZ);
	cells.SetBounds(cCellRect(0, 0, City()->CellCountX(), City()->CellCountZ()));
	bool found = false;
	while (cells.GetNext(cellX, cellZ))
	{
		cS3DVector3 cellPosition(gVectorInit, gVectorInit, gVectorInit);
		gCity->CellCenterToPosition(cellX, cellZ, cellPosition.x, cellPosition.z);
		if (!occupant && (cellPosition - nearPosition).Length() < minDistance)
			continue;
		if (!gCity->CellIsInBounds(cellX, cellZ))
			continue;
		if (waterBody == 0 && waterMap->GetWaterBody(cellX, cellZ) != 0)
			waterBody = waterMap->GetWaterBody(cellX, cellZ);
		if (!ClearToLaunchBoat(cellX, cellZ, 2))
			continue;
		if (waterBody == waterMap->GetWaterBody(cellX, cellZ))
		{
			found = true;
			break;
		}
		if (fallbackX == -1)
		{
			fallbackX = cellX;
			fallbackZ = cellZ;
		}
	}
	if (!found)
	{
		if (fallbackX == -1)
			return false;
		cellX = fallbackX;
		cellZ = fallbackZ;
	}
	if (gCity->LocationIsInBounds((float)cellX, (float)cellZ))
	{
		float x, z;
		gCity->CellCenterToPosition(cellX, cellZ, x, z);
		position.x = x;
		position.y = gTerrain->GetSeaLevel();
		position.z = z;
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
