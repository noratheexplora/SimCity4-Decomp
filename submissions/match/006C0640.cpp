// cSC4Lot::GetAvailableCapacity: capacity of the lot's building for one occupant type, less the share the other types already use
#include <map>
#include <vector>
typedef unsigned int uint32_t;
typedef std::map<unsigned long, unsigned short> tTypeCountMap;   // (as in the matched 0x006C0CF0)
struct tBuildingInfo
{
	char pad_0x00[0xc];
	std::vector<tTypeCountMap> capacities;   // +0x0c
	bool scaled;                             // +0x18
};
class cISC4BuildingDevelopmentSimulator
{
public:
	virtual void vfn_0x00();	virtual void vfn_0x04();	virtual void vfn_0x08();	virtual void vfn_0x0c();	virtual void vfn_0x10();
	virtual void vfn_0x14();	virtual void vfn_0x18();	virtual void vfn_0x1c();	virtual void vfn_0x20();	virtual void vfn_0x24();
	virtual void vfn_0x28();	virtual void vfn_0x2c();	virtual void vfn_0x30();	virtual void vfn_0x34();	virtual void vfn_0x38();
	virtual void vfn_0x3c();	virtual void vfn_0x40();	virtual void vfn_0x44();	virtual void vfn_0x48();	virtual void vfn_0x4c();
	virtual void vfn_0x50();	virtual void vfn_0x54();	virtual void vfn_0x58();	virtual void vfn_0x5c();	virtual void vfn_0x60();
	virtual void vfn_0x64();	virtual void vfn_0x68();	virtual void vfn_0x6c();	virtual void vfn_0x70();	virtual void vfn_0x74();
	virtual void vfn_0x78();	virtual void vfn_0x7c();	virtual void vfn_0x80();	virtual void vfn_0x84();	virtual void vfn_0x88();
	virtual void vfn_0x8c();	virtual void vfn_0x90();	virtual void vfn_0x94();	virtual void vfn_0x98();
	virtual tBuildingInfo *GetBuildingInfo(uint32_t buildingType);   // +0x9c
};
extern cISC4BuildingDevelopmentSimulator *gBuildingDevelopmentSimulator;   // 0x00B43D68
inline int RoundToInt(float value)
{
	float biased = value + 12582912.0f;
	return reinterpret_cast<int &>(biased) - 0x4b400000;
}
class cSC4Lot
{
public:
	virtual void vfn_0x00();	virtual void vfn_0x04();	virtual void vfn_0x08();	virtual void vfn_0x0c();	virtual void vfn_0x10();
	virtual void vfn_0x14();	virtual void vfn_0x18();	virtual void vfn_0x1c();	virtual void vfn_0x20();	virtual void vfn_0x24();
	virtual void vfn_0x28();	virtual void vfn_0x2c();	virtual void vfn_0x30();	virtual void vfn_0x34();	virtual void vfn_0x38();
	virtual void vfn_0x3c();	virtual void vfn_0x40();	virtual void vfn_0x44();	virtual void vfn_0x48();	virtual void vfn_0x4c();
	virtual void vfn_0x50();	virtual void vfn_0x54();	virtual void vfn_0x58();	virtual void vfn_0x5c();	virtual void vfn_0x60();
	virtual void vfn_0x64();	virtual void vfn_0x68();	virtual void vfn_0x6c();	virtual void vfn_0x70();	virtual void vfn_0x74();
	virtual void vfn_0x78();	virtual void vfn_0x7c();	virtual void vfn_0x80();	virtual void vfn_0x84();	virtual void vfn_0x88();
	virtual void vfn_0x8c();	virtual void vfn_0x90();	virtual void vfn_0x94();	virtual void vfn_0x98();	virtual void vfn_0x9c();
	virtual void vfn_0xa0();	virtual void vfn_0xa4();	virtual void vfn_0xa8();	virtual void vfn_0xac();	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual uint32_t GetBuildingType(int index);   // +0xb8
	char pad_0x04[0x54 - 4];
	std::vector<tTypeCountMap> occupantCounts;   // +0x54
	char pad_0x60[0x7f - 0x60];
	unsigned char state;                         // +0x7f
	unsigned short GetAvailableCapacity(uint32_t type, bool includeFull);
};
#pragma code_seg(".text$006C0640")
unsigned short cSC4Lot::GetAvailableCapacity(uint32_t type, bool includeFull)
{
	if (includeFull)
	{
		if (state < 3 || state > 4)
			return 0;
	}
	else
	{
		if (state < 3 || state >= 4)
			return 0;
	}
	// the binary loads the global before the GetBuildingType call: a local, as in the matched 0x004C9520
	cISC4BuildingDevelopmentSimulator *simulator = gBuildingDevelopmentSimulator;
	tBuildingInfo *info = simulator->GetBuildingInfo(GetBuildingType(1));
	std::vector<tTypeCountMap> &types = info->capacities;
	for (uint32_t i = 0, count = types.size(); i < count; ++i)
	{
		tTypeCountMap &capacities = types[i];
		tTypeCountMap::iterator found = capacities.find(type);
		if (found != capacities.end())
		{
			unsigned short capacity = found->second;
			float available = 1.0f;
			for (tTypeCountMap::iterator it = capacities.begin(); it != capacities.end(); ++it)
			{
				unsigned long otherType = it->first;
				if (otherType != type)
				{
					tTypeCountMap &counts = occupantCounts[i];
					tTypeCountMap::iterator used = counts.find(otherType);
					if (used != counts.end())
					{
						float usedCount = used->second;
						float otherCapacity = it->second;
						available -= usedCount / otherCapacity;
					}
				}
			}
			if (available == 1.0f)
				return capacity;
			if (info->scaled)
				return RoundToInt(capacity * available);
			break;
		}
	}
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
