#include <deque>
#include <algorithm>

struct cGridCell
{
	unsigned char x, z, travelType;
	cGridCell() {}
	cGridCell(unsigned char x_, unsigned char z_, unsigned char travelType_) : x(x_), z(z_), travelType(travelType_) {}
};
struct cPathNode
{
	int field_0x00;
	cPathNode *next;
	float cost;                                         // +0x08, cost from here to the destination
	char pad_0x0c[7];
	char travelType;                                    // +0x13, 1 = car
	short x, z;                                         // +0x14
};
struct cTrafficNeighborConnection { int field_0x00; float commuteCost; };
class cSC4TrafficSimulator { public: cTrafficNeighborConnection *GetTrafficNeighborConnection(int x, int z); };   // 0x70F970
class cCellPath : public std::deque<cGridCell> { public: void Reset(); };   // 0x6DB440

// 0 west, 1 north, 2 east, 3 south
// The binary carries the direction in cl to one store at 0x006D8779, and compares the x values as int.
inline char GetDirection(int fromX, int fromZ, int toX, int toZ)
{
	if (toX < fromX)
		return 0;
	if (toX > fromX)
		return 2;
	return toZ >= fromZ ? 3 : 1;
}
class cPathFinder
{
public:
	void StorePath();
	char pad_0x00[0xc];
	cSC4TrafficSimulator *trafficSimulator;             // +0x0c
	cPathNode *path;                                    // +0x10
	char pad_0x14[0x4c];
	float pathCost;                                     // +0x60
	char pad_0x64[0x10];
	cCellPath *cellPath;                                // +0x74
	char pad_0x78[8];
	int destinationType;                                // +0x80
	char pad_0x84[8];
	int tripType;                                       // +0x8c
	char pad_0x90[0x28];
	unsigned int cellCountX, cellCountZ;                // +0xb8
	char pad_0xc0[0x2e];
	short parkingX, parkingZ;                           // +0xee
	char parkingDirection;                              // +0xf2
};
#pragma code_seg(".text$006D8710")
void cPathFinder::StorePath()
{
	cPathNode *node = path;
	pathCost = node->cost;
	while (node->next)
	{
		if (node->next->travelType == 1 && node->travelType != 1)
		{
			parkingX = node->x;
			parkingZ = node->z;
			parkingDirection = GetDirection(parkingX, parkingZ, node->next->x, node->next->z);
		}
		node = node->next;
	}
	pathCost -= node->cost;
	pathCost = std::max(pathCost, 0.0f);
	if ((destinationType == 0 || destinationType == 3) && tripType != 3)
	{
		if (path->x >= cellCountX || path->z >= cellCountZ)
		{
			cTrafficNeighborConnection *connection = trafficSimulator->GetTrafficNeighborConnection(path->x, path->z);
			if (connection)
				pathCost += connection->commuteCost;
		}
	}
	if (cellPath)
	{
		cellPath->Reset();
		cPathNode *step = path;
		do
		{
			cellPath->push_front(cGridCell(step->x, step->z, step->travelType));
			step = step->next;
		}
		while (step);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
