// cSTETerrain::DecideSurfaceCover: chooses the land texture of every vertex of a rectangle (flagged, covered by water, beach,
// or by height and moisture) and spreads it over the vertices around it.
#include <vector>
#include <hash_map>
#include <math.h>
#pragma intrinsic(sqrt)

typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

struct cSC4CellRect
{
	int left, top, right, bottom;
	bool Intersect(const cSC4CellRect &first, const cSC4CellRect &second);   // 0x48ED90
};
class cSC4ResponseCurve
{
public:
	float GetOutputValue(float input);                  // 0x5F4250
private:
	char pad_0x00[0x10];
};
struct tSurfaceCoverInfo                                       // how one land texture spreads, per zoom level
{
	float strength;
	cSC4ResponseCurve falloff[5];
	int cellRadius[5];
	float radius[5];
};
struct tTextureFamily { int id; uint32_t memberCount; };
struct tWaterCell { float depth; char pad_0x04[0x20]; };
struct tTerrainVertex { float height; char pad_0x04[0x1e]; uint8_t flags; char pad_0x23; };
class cSTESurfaceWater { public: char pad_0x00[0x18]; tWaterCell *cells; };   // +0x18

class cISC4WeatherSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual uint32_t GetMoistureValue(float x, float z);         // +0x44
	virtual void vfn_0x48();
	virtual uint32_t GetMoistureType(float x, float z);          // +0x4c: the moisture value >> 4
};

extern float gBeachHeight;                              // 0xB0D590
extern float gSnowHeight;                               // 0xB0D5DC
extern float gHeightRangeScale;                         // 0xB4B400
extern float gMaxCoveredDepth;                          // 0xB0D5D8
extern float gDeepWaterDepth;                           // 0xB0D5D4
extern uint8_t gMaxBeachSlope;                          // 0xB0D58C
extern float gCellsPerMeter;                            // 0xB0D688
extern uint32_t gBeachTexture[];                        // 0xB4B410
extern uint32_t gFlaggedTexture[];                      // 0xB4B414
extern uint32_t gHeightTextures[][32][16];              // 0xB4B420: by terrain type, height level and moisture type
extern uint32_t gPatternWidth[];                        // 0xB4BC20
extern uint32_t gBorderCells[];                         // 0xB4BC48
extern std::vector<uint32_t> gPatternCellSize;          // 0xB4BC90
extern std::vector<uint16_t> gPattern[];                // 0xB4BC9C
extern std::hash_map<unsigned long, tSurfaceCoverInfo> gSurfaceCovers;   // by texture, 0xB4BCDC
extern tTextureFamily **gTextureFamilies[];             // 0xB4C670

class cSTETerrainView3D
{
public:
	static void ChangeTerrainType(int terrainType);                          // 0x7574A0
	static void SetUpTexturesForCurrentTerrainTypeAndZoom(int zoom);         // 0x7571D0
};

inline int FloorToInt(float value)
{
	float biased = value - 0.5f + 12582912.0f;
	int whole = reinterpret_cast<int &>(biased) - 0x4b400000;
	if (static_cast<float>(whole + 1) == value)
		whole = whole + 1;
	return whole;
}

class cSTETerrain
{
public:
	void AddLandTypeAtVertex(uint32_t cell, uint32_t landType, float amount);   // 0x7405E0
	void PadRectangle(cSC4CellRect *cells, int border);                        // 0x741E30
	uint32_t GetTextureFamilyMember(uint32_t cell, uint32_t texture);          // 0x742F60
	void DecideSurfaceCover(const cSC4CellRect &cells);

	char pad_0x00[0x18];
	int terrainType;                                    // +0x18
	char pad_0x1c[0x24 - 0x1c];
	cSTESurfaceWater *surfaceWater;                     // +0x24
	uint32_t width, depth;                              // +0x28
	char pad_0x30[0x38 - 0x30];
	uint32_t vertexCountX;                              // +0x38
	char pad_0x3c[0x6c - 0x3c];
	tTerrainVertex *vertices;                           // +0x6c
	char pad_0x70[0x7c - 0x70];
	float seaLevel;                                     // +0x7c
	char pad_0x80[0xbc - 0x80];
	int zoom;                                           // +0xbc
	char pad_0xc0[0x100 - 0xc0];
	cISC4WeatherSimulator *weather;                     // +0x100
	char pad_0x104[0x190 - 0x104];
	std::vector<std::vector<uint8_t> > slopes;          // +0x190
};

#pragma code_seg(".text$00742F60")
// two of the three uses below have it expanded
uint32_t cSTETerrain::GetTextureFamilyMember(uint32_t cell, uint32_t texture)
{
	uint32_t row = cell / vertexCountX;
	uint32_t column = cell % vertexCountX;
	uint32_t index = row / gPatternCellSize[zoom] * gPatternWidth[zoom] + column / gPatternCellSize[zoom];
	return gPattern[zoom][index] % gTextureFamilies[zoom][texture]->memberCount;
}
#pragma code_seg()

