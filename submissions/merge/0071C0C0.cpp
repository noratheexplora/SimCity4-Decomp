#include <list>
#include <vector>

typedef unsigned char uint8_t;

// A link from a node of the traffic network to a neighbour city's cell, with the paths in both directions.
struct tConnection
{
	short x, z;
	short neighborX, neighborZ;
	float cost;	// 0x08
	std::vector<uint8_t> path;	// 0x0c
	std::vector<uint8_t> returnPath;	// 0x18
	short field_0x24;
	short field_0x26;
	short field_0x28;
	short field_0x2a;
};
struct tNetworkNode
{
	char pad_0x00[4];
	uint8_t x, z;	// 0x04
	char pad_0x06[0x14 - 0x06];
	std::list<tConnection> connections;	// 0x14
};

class cSC4PathFinder
{
public:
	bool FindPath(int x, int z, int targetX, int targetZ, int *cost, std::vector<uint8_t> *path,
		std::vector<uint8_t> *returnPath);	// 0x725170
};

class cSC4TrafficSimulator
{
public:
	int GetNeighborCell(int x, int z, int *neighborX, int *neighborZ);	// 0x70DDD0
	void UpdateNeighborConnection(tNetworkNode *node, int x, int z);

	char pad_0x00[0x28];
	int mLastX;	// 0x28
	int mLastZ;	// 0x2c
	char pad_0x30[0x108 - 0x30];
	cSC4PathFinder *mPathFinder;	// 0x108
};

#pragma code_seg(".text$0070DDD0")
int cSC4TrafficSimulator::GetNeighborCell(int x, int z, int *neighborX, int *neighborZ)
{
	bool outsideX = !(x >= 0 && x <= mLastX);
	bool outsideZ = !(z >= 0 && z <= mLastZ);
	if (outsideX)
	{
		if (outsideZ)
			return -1;
	}
	else if (!outsideZ)
		return -1;
	*neighborX = x;
	*neighborZ = z;
	if (outsideX)
	{
		if (x < 0)
		{
			*neighborX = 0;
			return 0;
		}
		*neighborX = mLastX;
		return 2;
	}
	if (z < 0)
	{
		*neighborZ = 0;
		return 1;
	}
	*neighborZ = mLastZ;
	return 3;
}
#pragma code_seg(".text$0071C0C0")
void cSC4TrafficSimulator::UpdateNeighborConnection(tNetworkNode *node, int x, int z)
{
	int neighborX, neighborZ;
	if (GetNeighborCell(x, z, &neighborX, &neighborZ) != -1)
	{
		int cost = 0;
		std::list<tConnection> &connections = node->connections;
		std::list<tConnection>::iterator it = connections.begin();
		std::list<tConnection>::iterator end = connections.end();
		while (it != end && (it->x != x || it->z != z))
			++it;
		std::vector<uint8_t> path;
		std::vector<uint8_t> returnPath;
		cSC4PathFinder *pathFinder = mPathFinder;	// read before the arguments are pushed (0x71C121)
		if (pathFinder->FindPath(node->x, node->z, neighborX, neighborZ, &cost, &path, &returnPath))
		{
			tConnection *connection;
			if (it == end)
			{
				connections.push_back(tConnection());
				connection = &connections.back();
				connection->field_0x28 = 0;
				connection->field_0x24 = 0;
				connection->field_0x2a = 0;
				connection->field_0x26 = 0;
			}
			else
				connection = &*it;
			connection->cost = cost * 0.01f;
			connection->x = x;
			connection->z = z;
			connection->neighborX = neighborX;
			connection->neighborZ = neighborZ;
			connection->path = path;
			connection->returnPath = returnPath;
		}
		else if (it != end)
			connections.erase(it);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4TrafficSimulator/GM22_0070DDD0_M.cpp
// merge-vas: 0071C0C0
