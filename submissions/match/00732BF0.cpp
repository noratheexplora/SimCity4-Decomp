#include <vector>
#include <hash_set>
#include <limits.h>
#include <stdlib.h>
#include "gzcom.h"

template <class T> struct SC4Rect
{
	T left, top, right, bottom;
};
class cSC4CellRegion
{
public:
	SC4Rect<int32_t> mBounds;
};

class cISC4Demand
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual float QueryActiveDemandValue();   // +0x30
};
class cISC4TractGrid
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual int32_t GetCellShift();   // +0x2C
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual int16_t GetValue(int32_t x, int32_t z);   // +0x58
};
struct sDevelopedTract
{
	int32_t x, z;
	int32_t level;
};
class cISC4GrowthDeveloper
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual int32_t GetPurpose();   // +0x1C
	virtual int32_t GetWealth();   // +0x20
	virtual void vfn_0x24();
	virtual bool GrowthAndDeclineListsAreValid();   // +0x28
	virtual std::vector<sDevelopedTract> *GetGrowthList();   // +0x2C
	virtual void vfn_0x30();
	virtual cISC4TractGrid *GetDesirabilityMap();   // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual cISC4Demand *GetSourceDemand();   // +0x48
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70();
	virtual int16_t EstimateDesirability(int32_t x, int32_t z);   // +0x74
};
struct sBuildingRecord
{
	int32_t purpose, wealth;
	uint16_t capacity;
};
class cISC4BuildingDevelopmentSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void GetBuildingTypesByFamily(std::hash_set<uint32_t> &buildings, uint32_t family);   // +0x4C
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual cISC4GrowthDeveloper *GetDeveloper(uint32_t developerType);   // +0x80
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90();
	virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual const sBuildingRecord *GetBuildingRecord(uint32_t building);   // +0x9C
};
struct cISC4LotConfigurationObject
{
	uint8_t pad_0x00[0x28];
	std::vector<uint32_t> families;   // +0x28
};
class cISC4LotConfiguration : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetSize(uint32_t &width, uint32_t &depth);   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual cISC4LotConfigurationObject *GetPrimaryBuildingConfigurationObject();   // +0x60
};

// The original divides the address, shifted right by 2, by the number of buckets.
namespace std
{
template <> struct hash<cISC4LotConfiguration *>
{
	size_t operator()(cISC4LotConfiguration *lot) const { return reinterpret_cast<size_t>(lot) >> 2; }
};
}

typedef std::hashtable<uint32_t, uint32_t, std::hash<uint32_t>, std::_Identity<uint32_t>, std::equal_to<uint32_t>,
	std::allocator<uint32_t> > BuildingTable;
// codegen-only: two members of the building set's table declared without bodies, because the original calls both
// out of line in the loop over the families (0x00733047, 0x00733067) and cl expands them here when it sees the
// bodies (268 differing lines without the two declarations).
namespace std
{
template <> void BuildingTable::_M_initialize_buckets(size_t count);   // 0x00829BC0
template <> BuildingTable::const_iterator BuildingTable::begin() const;            // 0x004B0390
}

class cSC4LotConfigurationFilterBase
{
public:
	cSC4LotConfigurationFilterBase();    // 0x00489A50
	~cSC4LotConfigurationFilterBase();   // 0x00489660
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool IsLotConfigurationSuitable(cISC4LotConfiguration *lot);
protected:
	uint32_t mRefCount;
};
class cSC4LotConfigurationFilterDeveloper : public cSC4LotConfigurationFilterBase   // vtable 0x00AB36FC
{
public:
	cSC4LotConfigurationFilterDeveloper(int32_t purpose, int32_t wealth, int32_t level)
		: mPurpose(purpose), mWealth(wealth), mLevel(level) {}
	virtual bool IsLotConfigurationSuitable(cISC4LotConfiguration *lot);
private:
	int32_t mPurpose, mWealth, mLevel;
};
class cISC4LotConfigurationManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual void GetLotConfigurationsByFilter(std::hash_set<cISC4LotConfiguration *> &lots, cSC4LotConfigurationFilterBase &filter);   // +0x24
};
extern cISC4LotConfigurationManager *gLotConfigurationManager;   // 0x00B43D18

int32_t GetZoneDensity(int32_t zoneType);   // 0x00458960

class cSC4ZoneDeveloper
{
public:
	void ChooseLotSize(cSC4CellRegion *region);
private:
	uint8_t pad_0x00[0x20];
	cISC4BuildingDevelopmentSimulator *mDevelopmentSimulator;   // +0x20
	uint8_t pad_0x24[0x84 - 0x24];
	uint32_t mLotWidth;       // +0x84
	uint32_t mLotDepth;       // +0x88
	uint32_t mMinLotDepth;    // +0x8C
	uint32_t mMaxLotDepth;    // +0x90
	uint32_t mBlockLength;    // +0x94
	uint8_t pad_0x98[8];
	int32_t mZoneType;        // +0xA0
};

