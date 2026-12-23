// cSC4TrafficSimulator_0071B9A0: sets the driving speed of the car connections around a changed area.
// Cars slow down near junctions, so every cell looks for the nearest one along its roads.
#include <algorithm>
#include <deque>
#include <hash_map>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

class cSC4SimGridUint32_0071B9A0
{
public:
	virtual void vfn_0x00_0071B9A0(); virtual void vfn_0x04_0071B9A0(); virtual void vfn_0x08_0071B9A0(); virtual void vfn_0x0c_0071B9A0();
	virtual void vfn_0x10_0071B9A0(); virtual void vfn_0x14_0071B9A0(); virtual void vfn_0x18_0071B9A0(); virtual void vfn_0x1c_0071B9A0();
	virtual void vfn_0x20_0071B9A0(); virtual void vfn_0x24_0071B9A0(); virtual void vfn_0x28_0071B9A0(); virtual void vfn_0x2c_0071B9A0();
	virtual void vfn_0x30_0071B9A0(); virtual void vfn_0x34_0071B9A0(); virtual void vfn_0x38_0071B9A0(); virtual void vfn_0x3c_0071B9A0();
	virtual void vfn_0x40_0071B9A0(); virtual void vfn_0x44_0071B9A0(); virtual void vfn_0x48_0071B9A0(); virtual void vfn_0x4c_0071B9A0();
	virtual void vfn_0x50_0071B9A0(); virtual void vfn_0x54_0071B9A0(); virtual void vfn_0x58_0071B9A0(); virtual void vfn_0x5c_0071B9A0();
	virtual std::vector<std::vector<unsigned long> > &GetData();   // +0x60
};

#pragma pack(push, 2)
struct tCellLinks_0071B9A0                                   // 0x2e bytes
{
	uint16_t paths[9];                              // per layer: bit (side + 4 * other side)
	uint16_t transfers[9];                          // per layer: four bits per side
	int field_0x24;
	int field_0x28;
	uint8_t flags;
	uint8_t pad_0x2d;
};
#pragma pack(pop)

// value of the map of 0x6D90F0
struct tJunctionTraffic_0071B9A0
{
	int field_0x00;
	float traffic;                                  // +0x04
	int field_0x08[4];
	int field_0x18_0071B9A0;
	std::vector<int> field_0x1c;
	int field_0x28;
	float costPerTraveller;                         // +0x2c
	bool stopsCars;                                 // +0x30
	tJunctionTraffic_0071B9A0() : field_0x18_0071B9A0(0) {}
};
typedef std::hash_map<unsigned long, tJunctionTraffic_0071B9A0> tJunctionMap_0071B9A0;

struct tCellConnection_0071B9A0
{
	float speed;
	uint8_t pathCount;                              // +0x04
	uint8_t network;                                // +0x05
	uint8_t travelType;                             // +0x06, 1 = car
	uint8_t flags;
	char pad_0x08[0x14 - 8];
	tCellConnection_0071B9A0 *next;                          // +0x14
};

extern const int kSideX_0071B9A0[4];                         // 0xAB325C
extern const int kSideZ_0071B9A0[4];                         // 0xAB326C

class cSC4TrafficSimulator_0071B9A0
{
public:
	void UpdateCarSpeeds(int x1, int z1, int x2, int z2);
private:
	// The binary copies both values into a temporary before the comparison (0x71B9F7, 0x71BA26);
	// std::min on the member itself reads it in place (tested in this source).
	int GetLastX_0071B9A0() const { return lastX; }
	int GetLastZ_0071B9A0() const { return lastZ; }
	tCellConnection_0071B9A0 *FindConnection_0071B9A0(int travelType, int x, int z)
	{
		for (tCellConnection_0071B9A0 *connection = connections[x][z]; connection; connection = connection->next)
		{
			if (connection->travelType == travelType)
				return connection;
		}
		return 0;
	}

