// cSC4PathFinder::FindPath: searches the cheapest way from the trip's start to a destination, one node per cell, entry side
// and travel type. Returns kPathFound, kNoPath or, when the time for one call is used up, kOutOfTime (the next call goes on).
#include <hash_map>
#include <list>
#include <vector>
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
typedef short int16_t;

enum { kReturnToGoal = 2, kKeepStart = 4, kUseBridge = 8, kIgnoreFerries = 0x10 };   // tripFlags
enum { kNoPath = 0, kPathFound = 1, kOutOfTime = 2 };

struct cRect
{
	int left, top, right, bottom;
	void Set(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }
	void Grow(int cells) { left -= cells; top -= cells; right += cells; bottom += cells; }
};

// How many nodes are handled between two looks at the clock, adapted to how long they take.
struct cWorkTuning
{
	cWorkTuning() : step(0x400), balance(0) {}
	uint32_t step;
	int balance;
};
__int64 ReadTimeStamp();
extern float DAT_00b0a83c;                                         // processor clocks per millisecond
class cTimeLimit
{
public:
	// Both bodies are visible in the original: FindPath keeps the counter behind mEnd in a register across the call of IsOver
	// and knows at its early returns that the counter is still 0. With declarations only it reloads it (0.279).
	// They are not byte-verified: the original reads the clock with rdtsc in place, ReadTimeStamp() stands for it here.
	// codegen-only: noinline, the original calls both.
	__declspec(noinline) cTimeLimit(int milliseconds) { mEnd = ReadTimeStamp() + (__int64)(milliseconds * DAT_00b0a83c); }   // 0x0068BF50
	__declspec(noinline) bool IsOver() { return mEnd - ReadTimeStamp() < 0; }                                               // 0x0068BF80
private:
	__int64 mEnd;
};
class cWorkTimer
{
public:
	cWorkTimer(int milliseconds, cWorkTuning *tuning)
		: mLimit(milliseconds), mCount(0), mStep(tuning->step), mIsOver(false), mTuning(tuning) {}
	~cWorkTimer()                                              // 0x0068B960
	{
		int looks = mCount >> 10;
		if (looks != 0)
		{
			if (looks > 20)
			{
				mTuning->balance++;
				if (mTuning->balance >= 16)
				{
					mTuning->balance = 0;
					if (mTuning->step > 1)
						mTuning->step >>= 1;
				}
			}
			else if (looks < 5)
			{
				mTuning->balance--;
				if (mTuning->balance <= -4)
				{
					mTuning->balance = 0;
					if (mTuning->step < 0x400)
						mTuning->step *= 2;
				}
			}
		}
	}
	bool Tick()
	{
		mCount += mStep;
		return (mCount & 0x3ff) == 0 && mLimit.IsOver();
	}
private:
	cTimeLimit mLimit;
	uint32_t mCount;                                           // +0x08
	uint32_t mStep;
	bool mIsOver;                                              // +0x10
	cWorkTuning *mTuning;
};

struct cTripNode
{
	uint32_t key;
	cTripNode *previous;
	float cost;                                                // +0x08
	float score;                                               // cost and the estimate for the rest
	bool isQueued;                                             // +0x10
	bool isClosed;
	uint8_t entrySide;                                         // +0x12
	uint8_t travelType;
	int16_t x;                                                 // +0x14
	int16_t z;
	cTripNode *nextInBucket;                                   // +0x18
	int bucket;
};
class cTripNodeQueue                                               // binary heap, see 0x006D6380
{
public:
	cTripNode *Pop();                                          // 0x006D6380
	void Push(cTripNode *node);                                // 0x006D88B0
	bool IsEmpty() const { return count == 0; }
private:
	std::vector<cTripNode *> nodes;
	int count;                                                 // +0x0c
	int top;
};
class cTripNodeHashMap
{
public:
	cTripNode *First() const
	{
		for (cTripNode *const *bucket = buckets; bucket < bucketsEnd; ++bucket)
		{
			if (*bucket)
				return *bucket;
		}
		return 0;
	}
	cTripNode *Next(const cTripNode *node) const
	{
		if (node->nextInBucket)
			return node->nextInBucket;
		for (cTripNode *const *bucket = &buckets[node->bucket + 1]; bucket < bucketsEnd; ++bucket)
		{
			if (*bucket)
				return *bucket;
		}
		return 0;
	}
private:
	cTripNode **bucketsEnd;
	cTripNode *buckets[1];                                     // more than one, the size is not known here
};

