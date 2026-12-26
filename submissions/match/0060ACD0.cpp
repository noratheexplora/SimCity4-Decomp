#include <algorithm>
#include <list>
#include <vector>
#include <math.h>
#include <new>
#include <stddef.h>
#include "cRZAutoRefCount.h"

typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
typedef signed char int8_t;

struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct cIGZFramework : cIGZUnknown
{
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService : cIGZUnknown
{
	virtual void *Alloc(uint32_t size);
	virtual void Free(void *block);
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };	// 0x411870
extern cIGZAllocatorService *gOccupantListAllocService;	// 0xB207E4

// Standard allocator over the framework's allocator service.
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
	void deallocate(T *block, size_type) { Service()->Free(block); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *slot, const T &value) { new (slot) T(value); }
	void destroy(T *slot) { slot->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

struct cISC4Occupant : cIGZUnknown {};
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;

struct cISC4NetworkOccupant : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual bool HasNetworkFlag(uint32_t flag);	// +0x20
	virtual bool HasAnyNetworkFlag(uint32_t flags);	// +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual uint32_t GetNetworkFlag();	// +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual uint32_t GetEdgeTypesFlag(int network);	// +0x98
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0();
	virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void GetOccupiedCell(uint32_t &x, uint32_t &z);	// +0xec
};
struct cISC4NetworkSurface : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual float GetHeight(float x, float z);	// +0xe0
};
struct cISC4OccupantFilter : cIGZUnknown
{
	virtual bool vfn_0x0C(cISC4Occupant *occupant);
};
// 0x10 bytes; constructor 0x0061F530, allocation 0x005E55E0
struct cSC4NetworkORFilter : cISC4OccupantFilter
{
	cSC4NetworkORFilter(uint32_t networkFlags);
	static void *operator new(size_t size);
	uint32_t field_0x04;
	uint32_t field_0x08;
	uint32_t field_0x0c;
};
struct cISC4OccupantManager : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual bool FindOccupant(cISC4Occupant **occupant, uint32_t x, uint32_t z, cISC4OccupantFilter *filter);	// +0x80
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual bool GetOccupants(OccupantList *occupants, const void *minimum, const void *maximum, uint32_t type, int limit);	// +0xa4
};
struct cISC4City : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0();
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8();
	virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110();
	virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140();
	virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158();
	virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170();
	virtual uint32_t CellCountX();	// +0x174
	virtual uint32_t CellCountZ();	// +0x178
};
struct cISTETerrain : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual float GetAltitudeAtVertex(uint32_t x, uint32_t z);	// +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual float GetWaterDepthAtVertex(uint32_t x, uint32_t z);	// +0x84
	virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4();
	virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual bool IsTriangulationFlipped(uint32_t x, uint32_t z);	// +0x118
};
struct cISC4BuildingInfo : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual bool IsInGroup(uint32_t group);	// +0x58
};
struct cISC4BuildingOccupant : cIGZUnknown
{
	virtual cISC4BuildingInfo *AsOccupant();	// +0x0c
};
struct cISC4Lot : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual cISC4BuildingOccupant *GetBuilding();	// +0xc0
};
struct cISC4LotManager : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(uint32_t x, uint32_t z, bool flag);	// +0x18
};
struct cISC4ZoneGrid : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual std::vector<std::vector<int8_t> > *GetZones();	// +0x64
};
struct cISC4ZoneManager : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cISC4ZoneGrid *GetZoneGrid();	// +0x14
};

extern cISC4OccupantManager *DAT_00b43d0c;
extern cISC4City *DAT_00b43cec;
extern cISTETerrain *DAT_00b43cf4;
extern cISC4LotManager *DAT_00b43d08;
extern cISC4ZoneManager *DAT_00b43d14;

struct cSpreadRule { uint8_t fromCell, fromQuarter, toCell, toQuarter; };
extern const uint32_t DAT_00aa76b8[9];		// networks in drawing order
extern const uint32_t DAT_00aa7540[];		// flag of each network
extern const bool DAT_00aa7670[];		// slot + 1 may spread to neighbouring quarters
extern const cSpreadRule DAT_00aa7680[14];	// against the cell at x - 1
extern const cSpreadRule DAT_00aa7638[14];	// against the cell at z - 1
extern const uint16_t DAT_00aa7620[4][3];	// corners of the four triangles

struct cQuadVertex
{
	float x, y, z;
	uint32_t texture;
};

// Class and member names are inferred.
class cSC4NetworkQuadBuilder
{
public:
	void Build();

private:
	char pad_0x00[0x0c];
	std::vector<cQuadVertex> mVertices;	// +0x0c
	char pad_0x18[8];
	uint32_t mNetworkTextures[10];	// +0x20
	uint32_t mAirportTexture;	// +0x48
	uint32_t mSeaportTexture;	// +0x4c
	uint32_t mBuildingTexture_0x1006;	// +0x50
	uint32_t mBuildingTexture_0x1300;	// +0x54
	uint32_t mDefaultTexture;	// +0x58
};

