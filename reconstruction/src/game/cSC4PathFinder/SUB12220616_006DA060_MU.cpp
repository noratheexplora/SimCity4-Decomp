#include <math.h>
#include <vector>
#include <hash_map>
struct PathNode_006DA060
{
	char pad_0x00[4];
	PathNode_006DA060 *next;                      // +0x04
	char pad_0x08[0xb];
	unsigned char travelType;            // +0x13
	short x;                             // +0x14
	short z;                             // +0x16
};
// value of the map of 0x6D90F0
struct JunctionTraffic_006DA060
{
	int field_0x00;
	float traffic;                       // +0x04
	int field_0x08[4];
	int field_0x18_006DA060;
	std::vector<int> field_0x1c;
	int field_0x28[3];
	JunctionTraffic_006DA060() : field_0x18_006DA060(0) {}
};
// value of the map of 0x6D7820
struct CellTraffic_006DA060
{
	unsigned short field_0x00[17];
	unsigned short flow[4][4];           // +0x22, by the directions to both neighbours
	bool operator==(const CellTraffic_006DA060 &) const;
};
typedef std::hash_map<unsigned long, JunctionTraffic_006DA060> JunctionMap_006DA060;
typedef std::hash_map<unsigned long, CellTraffic_006DA060> CellTrafficMap_006DA060;
class cSC4SimGridJunction_006DA060
{
public:
	virtual void vfn_0x00_006DA060(); virtual void vfn_0x04_006DA060(); virtual void vfn_0x08_006DA060(); virtual void vfn_0x0c_006DA060();
	virtual void vfn_0x10_006DA060(); virtual void vfn_0x14_006DA060(); virtual void vfn_0x18_006DA060(); virtual void vfn_0x1c_006DA060();
	virtual void vfn_0x20(); virtual void vfn_0x24_006DA060(); virtual void vfn_0x28_006DA060(); virtual void vfn_0x2c_006DA060();
	virtual void vfn_0x30_006DA060(); virtual void vfn_0x34_006DA060(); virtual void vfn_0x38_006DA060(); virtual void vfn_0x3c_006DA060();
	virtual void vfn_0x40_006DA060(); virtual void vfn_0x44_006DA060(); virtual void vfn_0x48_006DA060(); virtual void vfn_0x4c_006DA060();
	virtual void vfn_0x50_006DA060(); virtual void vfn_0x54_006DA060(); virtual void vfn_0x58_006DA060(); virtual void vfn_0x5c_006DA060();
	virtual std::vector<std::vector<unsigned long> > &GetData();   // +0x60
};
class cSC4SimGridFloat_006DA060
{
public:
	virtual void vfn_0x00_006DA060(); virtual void vfn_0x04_006DA060(); virtual void vfn_0x08_006DA060(); virtual void vfn_0x0c_006DA060();
	virtual void vfn_0x10_006DA060(); virtual void vfn_0x14_006DA060(); virtual void vfn_0x18_006DA060(); virtual void vfn_0x1c_006DA060();
	virtual void vfn_0x20(); virtual void vfn_0x24_006DA060(); virtual void vfn_0x28_006DA060(); virtual void vfn_0x2c_006DA060();
	virtual void vfn_0x30_006DA060(); virtual void vfn_0x34_006DA060(); virtual void vfn_0x38_006DA060(); virtual void vfn_0x3c_006DA060();
	virtual void vfn_0x40_006DA060(); virtual void vfn_0x44_006DA060(); virtual void vfn_0x48_006DA060(); virtual void vfn_0x4c_006DA060();
	virtual void vfn_0x50_006DA060(); virtual void vfn_0x54_006DA060(); virtual void vfn_0x58_006DA060(); virtual void vfn_0x5c_006DA060();
	virtual std::vector<std::vector<float> > &GetData();           // +0x60
};
class cISC4OrdinanceSimulator_006DA060
{
public:
	virtual void vfn_0x00_006DA060(); virtual void vfn_0x04_006DA060(); virtual void vfn_0x08_006DA060(); virtual void vfn_0x0c_006DA060();
	virtual void vfn_0x10_006DA060(); virtual void vfn_0x14_006DA060(); virtual void vfn_0x18_006DA060(); virtual void vfn_0x1c_006DA060();
	virtual bool IsOrdinanceOn(unsigned int id);
};
extern cISC4OrdinanceSimulator_006DA060 *gOrdinanceSimulator_006DA060;       // 0xB43D90 (TODO(layout): the interface is not identified)
extern int gNetworkOfTravelType_006DA060[];       // 0xAB20F8
class cSC4TrafficSimulator_006DA060
{
public:
	int GetNetworkInfo(int network, int x, int z);   // 0x70FB30