struct cRoadSegment                                                // what 0x0070FB30 finds for a network and a cell
{
	float trafficScale;
	char pad_0x04;
	uint8_t roadType;                                          // +0x05
	char pad_0x06[2];
	float extraCost;                                           // +0x08
};
struct cTrafficCell
{
	uint16_t connections[9];                                   // by travel type, four bits per entry side
	uint16_t transfers[9];                                     // +0x12, by travel type, four bits per side
	uint16_t turns[4];                                         // +0x24, by entry side
	uint8_t flags;                                             // +0x2c
	char pad_0x2d;
};
enum { kCellHasTransfer = 1, kCellHasTunnel = 2, kCellHasFerry = 4 };
struct cTunnelExit                                                 // names from the use here: the other end and what it costs
{
	uint8_t x, z;
	uint16_t travelTypes;
	float costs[9];
};
struct cCell
{
	int16_t x, z;
};
struct cFerryLink
{
	int16_t fromX;
	int16_t x, z;
	float cost;                                                // +0x08
};
struct cFerryPath
{
	cCell from;
	cCell to;
	float cost;                                                // +0x08
};
struct cFerryRoute                                                 // same class as in 0x0071E2F0
{
	char pad_0x00[0x0c];
	uint16_t travelTypes;                                      // +0x0c
	std::list<cFerryLink> links;                               // +0x10
	std::list<cFerryPath> paths;                               // +0x14
};
typedef std::list<cFerryRoute> FerryRouteList;
typedef std::hash_map<uint16_t, FerryRouteList::iterator> FerryRouteMap;   // by the key of a cell
typedef std::hash_map<uint16_t, cTunnelExit> TunnelMap;                  // by the key of a cell

template <class T> class cSimGrid
{
public:
	typedef std::vector<std::vector<T> > Cells;
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual Cells &GetData();                                  // +0x60
};
class cSC4TrafficSimulator
{
public:
	cRoadSegment *GetNetworkInfo(int network, int x, int z);   // 0x0070FB30
	float GetJunctionCost(uint32_t junction);                  // 0x0071CB20
	const cTrafficCell &GetCell(int x, int z) const { return cells[(x << 8) | z]; }

	char pad_0x00[0x58];
	cTrafficCell *cells;                                       // +0x58
	char pad_0x5c[0xc8 - 0x5c];
	TunnelMap tunnels;                                         // +0xc8
	FerryRouteMap ferryRoutes;                                 // +0xdc
	char pad_0xf0[0x164 - 0xf0];
	std::vector<cSimGrid<float> *> trafficGrids;               // +0x164, by network
	char pad_0x170[0x700 - 0x164 - sizeof(std::vector<cSimGrid<float> *>)];
	cSimGrid<uint32_t> *grid_0x700;
	cSimGrid<uint32_t> *junctionGrid;                          // +0x704
	char pad_0x708[0x7a4 - 0x708];
	int field_0x7a4;
	char pad_0x7a8[0xc3d - 0x7a8];
	bool canReachGoal[9];                                      // +0xc3d, by travel type
	char pad_0xc46[0xc78 - 0xc46];
	float startingCosts[9];                                    // +0xc78, by travel type
	char pad_0xc9c[0xcf8 - 0xc9c];
	float heuristicWeight;                                     // +0xcf8
};
class cSC4ResponseCurve
{
public:
	float GetResponse(float value);                            // 0x005F4250
};
extern cSC4ResponseCurve DAT_00b4b2f0;                             // speed factor by traffic
extern bool DAT_00b4b100[];                                        // by travel type: traffic slows it down
extern float DAT_00b4b110[][13];                                   // cost of a cell by travel type and road type
extern int DAT_00ab20d8[4];                                        // step in x by side
extern int DAT_00ab20e8[4];                                        // step in z by side
extern int gNetworkOfTravelType_006DA060[];                        // 0x00AB20F8
extern bool DAT_00ab211c[];                                        // by travel type: may not leave through the entry sides
extern bool DAT_00ab2138[];                                        // by road type

// Side of the cell on which the neighbour lies, in the order of the two step tables.
inline uint8_t GetSide(int x, int z, int neighbourX, int neighbourZ)
{
	if (neighbourX < x)
		return 0;
	if (neighbourX > x)
		return 2;
	return neighbourZ >= z ? 3 : 1;
}
inline uint16_t MakeCellKey(uint8_t x, int z) { return (x << 8) | z; }

class cSC4PathFinder
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual int FindPath();                                    // +0x5c
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void ReleasePathNodes();                           // +0x7c

