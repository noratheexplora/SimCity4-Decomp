// cSC4TractDeveloper: tests whether the lots under a tract may be merged into one
#include <vector>
#include <map>
#include <set>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef signed char int8_t;

struct SC4Rect
{
	int left, top, right, bottom;
	int Width() const { return right - left + 1; }
	int Height() const { return bottom - top + 1; }
};
// cISC4BuildingDevelopmentSimulator::ConstructionProfile; only the fields read here are known, the size comes from the frame
struct ConstructionProfile
{
	int purpose;
	char pad_0x04[0xc];
	uint8_t minLandValue, maxLandValue;               // +0x10
	char pad_0x12[0x24 - 0x12];
};
struct BuildingClass { int purpose; int wealth; };
class cISC4LotConfiguration
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual uint8_t GetGrowthStage();   // +0x2c
};
class cISC4Lot
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual cISC4LotConfiguration *GetLotConfiguration();   // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual bool GetBoundingRect(SC4Rect &rect);   // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual bool GetLocation(int &x, int &z);   // +0x54
	virtual void vfn_0x58();
	virtual int GetFacing();   // +0x5c
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual bool HasRoadAccess();   // +0x70
	virtual bool HasOrganicRoadAccess(int purpose);   // +0x74
	virtual void vfn_0x78();
	virtual int GetZoneType();   // +0x7c
	virtual void vfn_0x80();
	virtual int GetState();   // +0x84
	virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual bool IsInLivableState();   // +0x94
	virtual bool HasCapacity();   // +0x98
	virtual void vfn_0x9c();
	virtual uint32_t GetDaysSinceLastStateChange();   // +0xa0
	virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual bool IsHistorical();   // +0xac
	virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual uint32_t GetBuildingType(bool flag);   // +0xb8
};
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150();
	virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164();
	virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170();
	virtual int CellCountX();   // +0x174
	virtual int CellCountZ();   // +0x178
};
class cISC4BuildingDevelopmentSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual const BuildingClass *vfn_0x9c(uint32_t buildingType);   // +0x9c
};
class cISC4LandValueSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual uint8_t GetLandValue(int x, int z);   // +0x18
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int x, int z, bool flag);   // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual int vfn_0x50(int x, int z, int width, int depth, int a, int b, int c);   // +0x50
};
class cISC4ZoneManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual int GetZoneType(int x, int z);   // +0x30
};
// result of slot 0x34 of the traffic simulator
class cTrafficCellMap
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool vfn_0x1c(int x, int z);   // +0x1c
};
class cISC4TrafficSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual cTrafficCellMap *vfn_0x34();   // +0x34
};
class cISC4GrowthDeveloper
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual int GetPurpose();   // +0x1c
	virtual void vfn_0x20();
	virtual void GetConstructionInfo(ConstructionProfile &profile);   // +0x24
};
typedef std::set<cISC4Lot *> LotSet;
struct cTract
{
	char pad_0x00[0x10];
	int facing;                                       // +0x10
	int field_0x14;
	LotSet lots;                                      // +0x18
	char pad_0x24[0x38 - 0x24];
	SC4Rect area;                                     // +0x38
};
struct cAggregationStatistics
{
	char pad_0x00[0xc];
	int wrongShape;                                   // +0x0c
	char pad_0x10[8];
	int mixedZones;                                   // +0x18
	char pad_0x1c[0x54 - 0x1c];
	int noLotFacing;                                  // +0x54
	char pad_0x58[0x6c - 0x58];
	int accepted;                                     // +0x6c
};
struct cDeveloperStatistics
{
	char pad_0x00[0x60];
	std::vector<int> lotResults;                      // +0x60
	cAggregationStatistics *aggregation;              // +0x6c
};
bool PurposeMatchesZone(int purpose, int zone);           // 0x00695390
class cSC4TractDeveloper
{
public:
	bool IsAggregationLegal(cTract *tract);
	int IsLotSuitable(cISC4Lot *lot, bool useCache);  // 0x00707A60
	void UpdateBounds(cTract *tract);                 // 0x00704630