	char pad_0x000[0x20];
	int citySize;                                   // +0x020
	int field_0x024;
	int lastX;                                      // +0x028
	int lastZ;                                      // +0x02c
	char pad_0x030[0x58 - 0x30];
	tCellLinks_0071B9A0 *cells;                              // +0x058
	char pad_0x05c[0x7c - 0x5c];
	std::vector<std::vector<tCellConnection_0071B9A0 *> > connections;   // +0x07c
	char pad_0x088[0x704 - 0x88];
	cSC4SimGridUint32_0071B9A0 *junctionGrid;                // +0x704
	char pad_0x708[4];
	tJunctionMap_0071B9A0 junctions;                         // +0x70c
	char pad_0x720[0xc00 - 0x720];
	float networkSpeed[26];                         // +0xc00
	uint8_t slowdownRadius;                         // +0xc68
	char pad_0xc69[3];
	std::vector<float> slowdown;                    // +0xc6c, by the distance to the junction
};

#pragma code_seg(".text$0071B9A0")
void cSC4TrafficSimulator_0071B9A0::UpdateCarSpeeds(int x1, int z1, int x2, int z2)
{
	x1 = std::max(x1 - slowdownRadius, 0);
	z1 = std::max(z1 - slowdownRadius, 0);
	x2 = std::min(x2 + slowdownRadius, GetLastX_0071B9A0());
	z2 = std::min(z2 + slowdownRadius, GetLastZ_0071B9A0());
	std::vector<std::vector<unsigned long> > &junctionIDs = junctionGrid->GetData();
	std::deque<uint32_t> steps;                     // the way back: side, x and z of every step
	for (int x = x1; x <= x2; x++)
	{
		for (int z = z1; z <= z2; z++)
		{
			tCellConnection_0071B9A0 *connection = FindConnection_0071B9A0(1, x, z);
			if (!connection || connection->network == 2)
				continue;
			int distance;
			if (connection->pathCount > 2)
				distance = 0;
			else
			{
				distance = slowdownRadius + 1;
				int depth = 0;
				int side = 0;
				int cellX = x;
				int cellZ = z;
				for (;;)
				{
					bool blocked = false;
					if (side == 0)
					{
						tCellConnection_0071B9A0 *cellConnection = FindConnection_0071B9A0(1, cellX, cellZ);
						if (!cellConnection)
						{
							unsigned long junctionID = junctionIDs[cellX][cellZ];
							if (junctionID && junctions[junctionID].stopsCars)
								distance = depth;
							blocked = true;
						}
						else if (cellConnection->pathCount > 2)
							distance = depth;
					}
					bool found = false;
					if (!blocked && depth < distance)
					{
						const tCellLinks_0071B9A0 &cell = cells[cellX << 8 | cellZ];
						if (!(cell.flags & 2))
						{
							while (side < 4 && !found)
							{
								bool connected = false;
								for (int from = 0; !connected && from < 4; from++)
									connected = (cell.paths[1] & (1 << (side + from * 4))) != 0;
								if (connected)
								{
									int nextX = kSideX_0071B9A0[side] + cellX;
									int nextZ = kSideZ_0071B9A0[side] + cellZ;
									if (nextX > -1 && nextX < citySize && nextZ > -1 && nextZ < citySize)
										found = true;
								}
								if (!found)
									side++;
							}
						}
					}
					if (found)
					{
						steps.push_back((side << 8 | cellX) << 8 | cellZ);
						cellX += kSideX_0071B9A0[side];
						cellZ += kSideZ_0071B9A0[side];
						side = 0;
						depth++;
					}
					else
					{
						if (steps.empty())
							break;
						uint32_t step = steps.back();
						steps.pop_back();
						cellZ = step & 0xff;
						cellX = (step >> 8) & 0xff;
						side = ((step >> 16) & 0xff) + 1;
						depth--;
					}
				}
			}
			connection->speed = networkSpeed[connection->network];
			if (distance < slowdownRadius)
				connection->speed *= slowdown[distance];
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