private:
	bool IsInCity(uint32_t x, uint32_t z) const { return x < sizeX && z < sizeZ; }
	void FillDistances();                                      // 0x006D6040
	void AddStartArea();                                       // 0x006D6780
	bool RecalculateNodeScores();                              // 0x006D7E50
	bool AddStartNodes();                                      // 0x006D8A90
	bool IsGoal(int x, int z, int travelType, bool isBlocked);   // 0x006D7960
	void DoSuccessfulTrip();                                   // 0x006D8710
	void AddTripNode(int x, int z, uint8_t entrySide, uint8_t travelType, float cost, cTripNode *previous, float limit, bool isOutside);   // 0x006D8FA0
	float DistanceToRectangle(int x, int z, cRect rect);       // 0x006D5E50

	char pad_0x04[8];
	cSC4TrafficSimulator *trafficSimulator;                    // +0x0c
	cTripNode *lastNode;                                       // +0x10
	float heuristicWeight;
	cRect startArea;                                           // +0x18
	cRect goalArea;                                            // +0x28
	cRect searchArea;                                          // +0x38
	cRect excludedArea;                                        // +0x48
	char pad_0x58[8];
	float tripLength;                                          // +0x60
	uint16_t travelTypes;
	uint16_t startTravelTypes;
	int trafficDensity;
	int trafficArrived;                                        // +0x6c
	uint32_t tripFlags;                                        // +0x70
	void *route;                                               // +0x74
	int reserved78, reserved7C;
	int destinationFilter;                                     // +0x80
	char pad_0x84[0x90 - 0x84];
	float *startingCosts;                                      // +0x90
	float costLimits[9];                                       // +0x94, by travel type
	uint32_t sizeX;                                            // +0xb8
	uint32_t sizeZ;
	int maxWorkTime;                                           // +0xc0
	bool resume;
	int rejectedNodes[9];                                      // +0xc8, by travel type
	uint8_t rejectedTypes;                                     // +0xec
	int16_t bridgeX;                                           // +0xee
	int16_t bridgeZ;
	uint8_t bridgeSide;                                        // +0xf2
	char pad_0xf3[0x10c - 0xf3];
	int *xDistanceBase;                                        // +0x10c, distance of a column to the goal, from -1
	int *zDistanceBase;
	cTripNodeQueue queue;                                      // +0x114
	cTripNodeHashMap nodes;                                    // +0x128
};
#define SC4_ASSERT(name, c) typedef char sc4_assert_##name[(c) ? 1 : -1]
SC4_ASSERT(cell, sizeof(cTrafficCell) == 0x2e);
SC4_ASSERT(timer, sizeof(cWorkTimer) == 0x18);

#pragma code_seg(".text$006D6040")
// Visible in the original: FindPath goes on using ecx after the call.
void cSC4PathFinder::FillDistances()
{
	int left = goalArea.left;
	int right = goalArea.right;
	int endX = sizeX + 1;
	int x;
	for (x = -1; x < left; ++x)
		xDistanceBase[x] = left - x;
	for (; x <= right; ++x)
		xDistanceBase[x] = 0;
	for (; x < endX; ++x)
		xDistanceBase[x] = x - right;

	int top = goalArea.top;
	int bottom = goalArea.bottom;
	int endZ = sizeZ + 1;
	int z;
	for (z = -1; z < top; ++z)
		zDistanceBase[z] = top - z;
	for (; z <= bottom; ++z)
		zDistanceBase[z] = 0;
	for (; z < endZ; ++z)
		zDistanceBase[z] = z - bottom;
}
#pragma code_seg()