#pragma code_seg(".text$00732BF0")
void cSC4ZoneDeveloper::ChooseLotSize(cSC4CellRegion *region)
{
	int32_t density = GetZoneDensity(mZoneType);

	cISC4GrowthDeveloper *bestDeveloper = 0;
	int32_t bestDesirability = 0;
	int32_t bestDemand = 0;
	bool isShallow = false;
	int32_t centerX = (region->mBounds.left + region->mBounds.right) / 2;
	int32_t centerZ = (region->mBounds.top + region->mBounds.bottom) / 2;
	switch (mZoneType)
	{
	case 1:
	case 2:
	case 3:
	{
		cISC4GrowthDeveloper *developer = mDevelopmentSimulator->GetDeveloper(0x1010);
		int32_t desirability = developer->EstimateDesirability(centerX, centerZ);
		int32_t demand = (int32_t)developer->GetSourceDemand()->QueryActiveDemandValue();
		bestDesirability = desirability;
		bestDemand = demand;
		bestDeveloper = developer;
	}
	{
		cISC4GrowthDeveloper *developer = mDevelopmentSimulator->GetDeveloper(0x1020);
		int32_t desirability = developer->EstimateDesirability(centerX, centerZ);
		int32_t demand = (int32_t)developer->GetSourceDemand()->QueryActiveDemandValue();
		if (desirability > bestDesirability || (desirability == bestDesirability && demand > bestDemand))
		{
			bestDesirability = desirability;
			bestDemand = demand;
			bestDeveloper = developer;
		}
	}
	{
		cISC4GrowthDeveloper *developer = mDevelopmentSimulator->GetDeveloper(0x1030);
		int32_t desirability = developer->EstimateDesirability(centerX, centerZ);
		int32_t demand = (int32_t)developer->GetSourceDemand()->QueryActiveDemandValue();
		if (desirability > bestDesirability || (desirability == bestDesirability && demand > bestDemand))
		{
			bestDesirability = desirability;
			bestDemand = demand;
			bestDeveloper = developer;
		}
	}
	break;
	case 5:
	case 6:
		isShallow = true;
	case 4:
	{
		cISC4GrowthDeveloper *developer = mDevelopmentSimulator->GetDeveloper(0x3110);
		int32_t desirability = developer->EstimateDesirability(centerX, centerZ);
		int32_t demand = (int32_t)developer->GetSourceDemand()->QueryActiveDemandValue();
		bestDesirability = desirability;
		bestDemand = demand;
		bestDeveloper = developer;
	}
	{
		cISC4GrowthDeveloper *developer = mDevelopmentSimulator->GetDeveloper(0x3120);
		int32_t desirability = developer->EstimateDesirability(centerX, centerZ);
		int32_t demand = (int32_t)developer->GetSourceDemand()->QueryActiveDemandValue();
		if (desirability > bestDesirability || (desirability == bestDesirability && demand > bestDemand))
		{
			bestDesirability = desirability;
			bestDemand = demand;
			bestDeveloper = developer;
		}
	}
	{
		cISC4GrowthDeveloper *developer = mDevelopmentSimulator->GetDeveloper(0x3130);
		int32_t desirability = developer->EstimateDesirability(centerX, centerZ);
		int32_t demand = (int32_t)developer->GetSourceDemand()->QueryActiveDemandValue();
		if (desirability > bestDesirability || (desirability == bestDesirability && demand > bestDemand))
		{
			bestDesirability = desirability;
			bestDemand = demand;
			bestDeveloper = developer;
		}
	}
	{
		cISC4GrowthDeveloper *developer = mDevelopmentSimulator->GetDeveloper(0x3320);
		int32_t desirability = developer->EstimateDesirability(centerX, centerZ);
		int32_t demand = (int32_t)developer->GetSourceDemand()->QueryActiveDemandValue();
		if (desirability > bestDesirability || (desirability == bestDesirability && demand > bestDemand))
		{
			bestDesirability = desirability;
			bestDemand = demand;
			bestDeveloper = developer;
		}
	}
	{
		cISC4GrowthDeveloper *developer = mDevelopmentSimulator->GetDeveloper(0x3330);
		int32_t desirability = developer->EstimateDesirability(centerX, centerZ);
		int32_t demand = (int32_t)developer->GetSourceDemand()->QueryActiveDemandValue();
		if (desirability > bestDesirability || (desirability == bestDesirability && demand > bestDemand))
		{
			bestDesirability = desirability;
			bestDemand = demand;
			bestDeveloper = developer;
		}
	}
	break;
	}

	int32_t level = 1;
	if (bestDeveloper && bestDeveloper->GrowthAndDeclineListsAreValid())
	{
		std::vector<sDevelopedTract> *tracts = bestDeveloper->GetGrowthList();
		for (std::vector<sDevelopedTract>::iterator tract = tracts->begin(); tract != tracts->end(); ++tract)
		{
			if (bestDesirability >= bestDeveloper->GetDesirabilityMap()->GetValue(tract->x, tract->z))
				break;
			level = tract->level;
		}
	}

	cISC4LotConfigurationManager *lotConfigurations = gLotConfigurationManager;
	std::hash_set<cISC4LotConfiguration *> lots;
	if (bestDeveloper)
	{
		cSC4LotConfigurationFilterDeveloper filter(bestDeveloper->GetPurpose(), bestDeveloper->GetWealth(), level);
		lotConfigurations->GetLotConfigurationsByFilter(lots, filter);
	}

	int32_t bestDifference = INT_MAX;
	cISC4LotConfiguration *bestLot = 0;
	// Both iterators are assigned, not constructed, from begin(): the original copies the result out of a temporary.
	std::hash_set<cISC4LotConfiguration *>::iterator it;
	for (it = lots.begin(); it != lots.end(); ++it)
	{
		cISC4LotConfiguration *lot = *it;
		cISC4LotConfigurationObject *lotBuildings = lot->GetPrimaryBuildingConfigurationObject();
		if (!lotBuildings)
			continue;
		uint32_t width, depth;
		lot->GetSize(width, depth);
		if (depth > 1 && depth <= 3 && width <= 3 && (!isShallow || depth <= 2))
		{
			int32_t minCapacity = INT_MAX;
			int32_t maxCapacity = INT_MIN;
			for (std::vector<uint32_t>::iterator family = lotBuildings->families.begin(); family != lotBuildings->families.end(); ++family)
			{
				uint32_t familyID = *family;
				std::hash_set<uint32_t> buildings;
				mDevelopmentSimulator->GetBuildingTypesByFamily(buildings, familyID);
				std::hash_set<uint32_t>::iterator building;
				for (building = buildings.begin(); building != buildings.end(); ++building)
				{
					uint32_t buildingID = *building;
					const sBuildingRecord *record = mDevelopmentSimulator->GetBuildingRecord(buildingID);
					if (record->purpose == bestDeveloper->GetPurpose() && record->wealth == bestDeveloper->GetWealth())
					{
						if (record->capacity < minCapacity)
							minCapacity = record->capacity;
						if (record->capacity > maxCapacity)
							maxCapacity = record->capacity;
					}
				}
			}
			if (minCapacity != INT_MAX)
			{
				int32_t shift = bestDeveloper->GetDesirabilityMap()->GetCellShift();
				// Both cell counts are floats before the capacities are read: the original divides after loading them (0x0073318B).
				float tractCells = (1 << shift) << shift;
				float lotCells = width * depth;
				int32_t difference = abs((int32_t)(tractCells / lotCells * ((minCapacity + maxCapacity) / 2)) - bestDemand);
				if (difference < bestDifference)
				{
					bestDifference = difference;
					bestLot = lot;
				}
			}
		}
	}

	if (bestLot)
		bestLot->GetSize(mLotWidth, mLotDepth);
	else
	{
		mLotWidth = 2;
		mLotDepth = 2;
	}
	mMinLotDepth = mLotDepth;
	mMaxLotDepth = mLotDepth;

	for (it = lots.begin(); it != lots.end(); ++it)
	{
		cISC4LotConfiguration *lot = *it;
		uint32_t width, depth;
		lot->GetSize(width, depth);
		if (mLotWidth % width == 0)
		{
			if (depth < mMinLotDepth)
				mMinLotDepth = depth;
			if (depth > mMaxLotDepth)
				mMaxLotDepth = depth;
		}
		lot->Release();
	}

	if (mMaxLotDepth - mMinLotDepth < 2)
	{
		if (mMinLotDepth > 2)
			mMinLotDepth = mMaxLotDepth - 2;
		else
			mMinLotDepth = 1;
		mMaxLotDepth = mMinLotDepth + 2;
	}

	if (bestDeveloper && bestDeveloper->GetPurpose() == 1)
	{
		switch (density)
		{
		case 1: mBlockLength = mLotDepth * 3; break;
		case 2: mBlockLength = (uint32_t)(mLotDepth * 2.5); break;
		case 3: mBlockLength = mLotDepth * 2; break;
		}
	}
	else
	{
		switch (density)
		{
		case 1: mBlockLength = 7; break;
		case 2: mBlockLength = 6; break;
		case 3: mBlockLength = 5; break;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