	char pad_0x00[0x164];
	std::vector<cSC4SimGridFloat_006DA060 *> trafficGrids;   // +0x164, by network
	char pad_0x168[0x14 - sizeof(std::vector<cSC4SimGridFloat_006DA060 *>)];
	CellTrafficMap_006DA060 cellTraffic;          // +0x178
	char pad_0x18c[0x704 - 0x178 - sizeof(CellTrafficMap_006DA060)];
	cSC4SimGridJunction_006DA060 *junctionGrid;   // +0x704
	char pad_0x708[4];
	JunctionMap_006DA060 junctions;               // +0x70C
	char pad_0x720[0x790 - 0x70c - sizeof(JunctionMap_006DA060)];
	double totalTripCost;                // +0x790
	char pad_0x798[0xba4 - 0x798];
	float costPerTravelType[0x24];       // +0xBA4
	bool countsTravelType[8];            // +0xC34
};
inline unsigned long CellKey_006DA060(unsigned char z, unsigned char x, unsigned char travelType, unsigned char returnTrip)
{
	return ((((returnTrip << 8) | travelType) << 8 | x) << 8) | z;
}
inline int RoundToInt_006DA060(float value)
{
	float shifted = value + 12582912.0f;
	return *reinterpret_cast<int *>(&shifted) - 0x4b400000;
}
class cSC4PathFinder_006DA060
{
public:
	virtual void vfn_0x00_006DA060();
	void ApplyTraffic(int style);

	char pad_0x04[8];
	cSC4TrafficSimulator_006DA060 *trafficSimulator;   // +0x0C
	PathNode_006DA060 *path;                      // +0x10
	char pad_0x14[4];
	int goalLeft;                        // +0x18
	char pad_0x1c[4];
	int goalRight;                       // +0x20
	int goalBottom;                      // +0x24
	char pad_0x28[0x30];
	int startX;                          // +0x58
	int startZ;                          // +0x5C
	char pad_0x60[0xc];
	unsigned int population;             // +0x6C
	char pad_0x70[0x48];
	unsigned int sizeX;                  // +0xB8
	unsigned int sizeZ;                  // +0xBC
};
#pragma code_seg(".text$006DA060")
void cSC4PathFinder_006DA060::ApplyTraffic(int style)
{
	PathNode_006DA060 *node = path;
	if (node && population)
	{
		std::vector<std::vector<unsigned long> > &junctionGrid = trafficSimulator->junctionGrid->GetData();
		float travellers = (float)population;
		float cars = travellers;
		if (gOrdinanceSimulator_006DA060->IsOrdinanceOn(0xa2bf1ddc))
			cars = (float)ceil(travellers * 0.8f);
		unsigned char previousX = (unsigned char)startX;
		unsigned char previousZ = (unsigned char)startZ;
		float cost = 0.0f;
		do
		{
			int z = node->z;
			int x = node->x;
			float amount = node->travelType == 1 ? cars : travellers;
			int count = RoundToInt_006DA060(amount);
			if ((unsigned int)x < sizeX && (unsigned int)z < sizeZ)
			{
				if (node->next && node->next->travelType != node->travelType)
				{
					unsigned long junction = junctionGrid[x][z];
					if (junction)
						trafficSimulator->junctions[junction].traffic += style == 2 ? amount + amount : amount;
				}
				if (trafficSimulator->GetNetworkInfo(gNetworkOfTravelType_006DA060[node->travelType], x, z))
				{
					if (trafficSimulator->countsTravelType[node->travelType])
					{
						float &traffic = trafficSimulator->trafficGrids[gNetworkOfTravelType_006DA060[node->travelType]]->GetData()[x][z];
						traffic += amount;
						if (style == 2)
							traffic += amount;
					}
				}
				CellTraffic_006DA060 &outward = trafficSimulator->cellTraffic[CellKey_006DA060(z, x, node->travelType, style == 1)];
				unsigned char toNext;
				if (node->next)
				{
					if (node->next->x < x)
						toNext = 0;
					else if (node->next->x > x)
						toNext = 2;
					else
						toNext = node->next->z >= z ? 3 : 1;
				}
				else if (x < goalLeft || x > goalRight)
					toNext = goalRight < x ? 0 : 2;
				else
					toNext = goalBottom >= z ? 3 : 1;
				unsigned char toPrevious;
				if (previousX < x)
					toPrevious = 0;
				else if (previousX > x)
					toPrevious = 2;
				else
					toPrevious = previousZ >= z ? 3 : 1;
				unsigned short &flow = outward.flow[toNext][toPrevious];
				unsigned int total = flow + count;
				if (total > 0xffff)
					total = 0xffff;
				flow = (unsigned short)total;
				if (style == 2)
				{
					unsigned short &back = trafficSimulator->cellTraffic[CellKey_006DA060(z, x, node->travelType, 1)].flow[toPrevious][toNext];
					unsigned int backTotal = back + count;
					if (backTotal > 0xffff)
						backTotal = 0xffff;
					back = (unsigned short)backTotal;
				}
				cost += (float)population * trafficSimulator->costPerTravelType[node->travelType];
			}
			node = node->next;
			previousX = (unsigned char)x;
			previousZ = (unsigned char)z;
		} while (node);
		trafficSimulator->totalTripCost += cost;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
