#include <math.h>

struct tTerrainVertex { float height; char pad_0x04[0x20]; };
struct cSTESurfaceWater
{
	char pad_0x00[0x18];
	tTerrainVertex *vertices;            // +0x18, `height` is the water depth or altitude above the land
};
class cSTETerrain
{
public:
	unsigned char GetNeighbors(int x, int z);
	int GetNeighborWithLowestWaterLevel(unsigned int vertex);

	char pad_0x00[0x24];
	cSTESurfaceWater *surfaceWater;      // +0x24
	unsigned int cellCountX, cellCountZ; // +0x28
	char pad_0x30[8];
	unsigned int vertexCountX;           // +0x38
	char pad_0x3c[0x30];
	tTerrainVertex *vertices;            // +0x6c
	char pad_0x70[0x14];
	int neighborOffsets[8];              // +0x84
};

// 0x741710 as in the integrated source, expanded here: bit i is set when neighbour i lies inside the terrain
inline unsigned char cSTETerrain::GetNeighbors(int x, int z)
{
	unsigned char neighbors = 0xff;
	if (x < 1)
		neighbors = 0x7c;
	if ((unsigned int)x >= cellCountX)
		neighbors &= 0xc7;
	if (z < 1)
		neighbors &= 0xf1;
	if ((unsigned int)z >= cellCountZ)
		neighbors &= 0x1f;
	return neighbors;
}

#pragma code_seg(".text$00744760")
int cSTETerrain::GetNeighborWithLowestWaterLevel(unsigned int vertex)
{
	unsigned char neighbors = GetNeighbors(vertex % vertexCountX, vertex / vertexCountX);
	float largestDrop = 0.0f;
	int lowest = -1;
	float level = vertices[vertex].height + surfaceWater->vertices[vertex].height;
	static float diagonal = (float)sqrt(2.0);
	int i;
	for (i = 0; i < 8; i += 2)
	{
		if (neighbors & (1 << i))
		{
			int neighbor = vertex + neighborOffsets[i];
			float drop = level - (vertices[neighbor].height + surfaceWater->vertices[neighbor].height);
			if (drop > largestDrop)
			{
				largestDrop = drop;
				lowest = i;
			}
		}
	}
	float largestDiagonalDrop = diagonal * largestDrop;
	for (i = 1; i < 8; i += 2)
	{
		if (neighbors & (1 << i))
		{
			int neighbor = vertex + neighborOffsets[i];
			float drop = level - (vertices[neighbor].height + surfaceWater->vertices[neighbor].height);
			if (drop > largestDiagonalDrop)
			{
				largestDiagonalDrop = drop;
				lowest = i;
			}
		}
	}
	return lowest;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00744760
