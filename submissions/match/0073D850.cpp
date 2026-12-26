#include <vector>
#include "cRZAutoRefCount.h"
struct cWaterVertex
{
	float depth;
	char pad_0x04[0x0c];
	float field_0x10, field_0x14, field_0x18;
	char pad_0x1c[8];
};
class cSTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual int CellCountX();                         // +0x1C
	virtual int CellCountZ();                         // +0x20
	virtual int GetVertIndex(int x, int z);        // +0x24
	char pad_0x04[0x24];
	unsigned width, height;                          // +0x28
	char pad_0x30[8];
	unsigned verticesX;                              // +0x38
};
class cISC4NeighborsSimulator                         // 0xB43D8C, names are guesses from use
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual bool CreateConnection(int network, int x, int z, int);     // +0x18
	virtual bool DeleteConnection(int network, int x, int z);       // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual bool HasConnection(int network, int x, int z);          // +0x28
};
extern cISC4NeighborsSimulator *gNeighborsSimulator;              // 0xB43D8C
class cSTESurfaceWater
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual bool IsNavigable(int x, int z, int, int);               // +0x20
	void UpdateEdgeConnections();
	bool IsOpenWater(const cWaterVertex &vertex)
	{
		return vertex.depth > 0.0f && (vertex.field_0x10 == 0.0f || vertex.field_0x14 == 0.0f || vertex.field_0x18 == 0.0f);
	}
	char pad_0x04[0x10];
	cRZAutoRefCount<cSTETerrain> terrain;                            // +0x14
	std::vector<cWaterVertex> vertices;              // +0x18
};
#pragma code_seg(".text$0073D850")
void cSTESurfaceWater::UpdateEdgeConnections()
{
	cISC4NeighborsSimulator *connections = gNeighborsSimulator;
	int startX[4];
	startX[1] = terrain->CellCountX() - 1;
	startX[0] = 0;
	startX[2] = 0;
	startX[3] = 0;
	int startZ[4] = { 0, 0, terrain->CellCountZ() - 1, 0 };
	int stepX[4] = { 1, 0, 1, 0 };
	int stepZ[4] = { 0, 1, 0, 1 };
	int outsideX[4] = { 0, 1, 0, -1 };
	int outsideZ[4] = { -1, 0, 1, 0 };
	for (int edge = 0; edge <= 3; ++edge)
	{
		int x = startX[edge];
		int z = startZ[edge];
		float deepest = 0.0f;
		int runEnd = 0;
		int runStart = 0;
		int deepestStep = 0;
		const cWaterVertex *vertex = &vertices[terrain->GetVertIndex(x, z)];
		bool current = IsOpenWater(*vertex);
		bool previous = current;
		bool connected = false;
		for (int step = 1; step < terrain->verticesX; ++step)
		{
			x += stepX[edge];
			z += stepZ[edge];
			vertex = &vertices[terrain->GetVertIndex(x, z)];
			bool next = IsOpenWater(*vertex);
			if (next == current)
			{
				runEnd = step;
				if (next && x < terrain->width && z < terrain->height)
				{
					float depth = vertex->depth;
					if (depth > deepest)
					{
						deepest = depth;
						deepestStep = step;
					}
					int neighbourX = x + outsideX[edge];
					int neighbourZ = z + outsideZ[edge];
					if (IsNavigable(x, z, 0, 0))
					{
						if (!connected)
							connected = connections->HasConnection(9, neighbourX, neighbourZ);
					}
					else
						connections->DeleteConnection(9, neighbourX, neighbourZ);
				}
				if (step % 64)
					continue;
			}
			if (current && !connected && runEnd - runStart >= 3)
			{
				int middle = (runEnd + runStart) / 2;
				int position = deepestStep;
				int connectionX = deepestStep * stepX[edge] + startX[edge];
				int connectionZ = deepestStep * stepZ[edge] + startZ[edge];
				if (previous && deepestStep - runStart < 3)
				{
					for (int distance = deepestStep - runStart; distance < 3; ++distance)
					{
						if (position >= middle)
							break;
						connectionX += stepX[edge];
						connectionZ += stepZ[edge];
						if (vertices[terrain->GetVertIndex(connectionX, connectionZ)].depth >= 30.0f)
							++position;
						else
						{
							connectionX -= stepX[edge];
							connectionZ -= stepZ[edge];
							break;
						}
					}
				}
				if (next && runEnd - position < 3)
				{
					for (int distance = runEnd - position; distance < 3; ++distance)
					{
						if (position <= middle)
							break;
						connectionX -= stepX[edge];
						connectionZ -= stepZ[edge];
						if (vertices[terrain->GetVertIndex(connectionX, connectionZ)].depth >= 30.0f)
							--position;
						else
						{
							connectionX += stepX[edge];
							connectionZ += stepZ[edge];
							break;
						}
					}
				}
				connections->CreateConnection(9, connectionX + outsideX[edge], connectionZ + outsideZ[edge], 0);
			}
			deepest = 0.0f;
			runEnd = step;
			runStart = step;
			deepestStep = step;
			previous = current;
			current = next;
			connected = false;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