	char pad_0x00[0x18];
	cISC4City *city;                                  // +0x18
	cISC4BuildingDevelopmentSimulator *buildingDevelopmentSim;   // +0x1c
	cISC4LandValueSimulator *landValueSim;            // +0x20
	char pad_0x24[8];
	cISC4LotManager *lotManager;                      // +0x2c
	char pad_0x30[8];
	cISC4TrafficSimulator *trafficSim;                // +0x38
	cISC4ZoneManager *zoneManager;                    // +0x3c
	char pad_0x40[0x6c - 0x40];
	bool anyWealth;                                   // +0x6c
	char pad_0x6d[0x80 - 0x6d];
	cISC4GrowthDeveloper *growthDeveloper;            // +0x80
	char pad_0x84[8];
	int stage;                                        // +0x8c
	char pad_0x90[8];
	int wealth;                                       // +0x98
	int purpose;                                      // +0x9c
	char pad_0xa0[0xf8 - 0xa0];
	int rejectedLandValue;                            // +0xf8
	char pad_0xfc[0x10c - 0xfc];
	std::map<cISC4Lot *, int> lotResults;             // +0x10c
	char pad_0x118[0x170 - 0x118];
	cDeveloperStatistics *statistics;                 // +0x170
};
// body of 0x00707A60, matched out of line with the same statements; GetZoneType returns an int here (0x00708C00 passes it on
// unextended), so the sign extension of its low byte shows the int8_t local
inline int cSC4TractDeveloper::IsLotSuitable(cISC4Lot *lot, bool useCache)
{
	if (useCache)
	{
		std::map<cISC4Lot *, int>::iterator cached = lotResults.find(lot);
		if (cached != lotResults.end())
			return (*cached).second;
	}
	int x, z;
	ConstructionProfile profile;
	int result = 0x1b;
	lot->GetLocation(x, z);
	growthDeveloper->GetConstructionInfo(profile);
	int8_t zone = zoneManager->GetZoneType(x, z);
	if (!PurposeMatchesZone(profile.purpose, zone))
		result = 6;
	if (result == 0x1b)
	{
		if (useCache && lot->IsInLivableState() && lot->GetDaysSinceLastStateChange() < 180)
			result = 0x13;
	}
	if (result == 0x1b)
	{
		if (profile.minLandValue || profile.maxLandValue)
		{
			int value = landValueSim->GetLandValue(x, z);
			if (value < profile.minLandValue || value > profile.maxLandValue)
			{
				rejectedLandValue = value;
				result = 0x16;
			}
		}
	}
	if (result == 0x1b)
	{
		int state = lot->GetState();
		if (state == 2 || state >= 5)
			result = 4;
	}
	if (result == 0x1b)
	{
		SC4Rect bounds;
		lot->GetBoundingRect(bounds);
		int test = lotManager->vfn_0x50(bounds.left, bounds.top, bounds.Width(), bounds.Height(), 0, 0, 0);
		if (test != 8 && test != 7)
		{
			switch (test)
			{
			case 0: result = 0; break;
			case 1: result = 4; break;
			case 2: result = 6; break;
			case 3: result = 3; break;
			default: result = 0; break;
			}
		}
	}
	if (result == 0x1b && lot->HasCapacity())
	{
		uint32_t building = lot->GetBuildingType(false);
		if (building)
		{
			const BuildingClass *type = buildingDevelopmentSim->vfn_0x9c(building);
			if (type->purpose == 5 || (type->purpose == 7 && purpose == 6))
				result = 0xf;
			else
			{
				if (useCache)
				{
					if (!anyWealth && wealth != type->wealth)
						result = 0x10;
					if (result == 0x1b)
					{
						if (wealth < type->wealth || (type->purpose != purpose && wealth <= type->wealth))
							result = 0x10;
					}
				}
				if (result == 0x1b)
				{
					if (lot->IsHistorical())
						result = 0x12;
				}
				if (result == 0x1b)
				{
					cISC4LotConfiguration *configuration = lot->GetLotConfiguration();
					if (configuration)
					{
						uint8_t oldStage = configuration->GetGrowthStage();
						bool higher = type->wealth == wealth ? stage > oldStage : stage >= oldStage;
						if (!higher)
							result = 0x11;
					}
				}
			}
		}
		else
			result = 4;
	}
	if (result == 0x1b)
	{
		int lotPurpose = growthDeveloper->GetPurpose();
		bool accessible;
		if (lotPurpose != 1)
		{
			if (lotPurpose > 5 && lotPurpose <= 8)
				accessible = lot->HasOrganicRoadAccess(lotPurpose);
			else
				accessible = lot->HasRoadAccess();
		}
		else
			accessible = trafficSim->vfn_0x34()->vfn_0x1c(x, z);
		if (!accessible)
			result = 0x15;
	}
	if (useCache)
		lotResults[lot] = result;
	++statistics->lotResults[result];
	return result;
}
#pragma code_seg(".text$00708700")
bool cSC4TractDeveloper::IsAggregationLegal(cTract *tract)
{
	int tractZone = 0;
	bool facesStreet = false;
	UpdateBounds(tract);
	if (tract->area.left >= 0 && tract->area.top >= 0 && tract->area.right < city->CellCountX() && tract->area.bottom < city->CellCountZ())
	{
		for (int x = tract->area.left; x <= tract->area.right; ++x)
		{
			for (int z = tract->area.top; z <= tract->area.bottom; ++z)
			{
				cISC4Lot *lot = lotManager->GetLot(x, z, false);
				if (!lot)
					return false;
				int result = IsLotSuitable(lot, true);
				if (result == 0x1b)
				{
					if (lot->GetFacing() == tract->facing)
						facesStreet = true;
				}
				else if (result != 0x15)
					return false;
				if (!tractZone)
					tractZone = lot->GetZoneType();
				if (lot->GetZoneType() != tractZone)
				{
					++statistics->aggregation->mixedZones;
					return false;
				}
				tract->lots.insert(lot);
			}
		}
		if (!facesStreet)
		{
			++statistics->aggregation->noLotFacing;
			return false;
		}
		if (tract->lots.size() < 2)
		{
			++statistics->aggregation->wrongShape;
			return false;
		}
		for (LotSet::iterator it = tract->lots.begin(); it != tract->lots.end(); ++it)
		{
			SC4Rect rect;
			(*it)->GetBoundingRect(rect);
			if (rect.top < tract->area.top || rect.bottom > tract->area.bottom || rect.left < tract->area.left || rect.right > tract->area.right)
			{
				++statistics->aggregation->wrongShape;
				return false;
			}
		}
		++statistics->aggregation->accepted;
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
