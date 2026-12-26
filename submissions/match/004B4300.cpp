#include <hash_map>
#include <vector>
#include <list>

typedef unsigned int uint32_t;

#define VFN4(a) virtual void vfn_##a##0(); virtual void vfn_##a##4(); virtual void vfn_##a##8(); virtual void vfn_##a##c();

struct cCellRect { int left, top, right, bottom; };
class cISC4Occupant
{
public:
	VFN4(0x0) VFN4(0x1)
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void GetBoundingCityCells(cCellRect &cells);              // +0x2c
};
class cISC4PathInfo
{
public:
	VFN4(0x0) VFN4(0x1) VFN4(0x2)
	virtual void vfn_0x30();
	virtual bool IsIntersection(uint32_t pathType);       // +0x34
};
class cISC4NetworkOccupant
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	VFN4(0x1) VFN4(0x2) VFN4(0x3) VFN4(0x4) VFN4(0x5) VFN4(0x6) VFN4(0x7) VFN4(0x8) VFN4(0x9) VFN4(0xa) VFN4(0xb)
	virtual cISC4Occupant *AsOccupant();              // +0xc0
	virtual cISC4PathInfo *GetPathInfo();    // +0xc4
};

// the traffic an occupant sends over its four edges; the types as in 0x004B4DE0
struct tEdgeState
{
	uint32_t id;
	bool enabled;
	bool dirty;
	float x, y, z;
};
struct tOccupantTraffic
{
	tEdgeState edges[4];
	bool active;                                          // +0x50
	std::vector<uint32_t> counts;                         // +0x54
	std::list<int> vehicles;                              // +0x60; int is the element of the integrated destructor 0x005650A0, the true one is a pointer or an id
	bool pending;                                         // +0x64
};
struct cOccupantHash
{
	size_t operator()(cISC4NetworkOccupant *occupant) const { return reinterpret_cast<size_t>(occupant); }
};
typedef std::hash_map<cISC4NetworkOccupant *, tOccupantTraffic, cOccupantHash> OccupantTrafficMap;

struct tNetworkTile
{
	cISC4NetworkOccupant *occupant;
	char pad_0x04[0x50];
	tNetworkTile *next;                                   // +0x54
};
struct tCellOffset { short x, z; };
extern const tCellOffset DAT_00a8fdc4[4];                 // the cell offsets of the four neighbors

class cSC4TrafficNetworkMap
{
public:
	VFN4(0x0) VFN4(0x1) VFN4(0x2)
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual tNetworkTile *SafeGetTileInfoAtCell(int x, int z);          // +0x38
	void UpdateEdges(cISC4NetworkOccupant *occupant, OccupantTrafficMap::iterator entry);   // 0x004AFC20
	void AddOccupant(cISC4NetworkOccupant *occupant);

	char pad_0x04[0x28 - 0x04];
	OccupantTrafficMap traffic;                           // +0x28
};

#pragma code_seg(".text$004B4300")
// adds an occupant that carries traffic and refreshes the edges of its neighbors
void cSC4TrafficNetworkMap::AddOccupant(cISC4NetworkOccupant *occupant)
{
	if (occupant)
	{
		cISC4PathInfo *pathInfo = occupant->GetPathInfo();
		if (pathInfo && (pathInfo->IsIntersection(1) || pathInfo->IsIntersection(3)))
		{
			std::pair<OccupantTrafficMap::iterator, bool> result = traffic.insert(OccupantTrafficMap::value_type(occupant, tOccupantTraffic()));
			if (result.second)
			{
				occupant->AddRef();
				UpdateEdges(occupant, result.first);
			}
		}
		cCellRect cells;
		occupant->AsOccupant()->GetBoundingCityCells(cells);
		const tCellOffset *offset = DAT_00a8fdc4;
		for (int side = 0; side < 4; ++side, ++offset)
		{
			for (tNetworkTile *tile = SafeGetTileInfoAtCell(cells.left + offset->x, cells.top + offset->z); tile; tile = tile->next)
			{
				cISC4NetworkOccupant *neighbor = tile->occupant;
				OccupantTrafficMap::iterator entry = traffic.find(neighbor);
				if (entry != traffic.end())
					UpdateEdges(neighbor, entry);
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
