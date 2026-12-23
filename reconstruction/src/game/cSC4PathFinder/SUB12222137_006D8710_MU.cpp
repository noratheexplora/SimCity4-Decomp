#include <deque>
#include <algorithm>

struct cGridCell_006D8710
{
	unsigned char x, z, travelType;
	cGridCell_006D8710() {}
	cGridCell_006D8710(unsigned char x_, unsigned char z_, unsigned char travelType_) : x(x_), z(z_), travelType(travelType_) {}
};
struct cPathNode_006D8710
{
	int field_0x00;
	cPathNode_006D8710 *next;
	float cost;                                         // +0x08, cost from here to the destination
	char pad_0x0c[7];
	char travelType;                                    // +0x13, 1 = car
	short x, z;                                         // +0x14
};
struct cTrafficNeighborConnection_006D8710 { int field_0x00; float commuteCost; };
class cSC4TrafficSimulator_006D8710 { public: cTrafficNeighborConnection_006D8710 *GetTrafficNeighborConnection(int x, int z); };   // 0x70F970
class cCellPath_006D8710 : public std::deque<cGridCell_006D8710> { public: void Reset(); };   // 0x6DB440

// 0 west, 1 north, 2 east, 3 south
// The binary carries the direction in cl to one store at 0x006D8779, and compares the x values as int.
inline char GetDirection_006D8710(int fromX, int fromZ, int toX, int toZ)
{
	if (toX < fromX)
		return 0;
	if (toX > fromX)
		return 2;
	return toZ >= fromZ ? 3 : 1;
}
class cPathFinder_006D8710
{
public:
	void StorePath();
	char pad_0x00[0xc];
	cSC4TrafficSimulator_006D8710 *trafficSimulator;             // +0x0c
	cPathNode_006D8710 *path;                                    // +0x10
	char pad_0x14[0x4c];
	float pathCost;                                     // +0x60
	char pad_0x64[0x10];
	cCellPath_006D8710 *cellPath;                                // +0x74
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
void cPathFinder_006D8710::StorePath()
{
	cPathNode_006D8710 *node = path;
	pathCost = node->cost;
	while (node->next)
	{
		if (node->next->travelType == 1 && node->travelType != 1)
		{
			parkingX = node->x;
			parkingZ = node->z;
			parkingDirection = GetDirection_006D8710(parkingX, parkingZ, node->next->x, node->next->z);
		}
		node = node->next;
	}
	pathCost -= node->cost;
	pathCost = std::max(pathCost, 0.0f);
	if ((destinationType == 0 || destinationType == 3) && tripType != 3)
	{
		if (path->x >= cellCountX || path->z >= cellCountZ)
		{
			cTrafficNeighborConnection_006D8710 *connection = trafficSimulator->GetTrafficNeighborConnection(path->x, path->z);
			if (connection)
				pathCost += connection->commuteCost;
		}
	}
	if (cellPath)
	{
		cellPath->Reset();
		cPathNode_006D8710 *step = path;
		do
		{
			cellPath->push_front(cGridCell_006D8710(step->x, step->z, step->travelType));
			step = step->next;
		}
		while (step);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