#pragma code_seg(".text$007482C0")
void cSTETerrain::DecideSurfaceCover(const cSC4CellRect &cells)
{
	float beachTop = gBeachHeight + seaLevel;
	uint32_t flaggedTexture = gFlaggedTexture[terrainType];
	float heightRange = (gSnowHeight - beachTop) * gHeightRangeScale;
	cSC4CellRect padded = cells;
	cSC4CellRect original = cells;
	uint32_t (*heightTextures)[16] = gHeightTextures[terrainType];
	cSTETerrainView3D::ChangeTerrainType(terrainType);
	cSTETerrainView3D::SetUpTexturesForCurrentTerrainTypeAndZoom(zoom);
	PadRectangle(&padded, gBorderCells[zoom]);

	for (int z = padded.top; z <= padded.bottom; ++z)
	{
		uint32_t cell = vertexCountX * z + padded.left;
		float worldZ = z * 16.0f;
		for (int x = padded.left; x <= padded.right; ++x, ++cell)
		{
			if (surfaceWater->cells[cell].depth > gMaxCoveredDepth)
				continue;
			if (vertices[cell].flags & 8)
			{
				AddLandTypeAtVertex(cell, flaggedTexture, 50.0f);
				continue;
			}

			bool underWater = false;
			bool onLand = false;
			uint32_t texture;
			uint32_t landType;
			if (surfaceWater->cells[cell].depth > 0.0f)
			{
				texture = surfaceWater->cells[cell].depth >= gDeepWaterDepth ? 0x13 : 0x14;
				underWater = true;
				landType = (GetTextureFamilyMember(cell, texture) << 12) + texture;
			}
			else if (slopes[z][x] <= gMaxBeachSlope && vertices[cell].height <= beachTop)
			{
				texture = gBeachTexture[terrainType];
				landType = (GetTextureFamilyMember(cell, texture) << 12) + texture;
				if (x >= original.left && z >= original.top && x <= original.right && z <= original.bottom)
					AddLandTypeAtVertex(cell, landType, 1.0f);
			}
			else
			{
				float worldX = x * 16.0f;
				int level;
				if (vertices[cell].height <= beachTop)
					level = 31;
				else
				{
					level = 31 - FloorToInt((vertices[cell].height - seaLevel) / heightRange * 30.0f);
					if (level < 0)
						level = 0;
					else if (level > 31)
						level = 31;
				}
				// A local for the call result, as in the integrated 0x547530 and 0x547630 (table[mVariation * 3 + model]): there too
				// the scaled index is the target of the add, and written into the index the call result is (add at 0x7485AF).
				uint32_t moistureType = weather->GetMoistureType(worldX, worldZ);
				texture = heightTextures[level][moistureType];
				onLand = true;
				landType = (GetTextureFamilyMember(cell, texture) << 12) + texture;
			}

			std::hash_map<unsigned long, tSurfaceCoverInfo>::iterator brush = gSurfaceCovers.find(texture);
			if (brush == gSurfaceCovers.end())
				continue;

			float radius = gCellsPerMeter * brush->second.radius[zoom];
			float radius2 = radius * radius;
			int cellRadius = brush->second.cellRadius[zoom];
			cSC4CellRect reach;
			reach.left = x - cellRadius;
			if (reach.left < 0)
				reach.left = 0;
			reach.right = x + cellRadius;
			if (static_cast<uint32_t>(reach.right) > width)
				reach.right = width;
			reach.top = z - cellRadius;
			if (reach.top < 0)
				reach.top = 0;
			reach.bottom = z + cellRadius;
			if (static_cast<uint32_t>(reach.bottom) > depth)
				reach.bottom = depth;

			cSC4CellRect target;
			if (!target.Intersect(reach, original))
				continue;
			for (int targetZ = target.top; targetZ <= target.bottom; ++targetZ)
			{
				uint32_t targetCell = vertexCountX * targetZ + target.left;
				for (int targetX = target.left; targetX <= target.right; ++targetX, ++targetCell)
				{
					if (onLand && surfaceWater->cells[targetCell].depth > 0.0f)
						continue;
					if (underWater && surfaceWater->cells[targetCell].depth <= 0.0f)
						continue;
					if (vertices[targetCell].height <= beachTop && slopes[targetZ][targetX] <= gMaxBeachSlope
						&& surfaceWater->cells[targetCell].depth <= 0.0f)
						continue;
					int deltaZ = targetZ - z;
					int deltaX = targetX - x;
					double distance2 = deltaZ * deltaZ + deltaX * deltaX;
					if (distance2 < radius2)
					{
						float amount = brush->second.falloff[zoom].GetOutputValue(sqrt(distance2) * 16.0) * brush->second.strength;
						if (amount > 0.0f)
							AddLandTypeAtVertex(targetCell, landType, amount);
					}
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
