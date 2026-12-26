//@@block 00706500
#include <vector>

class cSC4LotConfiguration
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetSize(int *width, int *depth);
	virtual float GetMaximumSlope();
	virtual float GetMinimumSlope();
	virtual void vfn_0x28();
	virtual unsigned char GetGrowthStage();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual bool IsCompatibleWithZoneType(int zone);
	virtual bool IsCompatibleWithWealthType(int wealth);
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void GetRequiredRoads(std::vector<bool> &corners);
};
class cISC4Lot
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual float GetSlope();
};
class cISC4LotDeveloper
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual float GetAreaSlope(const void *box, int flags);
};
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual bool GetCommercialSimulator();
	virtual bool GetCrimeSimulator();
	virtual bool GetDemandSimulator();
};
class cISC4ZoneManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual int GetZoneType(int x, int z);
};
class cISC4DevelopmentSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual int GetMode();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual unsigned char GetPowerStage();
	virtual unsigned char GetRoadStage();
	virtual unsigned char GetWaterStage();
	virtual unsigned char GetPollutionStage();
};
class cIByteMap
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual unsigned char GetValue(int x, int z);
};
class cIBoolMap
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool GetValue(int x, int z);
};
class cIShortMap
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual short GetValue(int x, int z);
};
class cISC4PowerSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual cIByteMap *GetPoweredGrid();
};
class cISC4TrafficSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual bool GetBackgroundTraffic(int x, int z);
};
class cISC4FireProtectionSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cIBoolMap *GetFireProtectionGrid();
};
class cISC4AuraSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual cIShortMap *GetParkMap();
};
extern cISC4FireProtectionSimulator *DAT_00b43d78;
extern cISC4AuraSimulator *DAT_00b43d60;

struct DevelopmentPlot
{
	int pad_0x00;
	cISC4Lot *lot;                      // +0x04
	int x;                              // +0x08
	int z;                              // +0x0c
	int pad_0x10;
	unsigned char width;                // +0x14
	unsigned char depth;                // +0x15
	char pad_0x16[0x16];
	int stage;                          // +0x2c
	int wealth;                         // +0x30
	int pad_0x34;
	char box[0x68];                     // +0x38
	bool cornerLot;                     // +0xa0
};
struct DevelopmentStats
{
	char pad_0x00[0x14];
	int badSize;                        // +0x14
	int badZone;                        // +0x18
	char pad_0x1c[0xc];
	int badSlope;                       // +0x28
	char pad_0x2c[4];
	int badStage;                       // +0x30
	char pad_0x34[0x20];
	int badCorner;                      // +0x54
	char pad_0x58[4];
	int noWater;                        // +0x5c
	int polluted;                       // +0x60
	int noRoad;                         // +0x64
	int noPower;                        // +0x68
	int compatible;                     // +0x6c
};
struct DevelopmentStatsHolder { char pad_0x00[0x84]; DevelopmentStats *stats; };

class cSC4TractDeveloper
{
public:
	int IsLotConfigurationCompatible(cSC4LotConfiguration *config, DevelopmentPlot *plot, bool requireCorner);
	void FindPlotCapacity(DevelopmentPlot *plot);                                // 0x007055B0
	bool CheckCornerConfiguration(cSC4LotConfiguration *config, DevelopmentPlot *plot);   // 0x00705DA0

	char pad_0x00[0x1c];
	cISC4City *city;                                    // +0x1c
	char pad_0x20[8];
	cISC4LotDeveloper *lotDeveloper;                        // +0x28
	int pad_0x2c;
	cISC4TrafficSimulator *trafficSim;                  // +0x30
	cISC4PowerSimulator *powerSim;                      // +0x34
	int pad_0x38;
	cISC4ZoneManager *zoneManager;                      // +0x3c
	char pad_0x40[0x40];
	cISC4DevelopmentSimulator *devSim;                  // +0x80
	char pad_0x84[0x170 - 0x84];
	DevelopmentStatsHolder *statsHolder;                // +0x170
};

#pragma code_seg(".text$00706500")
int cSC4TractDeveloper::IsLotConfigurationCompatible(cSC4LotConfiguration *config, DevelopmentPlot *plot, bool requireCorner)
{
    int x = plot->x;
    int z = plot->z;
    FindPlotCapacity(plot);
    int width, depth;
    config->GetSize(&width, &depth);
    if (width != plot->width || depth != plot->depth)
    {
        statsHolder->stats->badSize++;
        return 0;
    }
    int zoneType = zoneManager->GetZoneType(x, z);
    if (!config->IsCompatibleWithZoneType(zoneType))
    {
        statsHolder->stats->badZone++;
        return 6;
    }
    unsigned char stage = config->GetGrowthStage();
    bool stageOk;
    if (config->IsCompatibleWithWealthType(plot->wealth))
    {
        stageOk = stage > plot->stage;
    }
    else
    {
        stageOk = stage >= plot->stage;
    }
    if (!stageOk)
    {
        statsHolder->stats->badStage++;
        return 0xc;
    }
    float slope;
    if (plot->lot)
        slope = plot->lot->GetSlope();
    else
        slope = lotDeveloper->GetAreaSlope(plot->box, 0);
    float minSlope = config->GetMinimumSlope();
    float maxSlope = config->GetMaximumSlope();
    if (slope < minSlope || slope > maxSlope)
    {
        statsHolder->stats->badSlope++;
        return 10;
    }
    if (!city->GetDemandSimulator())
    {
        if (stage > devSim->GetPowerStage() && !city->GetCrimeSimulator() && powerSim->GetPoweredGrid()->GetValue(x, z) < 2)
        {
            statsHolder->stats->noPower++;
            return 0x1a;
        }
        if (stage > devSim->GetRoadStage() && !city->GetCommercialSimulator() && !trafficSim->GetBackgroundTraffic(x, z))
        {
            statsHolder->stats->noRoad++;
            return 0x19;
        }
        if (stage > devSim->GetWaterStage() && !DAT_00b43d78->GetFireProtectionGrid()->GetValue(x, z))
        {
            statsHolder->stats->noWater++;
            return 0x17;
        }
        if (stage > devSim->GetPollutionStage() && DAT_00b43d60->GetParkMap()->GetValue(x, z) == 0)
        {
            statsHolder->stats->polluted++;
            return 0x18;
        }
    }
    if (devSim->GetMode() != 3)
    {
        bool hasCorner = false;
        std::vector<bool> corners;
        config->GetRequiredRoads(corners);
        for (int i = 0; i < 3; i++)
        {
            if (corners[i])
            {
                hasCorner = true;
                break;
            }
        }
        if (requireCorner && !hasCorner)
        {
            statsHolder->stats->badCorner++;
            return 0x15;
        }
        if (CheckCornerConfiguration(config, plot))
        {
            if (hasCorner)
                plot->cornerLot = true;
        }
        else
        {
            statsHolder->stats->badCorner++;
            return 0x15;
        }
    }
    statsHolder->stats->compatible++;
    return 0x1b;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
