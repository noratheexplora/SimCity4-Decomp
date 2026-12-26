//@@block 00708110
#include <vector>
#include <map>
#include <set>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct tZoneInfo
{
	int zoneType;
	int i0x04, i0x08, i0x0c;
	uint8_t minimumLevel, maximumLevel;               // +0x10
	char pad_0x12[0x12];
};
struct tCellRect
{
	int left, top, right, bottom;
	int Width() const { return right - left + 1; }
	int Height() const { return bottom - top + 1; }
};
struct cISC4ZoneDeveloper
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual int GetZoneType();                        // +0x1c
	virtual void vfn_0x20();
	virtual void GetZoneInfo(tZoneInfo *out);         // +0x24
};
struct cISC4ZoneManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual char GetZoneType(int x, int z);           // +0x30
};
struct cISC4LevelMap
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual uint8_t GetValue(int x, int z);           // +0x18
};
struct cISC4LotPlacement_0x2c
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual int vfn_0x50(int left, int top, int width, int height, int a, int b, int c);   // +0x50
};
struct tBuildingInfo { int purpose; int wealth; };
struct cISC4BuildingManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual const tBuildingInfo *GetBuildingInfo(int buildingType);   // +0x9c
};
struct cISC4CellFilter
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool vfn_0x1c(int x, int z);
};
struct cISC4FilterProvider
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual cISC4CellFilter *GetFilter();             // +0x34
};
struct cISC4LotConfiguration
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual uint8_t GetGrowthStage();                       // +0x2c
};
struct cISC4Lot
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual cISC4LotConfiguration *GetLotConfiguration();     // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBoundingRect(tCellRect *out);           // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual float vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void GetLocation(int *x, int *z);         // +0x54
	virtual void GetSize(uint8_t *width, uint8_t *depth);   // +0x58
	virtual int vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual bool vfn_0x70();
	virtual bool vfn_0x74(int zoneType);
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual int vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual bool vfn_0x94();
	virtual bool vfn_0x98();
	virtual void vfn_0x9c();
	virtual uint32_t vfn_0xa0();
	virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual bool vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual int GetBuildingType(int index);           // +0xb8
};
struct cBuildingTemplate                                   // elements of the set at +0xd8
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetSize(int *width, int *depth);     // +0x1c
	virtual float vfn_0x20();
	virtual float vfn_0x24();
	virtual void vfn_0x28();
	virtual uint8_t vfn_0x2c();
};
struct tProposal
{
	int kind;
	cISC4Lot *lot;
	int x, z;
	int i0x10;
	uint8_t width, depth;                             // +0x14
};
struct tRejectCounts
{
	char pad_0x00[0x14];
	int wrongSize;                                    // +0x14
	int wrongZone;                                    // +0x18
	char pad_0x1c[0x28 - 0x1c];
	int wrongRange;                                   // +0x28
	char pad_0x2c[0x6c - 0x2c];
	int accepted;                                     // +0x6c
};
struct tDeveloperStatistics
{
	char pad_0x00[0x24];
	tRejectCounts *rejects;                           // +0x24
	char pad_0x28[0x60 - 0x28];
	std::vector<int> resultCounts;                    // +0x60
};
bool ZoneTypesMatch(int first, int second);           // 0x695390
bool ZoneAllowsType(int type, char zoneType);          // 0x695340
tProposal *NewProposal();                             // 0x707D90
void DeleteProposal(tProposal *proposal);             // 0x707320

struct cSC4TractDeveloper
{
	char pad_0x00[0x1c];
	cISC4BuildingManager *buildingManager;            // +0x1c
	cISC4LevelMap *levelMap;                          // +0x20
	char pad_0x24[8];
	cISC4LotPlacement_0x2c *lotPlacement;                  // +0x2c
	char pad_0x30[8];
	cISC4FilterProvider *filterProvider;              // +0x38
	cISC4ZoneManager *zoneManager;                    // +0x3c
	char pad_0x40[0x2c];
	bool b0x6c;
	char pad_0x6d[0x13];
	cISC4ZoneDeveloper *zoneDeveloper;                // +0x80
	char pad_0x84[8];
	int i0x8c;
	char pad_0x90[8];
	int wealth;                                       // +0x98
	int purpose;                                      // +0x9c
	char pad_0xa0[0xcc - 0xa0];
	std::set<cISC4Lot *> lots;                        // +0xcc
	std::set<cBuildingTemplate *> templates;          // +0xd8
	std::vector<tProposal *> proposals;               // +0xe4
	char pad_0xf0[8];
	int rejectedLevel;                                // +0xf8
	char pad_0xfc[0x108 - 0xfc];
	bool b0x108;
	char pad_0x109[3];
	std::map<cISC4Lot *, int> lotResults;             // +0x10c
	char pad_0x118[0x170 - 0x118];
	tDeveloperStatistics *statistics;                 // +0x170