inline bool CanSpread(int slot)
{
	return DAT_00aa7670[slot];
}
inline bool HasAtMostOneSide(uint32_t edges)
{
	uint32_t sides = ((edges & 0x07070707) + 0x07070707) & 0x08080808;
	return (sides & (sides - 1)) == 0;
}
// height of the land or of the water over it
inline float GetSurfaceHeight(cISTETerrain *terrain, uint32_t x, uint32_t z)
{
	float depth = terrain->GetWaterDepthAtVertex(x, z);
	return terrain->GetAltitudeAtVertex(x, z) + (fabsf(depth) + depth) * 0.5f;
}

#pragma code_seg(".text$0060ACD0")
void cSC4NetworkQuadBuilder::Build()
{
	uint32_t x, z;
	OccupantList occupants;
	cISC4OccupantManager *manager = DAT_00b43d0c;
	cRZAutoRefCount<cSC4NetworkORFilter> filter(new cSC4NetworkORFilter(0x1f4f));
	manager->GetOccupants(&occupants, 0, 0, 0xc772bf98, -1);

	uint32_t cellCountX = DAT_00b43cec->CellCountX();
	uint32_t cellCountZ = DAT_00b43cec->CellCountZ();
	// four quarters per cell, each: network slot + 1, then the cell of the occupant (x << 8, z << 16)
	std::vector<uint32_t> grid(256 * 256 * 4);

	for (OccupantList::iterator it = occupants.begin(), end = occupants.end(); it != end; ++it)
	{
		cISC4Occupant *occupant = *it;
		cRZAutoRefCount<cISC4NetworkOccupant> network;
		occupant->QueryInterface(0xa821ef94, (void **)&network.p);
		occupant->Release();
		if (!network->HasAnyNetworkFlag(0x1f4f))
			continue;
		network->GetOccupiedCell(x, z);
		uint32_t *cell = &grid[((x << 8) + z) * 4];
		uint32_t flags = network->GetNetworkFlag() & 0x1f4f;
		if (flags == 9 && HasAtMostOneSide(network->GetEdgeTypesFlag(0)) && HasAtMostOneSide(network->GetEdgeTypesFlag(3)))
			flags = 8;
		for (uint32_t i = 0; i < 9; ++i)
		{
			uint32_t type = DAT_00aa76b8[i];
			if (DAT_00aa7540[type] & flags)
			{
				uint32_t edges = network->GetEdgeTypesFlag(type);
				if (edges == 0)
				{
					if (network->HasNetworkFlag(0x100000))
						continue;
				}
				else if ((edges & 0x04040404) == 0)
				{
					uint32_t single = ~(edges + edges) & edges;
					uint32_t singleX = single & 0x02000200;
					uint32_t singleZ;
					if (singleX != 0x02000200 && (singleZ = single & 0x00020002) != 0x00020002
						&& (singleX == 0 || (edges & 0x00ff00ff) != 0) && (singleZ == 0 || (edges & 0xff00ff00) != 0))
					{
						if (edges & 0x000000ff)
							cell[0] = (((z << 8) + x) << 8) + i + 1;
						if (edges & 0x0000ff00)
							cell[1] = (((z << 8) + x) << 8) + i + 1;
						if (edges & 0x00ff0000)
							cell[2] = (((z << 8) + x) << 8) + i + 1;
						if (edges & 0xff000000)
							cell[3] = (((z << 8) + x) << 8) + i + 1;
						continue;
					}
				}
				cell[0] = cell[1] = cell[2] = cell[3] = (((z << 8) + x) << 8) + i + 1;
			}
		}
	}

	uint32_t outsideX[4] = { 0 };
	uint32_t outsideZ[4] = { 0 };
	uint32_t *cells[2];
	for (x = 0; x < cellCountX; ++x)
	{
		for (z = 0; z < cellCountZ; ++z)
		{
			cells[0] = &grid[((x << 8) + z) * 4];
			if (x)
				cells[1] = &grid[((x << 8) + z - 256) * 4];
			else
				cells[1] = outsideX;
			for (uint32_t i = 0; i < 14; ++i)
			{
				uint32_t *source = cells[DAT_00aa7680[i].fromCell];
				uint32_t *target = cells[DAT_00aa7680[i].toCell];
				int slot = source[DAT_00aa7680[i].fromQuarter] & 0xff;
				if (slot > (int)(target[DAT_00aa7680[i].toQuarter] & 0xff) && CanSpread(slot))
					target[DAT_00aa7680[i].toQuarter] = source[DAT_00aa7680[i].fromQuarter];
			}
		}
	}
	for (x = 0; x < cellCountX; ++x)
	{
		for (z = 0; z < cellCountZ; ++z)
		{
			cells[0] = &grid[((x << 8) + z) * 4];
			if (z)
				cells[1] = &grid[((x << 8) + z - 1) * 4];
			else
				cells[1] = outsideZ;
			for (uint32_t i = 0; i < 14; ++i)
			{
				uint32_t *source = cells[DAT_00aa7638[i].fromCell];
				uint32_t *target = cells[DAT_00aa7638[i].toCell];
				int slot = source[DAT_00aa7638[i].fromQuarter] & 0xff;
				if (slot > (int)(target[DAT_00aa7638[i].toQuarter] & 0xff) && CanSpread(slot))
					target[DAT_00aa7638[i].toQuarter] = source[DAT_00aa7638[i].fromQuarter];
			}
		}
	}

	cISTETerrain *terrain = DAT_00b43cf4;
	cISC4LotManager *lotManager = DAT_00b43d08;
	std::vector<std::vector<int8_t> > *zones = DAT_00b43d14->GetZoneGrid()->GetZones();
	mVertices.clear();
	for (x = 0; x < cellCountX; ++x)
	{
		const int8_t *zoneRow = &(*zones)[x][0];
		for (z = 0; z < cellCountZ; ++z)
		{
			uint32_t *cell = &grid[((x << 8) + z) * 4];
			cQuadVertex corners[5] = { 0 };
			if (cell[0] == 0 && cell[1] == 0 && cell[2] == 0 && cell[3] == 0)
			{
				uint32_t texture;
				switch (zoneRow[z])
				{
				case 0:
					continue;
				case 12:
				{
					cISC4Lot *lot = lotManager->GetLot(x, z, false);
					if (lot)
					{
						cISC4BuildingOccupant *building = lot->GetBuilding();
						if (building && !building->AsOccupant()->IsInGroup(0x1509))
							continue;
					}
					texture = mSeaportTexture;
					break;
				}
				case 11:
					texture = mAirportTexture;
					break;
				case 15:
				{
					cISC4Lot *lot = lotManager->GetLot(x, z, false);
					if (lot)
					{
						cISC4BuildingOccupant *building = lot->GetBuilding();
						if (building)
						{
							cISC4BuildingInfo *info = building->AsOccupant();
							if (info->IsInGroup(0x1006))
							{
								texture = mBuildingTexture_0x1006;
								break;
							}
							if (info->IsInGroup(0x1300))
							{
								texture = mBuildingTexture_0x1300;
								break;
							}
						}
					}
				}
				default:
					texture = mDefaultTexture;
					break;
				}
				if (texture == 0)
					continue;
				corners[0].x = x << 4;
				corners[0].z = z << 4;
				corners[0].y = GetSurfaceHeight(terrain, x, z);
				corners[1].x = corners[0].x + 16.0f;
				corners[1].z = corners[0].z;
				corners[1].y = GetSurfaceHeight(terrain, x + 1, z);
				corners[2].x = corners[1].x;
				corners[2].z = corners[0].z + 16.0f;
				corners[2].y = GetSurfaceHeight(terrain, x + 1, z + 1);
				corners[3].x = corners[0].x;
				corners[3].z = corners[2].z;
				corners[3].y = GetSurfaceHeight(terrain, x, z + 1);
				corners[0].texture = texture;
				corners[1].texture = texture;
				corners[2].texture = texture;
				corners[3].texture = texture;
				mVertices.push_back(corners[0]);
				mVertices.push_back(corners[2]);
				mVertices.push_back(corners[1]);
				mVertices.push_back(corners[0]);
				mVertices.push_back(corners[3]);
				mVertices.push_back(corners[2]);
			}
			else
			{
				corners[0].x = x << 4;
				corners[0].z = z << 4;
				corners[0].y = GetSurfaceHeight(terrain, x, z);
				corners[1].x = corners[0].x + 16.0f;
				corners[1].z = corners[0].z;
				corners[1].y = GetSurfaceHeight(terrain, x + 1, z);
				corners[2].x = corners[1].x;
				corners[2].z = corners[0].z + 16.0f;
				corners[2].y = GetSurfaceHeight(terrain, x + 1, z + 1);
				corners[3].x = corners[0].x;
				corners[3].z = corners[2].z;
				corners[3].y = GetSurfaceHeight(terrain, x, z + 1);
				corners[4].x = corners[0].x + 8.0f;
				corners[4].z = corners[0].z + 8.0f;
				if (terrain->IsTriangulationFlipped(x, z))
					corners[4].y = (corners[3].y + corners[1].y) * 0.5f;
				else
					corners[4].y = (corners[2].y + corners[0].y) * 0.5f;
				for (int i = 0; i < 4; ++i)
				{
					uint32_t entry = cell[i];
					uint32_t slot = entry & 0xff;
					if (slot != 0)
					{
						cRZAutoRefCount<cISC4Occupant> occupant;
						if (manager->FindOccupant(&occupant.p, (entry >> 8) & 0xff, entry >> 16, filter))
						{
							cRZAutoRefCount<cISC4NetworkSurface> surface;
							occupant->QueryInterface(0xa821ef94, (void **)&surface.p);
							for (int j = 0; j < 3; ++j)
							{
								int index = DAT_00aa7620[i][j];
								corners[index].texture = mNetworkTextures[slot];
								mVertices.push_back(corners[index]);
								cQuadVertex &added = mVertices.back();
								added.y = std::max(added.y, surface->GetHeight(added.x, added.z));
							}
						}
					}
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
