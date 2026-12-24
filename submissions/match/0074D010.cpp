#include <math.h>
#include <map>
#include <set>
#include <vector>
#include "gzcom.h"

#pragma intrinsic(fabs)

template <class T> struct SC4Rect
{
	// inline in the original too: written out in the condition, cl no longer expands visited.lower_bound() behind it
	bool Contains(T x, T z) const { return x >= left && z >= top && x <= right && z <= bottom; }
	T left, top, right, bottom;
};

#define SLOTS4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define SLOTS16(a) SLOTS4(a##0) SLOTS4(a##1) SLOTS4(a##2) SLOTS4(a##3)

class cISC4RegionalCity;
// The cities of the region by region cell; names inferred from the use below.
class cISC4RegionalCityMap
{
public:
	SLOTS4(slot0) SLOTS4(slot1) virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual cISC4RegionalCity **GetCity(int32_t x, int32_t z);              // +0x2C
	SLOTS4(slot3) SLOTS4(slot4)
	virtual int32_t GetHeight();                                  // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void GetBounds(SC4Rect<int32_t> *bounds);             // +0x60
};
class cISC4RegionalCity
{
public:
	SLOTS4(slot0) virtual void vfn_0x10();
	virtual void GetPosition(int32_t *x, int32_t *z);             // +0x14
	virtual void vfn_0x18();
	virtual void GetSize(int32_t *x, int32_t *z);                 // +0x1C
};
class cISC4RegionApp
{
public:
	SLOTS16(slotA) SLOTS16(slotB) virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual cISC4RegionalCityMap *GetRegion();                    // +0x8C
	virtual cISC4RegionalCity *GetRegionalCity();                 // +0x90
};
extern cISC4RegionApp *DAT_00b43c94;

void GetCityVertexRect(cISC4RegionalCity *city, SC4Rect<int32_t> *vertices);   // 0x007420F0

extern float kDefaultHeightFactor_00B0D5E8;
extern float kMaxHeightDifference_00B0D680;
extern const int32_t kEdgeStepX_00AB3EE0[4];
extern const int32_t kEdgeStepZ_00AB3ED0[4];

struct sTerrainVertex                    // 0x24 bytes
{
	float height;
	char pad_0x04[0x20];
};
typedef std::map<int32_t, float> tVertexHeights;

class cSTETerrain
{
public:
	void GetNeighborEdgeHeights(tVertexHeights &heights, bool useDefault);

private:
	void ComputeMaxHeightsForEdgeVertices(int32_t side, const SC4Rect<int32_t> &vertexRect, cISC4RegionalCity *city, tVertexHeights &heights);   // 0x0074BE80
	void SetDefaultEdgeHeights(int32_t side, int32_t cityX, int32_t cityZ, int32_t x, int32_t z, float height, tVertexHeights &heights);   // 0x0074B000

	char pad_0x00[0x6C];
	sTerrainVertex *mVertices;           // +0x6C
};

#pragma code_seg(".text$0074D010")
// Collects the heights the neighbour cities want at the edges of this city, then drops the vertices that have them already.
void cSTETerrain::GetNeighborEdgeHeights(tVertexHeights &heights, bool useDefault)
{
	std::set<cISC4RegionalCity *> visited;
	cISC4RegionalCityMap *region = DAT_00b43c94->GetRegion();
	if (!region)
		return;
	SC4Rect<int32_t> regionBounds;
	region->GetBounds(&regionBounds);
	cISC4RegionalCity *city = DAT_00b43c94->GetRegionalCity();
	SC4Rect<int32_t> vertexRect;
	GetCityVertexRect(city, &vertexRect);
	int32_t cityX, cityZ, sizeX, sizeZ;
	city->GetPosition(&cityX, &cityZ);
	city->GetSize(&sizeX, &sizeZ);
	float height = region->GetHeight();                           // own value on the x87 stack, dropped after the product
	float defaultHeight = kDefaultHeightFactor_00B0D5E8 * height;
	for (int32_t side = 0; side < 4; side++)
	{
		int32_t x, z, count;
		if (side != 0 && side != 2)
		{
			count = sizeX;
			x = cityX;
			if (side == 1)
				z = cityZ - 1;
			else
				z = cityZ + sizeZ;
		}
		else
		{
			count = sizeZ;
			z = cityZ;
			if (side == 0)
				x = cityX - 1;
			else
				x = cityX + sizeX;
		}
		if (regionBounds.Contains(x, z))
		{
			for (int32_t i = 0; i < count; i++)
			{
				cISC4RegionalCity **neighbor = region->GetCity(x, z);
				if (neighbor && *neighbor)
				{
					cISC4RegionalCity *neighborCity = *neighbor;
					std::set<cISC4RegionalCity *>::iterator it = visited.lower_bound(neighborCity);
					if (it == visited.end() || neighborCity < *it)
					{
						visited.insert(neighborCity);
						ComputeMaxHeightsForEdgeVertices(side, vertexRect, neighborCity, heights);
					}
				}
				else if (useDefault)
					SetDefaultEdgeHeights(side, cityX, cityZ, x, z, defaultHeight, heights);
				x += kEdgeStepX_00AB3EE0[side];
				z += kEdgeStepZ_00AB3ED0[side];
			}
		}
	}
	std::vector<uint32_t> closeVertices;
	std::vector<uint32_t> equalVertices;
	// the end is read once and kept
	for (tVertexHeights::iterator it = heights.begin(), last = heights.end(); it != last; ++it)
	{
		int32_t vertex = it->first;
		if (mVertices[vertex].height == it->second)
		{
			equalVertices.push_back(vertex);
			closeVertices.push_back(vertex);
		}
		else if (fabs(mVertices[vertex].height - it->second) <= kMaxHeightDifference_00B0D680)
			closeVertices.push_back(vertex);
	}
	if (closeVertices.size() == heights.size())
		heights.clear();
	else
	{
		for (std::vector<uint32_t>::iterator it = equalVertices.begin(); it != equalVertices.end(); ++it)
			heights.erase(heights.lower_bound(*it), heights.upper_bound(*it));
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