	// Copy of 0x00707A60 (matched on its own); not byte-verified here.
	int IsLotSuitable(cISC4Lot *lot, bool useCache)
	{
		if (useCache)
		{
			std::map<cISC4Lot *, int>::iterator cached = lotResults.find(lot);
			if (cached != lotResults.end())
				return (*cached).second;
		}
		int x, z;
		tZoneInfo info;
		int result = 0x1b;
		lot->GetLocation(&x, &z);
		zoneDeveloper->GetZoneInfo(&info);
		if (!ZoneTypesMatch(info.zoneType, zoneManager->GetZoneType(x, z)))
			result = 6;
		if (result == 0x1b)
		{
			if (useCache && lot->vfn_0x94() && lot->vfn_0xa0() < 180)
				result = 0x13;
		}
		if (result == 0x1b)
		{
			if (info.minimumLevel || info.maximumLevel)
			{
				int value = levelMap->GetValue(x, z);
				if (value < info.minimumLevel || value > info.maximumLevel)
				{
					rejectedLevel = value;
					result = 0x16;
				}
			}
		}
		if (result == 0x1b)
		{
			int state = lot->vfn_0x84();
			if (state == 2 || state >= 5)
				result = 4;
		}
		if (result == 0x1b)
		{
			tCellRect bounds;
			lot->GetBoundingRect(&bounds);
			int test = lotPlacement->vfn_0x50(bounds.left, bounds.top, bounds.Width(), bounds.Height(), 0, 0, 0);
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
		if (result == 0x1b && lot->vfn_0x98())
		{
			int building = lot->GetBuildingType(0);
			if (building)
			{
				const tBuildingInfo *type = buildingManager->GetBuildingInfo(building);
				if (type->purpose == 5 || (type->purpose == 7 && purpose == 6))
					result = 0xf;
				else
				{
					if (useCache)
					{
						if (!b0x6c && wealth != type->wealth)
							result = 0x10;
						if (result == 0x1b)
						{
							if (wealth < type->wealth || (type->purpose != purpose && wealth <= type->wealth))
								result = 0x10;
						}
					}
					if (result == 0x1b)
					{
						if (lot->vfn_0xac())
							result = 0x12;
					}
					if (result == 0x1b)
					{
						cISC4LotConfiguration *occupant = lot->GetLotConfiguration();
						if (occupant)
						{
							unsigned char oldStage = occupant->GetGrowthStage();
							bool higher = type->wealth == wealth ? i0x8c > oldStage : i0x8c >= oldStage;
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
			int kind = zoneDeveloper->GetZoneType();
			bool served;
			if (kind != 1)
			{
				if (kind > 5 && kind <= 8)
					served = lot->vfn_0x74(kind);
				else
				served = lot->vfn_0x70();
			}
			else
			served = filterProvider->GetFilter()->vfn_0x1c(x, z);
			if (!served)
				result = 0x15;

		}
		if (useCache)
			lotResults[lot] = result;
		++statistics->resultCounts[result];
		return result;
	}
	void FindNetworks(tProposal *proposal);           // 0x705040
	int EvaluateProposal(cBuildingTemplate *buildingTemplate, tProposal *proposal, int mode);   // 0x706500
	int ProposeForLots();
};

#pragma code_seg(".text$00708110")
int cSC4TractDeveloper::ProposeForLots()
{
	int best = 0;
	for (std::set<cISC4Lot *>::iterator it = lots.begin(); it != lots.end(); ++it)
	{
		cISC4Lot *lot = *it;
		int result = IsLotSuitable(lot, true);
		if (lot->vfn_0x84() != 3 && result != 6)
			b0x108 = true;
		int x, z;
		lot->GetLocation(&x, &z);
		if (result != 0x1b)
		{
			if (result > best)
				best = result;
			continue;
		}
		{
			uint8_t lotWidth, lotDepth;
			lot->GetSize(&lotWidth, &lotDepth);
			float value = lot->vfn_0x48();
			for (std::set<cBuildingTemplate *>::iterator current = templates.begin(); current != templates.end(); ++current)
			{
				cBuildingTemplate *buildingTemplate = *current;
				int width, depth;
				buildingTemplate->GetSize(&width, &depth);
				if (width == lotWidth && depth == lotDepth)
				{
					int type = buildingTemplate->vfn_0x2c();
					if (ZoneAllowsType(type, zoneManager->GetZoneType(x, z)))
					{
						float minimum = buildingTemplate->vfn_0x24();
						float maximum = buildingTemplate->vfn_0x20();
						if (minimum <= value && value <= maximum)
						{
							tProposal *proposal = NewProposal();
							proposal->kind = 2;
							proposal->lot = lot;
							lot->GetLocation(&proposal->x, &proposal->z);
							proposal->width = lotWidth;
							proposal->depth = lotDepth;
							proposal->i0x10 = lot->vfn_0x5c();
							FindNetworks(proposal);
							int proposalResult = EvaluateProposal(buildingTemplate, proposal, 0);
							if (proposalResult > best)
								best = proposalResult;
							if (proposalResult == 0x1b)
							{
								proposals.push_back(proposal);
								++statistics->rejects->accepted;
								break;
							}
							DeleteProposal(proposal);
							continue;
						}
						++statistics->rejects->wrongRange;
						if (best < 10)
							best = 10;
						continue;
					}
					++statistics->rejects->wrongZone;
					if (best < 6)
						best = 6;
					continue;
				}
				++statistics->rejects->wrongSize;
				if (best < 5)
					best = 5;
			}
		}
	}
	return best;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00708110
