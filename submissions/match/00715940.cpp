// Marks the lanes on which the stations of cell (x, z) connect to the paths of one layer, in the cell's nibble mask.
#include <list>
#include <vector>
#include <stddef.h>
#include <new>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
class cIGZFramework
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);   // +0x14
};
cIGZFramework *RZGetFramework();
class cIGZAllocatorService
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t size);        // +0x0c
	virtual void Free(void *p);                // +0x10
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x411870
extern cIGZAllocatorService *gOccupantListAllocService;        // 0xB207E4
template <class T> class OccupantListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef OccupantListAlloc<U> other; };
	OccupantListAlloc() {}
	OccupantListAlloc(const OccupantListAlloc &) {}
	template <class U> OccupantListAlloc(const OccupantListAlloc<U> &) {}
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
template <class T, class U> inline bool operator==(const OccupantListAlloc<T> &, const OccupantListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const OccupantListAlloc<T> &, const OccupantListAlloc<U> &) { return false; }

struct tPathPoint                              // 12 bytes
{
	int field_0x00, field_0x04, field_0x08;
	tPathPoint() {}
	tPathPoint(const tPathPoint &other) : field_0x00(other.field_0x00), field_0x04(other.field_0x04), field_0x08(other.field_0x08) {}
};
struct tPathLane { uint8_t field_0x00, lane, field_0x02, field_0x03; };
class cPathInfo
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual std::vector<tPathLane> GetLanes(int kind, const tPathPoint *point, int mask, int edge, float tolerance);   // +0x1c
};
class cPathSource                               // passed in by the caller
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual tPathPoint **GetPath(uint32_t id, int flags);                          // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual uint32_t GetPathIDs(int kind, int edge, std::vector<uint32_t> *ids);   // +0x38
};
class cISC4LotOccupant                          // iid 0xa821ef94
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual uint32_t Release();                // +0x08
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual bool HasType(int type);            // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0();
	virtual cPathInfo *GetPathInfo();          // +0xc4
};
class cISC4Occupant
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();                // +0x08
};
typedef std::list<cISC4Occupant *, OccupantListAlloc<cISC4Occupant *> > OccupantList;
class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual void GetOccupants(OccupantList *out, const int *from, const int *to, uint32_t type, int flags);   // +0xa4
};
extern cISC4OccupantManager *gOccupantManager;  // 0xB43D0C
extern int gEdgeStepX[];                        // 0xAB325C
extern int gEdgeStepZ[];                        // 0xAB326C

struct tCellLinks                               // 0x2e bytes, see 0x0071E7E0
{
	uint16_t paths[9];
	uint16_t transfers[9];
	uint16_t stationLanes[4];                   // +0x24, for each edge four lanes per layer
	uint8_t flags;
	uint8_t pad_0x2d;
};
class cSC4TrafficSimulator
{
public:
	void MarkStationLanes(int x, int z, cPathSource *source, int edge, int layer);

	char pad_0x00[0x58];
	tCellLinks *mCellLinks;                     // +0x58
};

#pragma code_seg(".text$00715940")
void cSC4TrafficSimulator::MarkStationLanes(int x, int z, cPathSource *source, int edge, int layer)
{
	std::vector<uint32_t> ids;
	uint32_t idCount = source->GetPathIDs(1, edge, &ids);
	std::vector<tPathPoint> points;
	points.reserve(idCount);
	for (uint32_t i = 0; i < idCount; i++)
	{
		if ((uint8_t)ids[i] == layer)
		{
			tPathPoint **path = source->GetPath(ids[i], 0);
			if (path)
				points.push_back(**path);
		}
	}
	if (!points.empty())
	{
		int pointCount = points.size();
		int cell[2];
		cell[0] = gEdgeStepX[edge] + x;
		cell[1] = gEdgeStepZ[edge] + z;
		OccupantList occupants;
		gOccupantManager->GetOccupants(&occupants, cell, cell, 0xc772bf98, -1);
		OccupantList::iterator it = occupants.begin();
		OccupantList::iterator end = occupants.end();
		for (; it != end; ++it)
		{
			cISC4Occupant *occupant = *it;
			cISC4LotOccupant *lot;
			if (occupant->QueryInterface(0xa821ef94, (void **)&lot))
			{
				if (lot->HasType(0x1f4f))
				{
					cPathInfo *info = lot->GetPathInfo();
					if (info)
					{
						int oppositeEdge = (edge + 2) % 4;   // computed once, before the loop test (0x715B20)
						uint16_t mask = 0;
						for (int i = 0; i < pointCount; i++)
						{
							std::vector<tPathLane> lanes = info->GetLanes(1, &points[i], 0xff, oppositeEdge, 4.0f);
							for (std::vector<tPathLane>::iterator lane = lanes.begin(); lane != lanes.end(); ++lane)
								mask |= 1 << lane->lane;
						}
						tCellLinks &links = mCellLinks[(x << 8) | z];
						mask <<= layer * 4;
						links.stationLanes[edge] = (links.stationLanes[edge] & ~(0xf << (layer * 4))) | mask;
					}
				}
				lot->Release();
			}
			occupant->Release();
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
