#include <vector>
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

struct cRZRect
{
	int left, top, right, bottom;
	cRZRect &operator=(const cRZRect &o) { left = o.left; top = o.top; right = o.right; bottom = o.bottom; return *this; }
	void Union(const cRZRect &o)
	{
		left = left < o.left ? left : o.left;
		top = top < o.top ? top : o.top;
		right = right > o.right ? right : o.right;
		bottom = bottom > o.bottom ? bottom : o.bottom;
	}
	int Area() const { return (bottom - top) * (right - left); }
};
typedef std::vector<std::vector<uint8_t> > tProximityMap;
void ComputeDistances(tProximityMap *map, uint8_t start, uint8_t steps); // 0x5E5180
extern const cRZRect DAT_00b0d698;                                          // the empty rectangle
extern int DAT_00b0d58c;                                                    // greatest distance from water that matters

struct tTerrainVertex { float height; char pad_0x04[0x20]; };
struct cSTESurfaceWater
{
	char pad_0x00[0x18];
	tTerrainVertex *vertices; // +0x18, `height` is the water depth
};
class cSTETerrain
{
public:
	void ComputeWaterProximityValues(const cRZRect &changedArea);

	char pad_0x00[0x24];
	cSTESurfaceWater *surfaceWater;       // +0x24
	char pad_0x28[0x10];
	uint32_t vertexCountX, vertexCountZ;  // +0x38
	char pad_0x40[0x68];
	int field_0xa8;
	cRZRect pendingArea;                  // +0xac
	char pad_0xbc[0x28];
	int waterVertexCount;                 // +0xe4
	char pad_0xe8[0xa8];
	tProximityMap waterProximity;         // +0x190
};

#pragma code_seg(".text$007440C0")
void cSTETerrain::ComputeWaterProximityValues(const cRZRect &changedArea)
{
	pendingArea.Union(changedArea);
	if (pendingArea.Area() >= 100)
	{
		field_0xa8 = 0;
		pendingArea = DAT_00b0d698;
		uint8_t farthest = DAT_00b0d58c + 2;
		uint8_t start = 0xff;
		waterVertexCount = 0;
		for (uint32_t z = 0; z < vertexCountZ; ++z)
		{
			uint32_t rowStart = z * vertexCountX; // multiplied once per row in the binary, although the bound is reloaded
			for (uint32_t x = 0; x < vertexCountX; ++x)
			{
				if (surfaceWater->vertices[rowStart + x].height > 0.0f)
				{
					waterProximity[z][x] = 0;
					++waterVertexCount;
				}
				else
					waterProximity[z][x] = farthest;
			}
		}
		if (waterVertexCount > 0)
			start = 0;
		if (start < farthest)
			ComputeDistances(&waterProximity, start, farthest - start - 1);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007440C0