#pragma code_seg(".text$006D91B0")
int cSC4PathFinder::FindPath()
{
	static cWorkTuning sTuning;                                // 0x00B49B34, guard 0x00B49B3C
	cWorkTimer timer(maxWorkTime, &sTuning);

	trafficArrived = 0;
	bool keepsStart = (tripFlags & kKeepStart) != 0;
	bool hasBridge = (tripFlags & kUseBridge) != 0;
	if (!hasBridge)
	{
		bridgeX = -2;
		bridgeZ = -2;
	}

	const float *costs = startingCosts;
	if (!costs)
		costs = trafficSimulator->startingCosts;
	for (int type = 0; type < 9; ++type)
		costLimits[type] = costs[type] + tripLength;

	if (!resume)
	{
		if (!keepsStart)
		{
			excludedArea.Set(-2, -2, -2, -2);
			ReleasePathNodes();
		}
		lastNode = 0;
		for (int type = 0; type < 9; ++type)
			rejectedNodes[type] = 0;
		rejectedTypes = 0;
	}

	const std::vector<std::vector<uint32_t> > &junctions = trafficSimulator->junctionGrid->GetData();
	trafficSimulator->grid_0x700->GetData();
	uint16_t allowedTypes = travelTypes;
	bool isRestricted = trafficSimulator->field_0x7a4 == 1;
	if (isRestricted)
		allowedTypes &= 0x33;
	bool ignoresFerries = (tripFlags & kIgnoreFerries) != 0;

	if (!resume)
	{
		searchArea = startArea;
		searchArea.Grow(4);
		switch (destinationFilter)
		{
		default:
			FillDistances();
			heuristicWeight = 1.0f;
			break;
		case 3:
			FillDistances();
			heuristicWeight = trafficSimulator->heuristicWeight;
			break;
		case 0:
			heuristicWeight = trafficSimulator->heuristicWeight;
			if (!RecalculateNodeScores())
				return kNoPath;
			FillDistances();
			if (keepsStart)
				AddStartArea();
			break;
		}
		if (startTravelTypes == 0)
			return kNoPath;
		if (!keepsStart && !AddStartNodes())
			return kNoPath;
	}

	std::vector<std::vector<float> > *trafficGrids[6];
	for (int network = 0; network < 6; ++network)
		trafficGrids[network] = &trafficSimulator->trafficGrids[network]->GetData();
	resume = false;

	while (!queue.IsEmpty())
	{
		cTripNode *node = queue.Pop();
		uint8_t nodeType = node->travelType;
		int x = node->x;
		int z = node->z;
		bool isInCity = IsInCity(x, z);
		int type = nodeType;
		bool isBlocked = !trafficSimulator->canReachGoal[type];
		if (!isBlocked && isInCity)
		{
			const cRoadSegment *road = trafficSimulator->GetNetworkInfo(gNetworkOfTravelType_006DA060[type], x, z);
			if (road)
				isBlocked = !DAT_00ab2138[road->roadType];
		}
		if (!isInCity || junctions[x][z] == 0)
		{
			if (IsGoal(x, z, type, isBlocked))
			{
				lastNode = node;
				queue.Push(node);
				DoSuccessfulTrip();
				return kPathFound;
			}
		}
		if (isInCity)
		{
			const cTrafficCell &cell = trafficSimulator->GetCell(x, z);
			uint32_t exits = (cell.connections[type] >> (node->entrySide * 4)) & 0xf;
			uint32_t transfers = cell.transfers[type];
			bool checksTurns = gNetworkOfTravelType_006DA060[type] == 1 && node->previous;
			if (DAT_00ab211c[type] && node->previous)
				exits &= ~((1 << node->previous->entrySide) | (1 << node->entrySide));

			for (int side = 0; side < 4; ++side)
			{
				if (exits & 1)
				{
					int nextX = DAT_00ab20d8[side] + x;
					int nextZ = DAT_00ab20e8[side] + z;
					uint8_t network = gNetworkOfTravelType_006DA060[type];
					if (IsInCity(nextX, nextZ))
					{
						uint8_t entrySide = GetSide(nextX, nextZ, x, z);
						const cRoadSegment *road = trafficSimulator->GetNetworkInfo(network, nextX, nextZ);
						if (road)
						{
							if (!checksTurns || (cell.turns[node->entrySide] & (1 << (node->previous->entrySide + side * 4))))
							{
								float cost = DAT_00b4b110[type][road->roadType];
								if (DAT_00b4b100[type])
								{
									float traffic = (*trafficGrids[network])[nextX][nextZ] * road->trafficScale;
									cost *= DAT_00b4b2f0.GetResponse(traffic);
								}
								AddTripNode(nextX, nextZ, entrySide, nodeType, cost + road->extraCost, node, costLimits[type], false);
							}
						}
						else
						{
							uint32_t junction = junctions[nextX][nextZ];
							if (junction)
							{
								float cost = trafficSimulator->GetJunctionCost(junction);
								AddTripNode(nextX, nextZ, entrySide, nodeType, cost, node, costLimits[type], false);
							}
						}
					}
					else
					{
						uint8_t entrySide = GetSide(x, z, nextX, nextZ);
						AddTripNode(x, z, entrySide, nodeType, node->score - node->cost, node, costLimits[type], true);
					}
				}

				uint16_t otherType = transfers & 0xf;
				if (otherType != 0xf && (allowedTypes & (1 << otherType)))
				{
					int nextX = DAT_00ab20d8[side] + x;
					int nextZ = DAT_00ab20e8[side] + z;
					uint8_t network = gNetworkOfTravelType_006DA060[otherType];
					uint8_t entrySide = GetSide(nextX, nextZ, x, z);
					uint32_t junction = junctions[nextX][nextZ];
					if (junction)
					{
						float cost = trafficSimulator->GetJunctionCost(junction);
						AddTripNode(nextX, nextZ, entrySide, otherType, cost, node, costLimits[otherType], false);
					}
					else
					{
						const cRoadSegment *road = trafficSimulator->GetNetworkInfo(network, nextX, nextZ);
						if (road)
						{
							float cost = DAT_00b4b110[otherType][road->roadType];
							if (DAT_00b4b100[otherType])
							{
								float traffic = (*trafficGrids[network])[nextX][nextZ] * road->trafficScale;
								cost *= DAT_00b4b2f0.GetResponse(traffic);
							}
							AddTripNode(nextX, nextZ, entrySide, otherType, cost + road->extraCost, node, costLimits[otherType], false);
						}
					}
				}
				exits >>= 1;
				transfers >>= 4;
			}

			uint8_t cellFlags = cell.flags;
			if (cellFlags)
			{
				if (cellFlags & kCellHasTunnel)
				{
					TunnelMap::iterator tunnel = trafficSimulator->tunnels.find(MakeCellKey(x, z));
					if (tunnel != trafficSimulator->tunnels.end() && (tunnel->second.travelTypes & (1 << type)))
						AddTripNode(tunnel->second.x, tunnel->second.z, node->entrySide, nodeType, tunnel->second.costs[type], node, costLimits[type], false);
				}
				if (!isRestricted)
				{
					if (cellFlags & kCellHasTransfer)
					{
						uint16_t otherType = nodeType == 6 ? 0 : 6;
						for (int side = 0; side < 4; ++side)
						{
							if ((uint16_t)(cell.connections[type] >> (node->entrySide * 4)))
								AddTripNode(x, z, side, otherType, 0.0f, node, costLimits[otherType], false);
						}
					}
					if (!ignoresFerries && (cellFlags & kCellHasFerry))
					{
						FerryRouteMap::iterator found = trafficSimulator->ferryRoutes.find(MakeCellKey(x, z));
						if (found != trafficSimulator->ferryRoutes.end())
						{
							cFerryRoute &ferry = *found->second;
							if (ferry.travelTypes & (1 << type))
							{
								for (std::list<cFerryLink>::iterator link = ferry.links.begin(), last = ferry.links.end(); link != last; ++link)
									AddTripNode(link->x, link->z, 0, nodeType, link->cost, node, costLimits[type], false);
								for (std::list<cFerryPath>::iterator path = ferry.paths.begin(), last = ferry.paths.end(); path != last; ++path)
								{
									uint8_t entrySide = GetSide(path->to.x, path->to.z, path->from.x, path->from.z);
									AddTripNode(path->to.x, path->to.z, entrySide, nodeType, path->cost, node, costLimits[type], true);
								}
							}
						}
					}
				}
			}

			if (hasBridge && x == bridgeX && z == bridgeZ)
			{
				int16_t nextX = DAT_00ab20d8[bridgeSide] + x;
				int16_t nextZ = DAT_00ab20e8[bridgeSide] + z;
				bool isOutside = !IsInCity(nextX, nextZ);
				uint8_t entrySide = GetSide(nextX, nextZ, x, z);
				AddTripNode(nextX, nextZ, entrySide, 1, 0.0f, node, costLimits[type], isOutside);
			}
		}
		node->isClosed = true;
		node->isQueued = false;
		if (maxWorkTime && timer.Tick())
		{
			resume = true;
			return kOutOfTime;
		}
	}

	if ((tripFlags & kReturnToGoal) && destinationFilter == 3 && route)
	{
		cTripNode *node = nodes.First();
		if (node)
		{
			cTripNode *best = node;
			float bestDistance = DistanceToRectangle(node->x, node->z, goalArea);
			for (node = nodes.Next(node); node; node = nodes.Next(node))
			{
				float distance = DistanceToRectangle(node->x, node->z, goalArea);
				if (distance < bestDistance)
				{
					bestDistance = distance;
					best = node;
				}
			}
			lastNode = best;
			DoSuccessfulTrip();
			return kPathFound;
		}
	}
	return kNoPath;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4PathFinder/M27_006D46F0.cpp
// merge-vas: 006D91B0
