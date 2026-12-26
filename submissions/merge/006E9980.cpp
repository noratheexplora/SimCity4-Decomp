// cSC4PortDeveloper::doMonthlySimulation: moves each port's usage history and occupant state on by one month and grows
// at most one port.
#include <list>
#include <stddef.h>
typedef unsigned int uint32_t;
class cSC4PortDeveloper;
class SC4Percentage
{
public:
	SC4Percentage() : value(0) {}
	SC4Percentage(float newValue) : value(newValue) {}
	operator float() const { return value; }
private:
	float value;
};
class cISC4Lot
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual int GetState();                           // +0x84
	virtual void vfn_0x88();
	virtual int vfn_0x8c();
	virtual void vfn_0x90(int);
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual uint32_t vfn_0xa0();
	virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual int vfn_0xb8(int);
};
class cISC4LotManager
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int x, int z, bool);     // +0x18
};
extern cISC4LotManager *gLotManager;                  // 0xB43D08
class cISC4DemandSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(int, const SC4Percentage &before, const SC4Percentage &after);
};
extern cISC4DemandSimulator *gDemandSimulator;       // 0xB43D74
struct sPortStageTable { char pad_0x00[0x10]; float field_0x10; };
class cPortLot
{
public:
	SC4Percentage GetSatisfaction(float ratio, uint32_t traffic);   // 0x006E9620, name inferred
	bool IsGrowthTriggered(cSC4PortDeveloper *developer);   // 0x006E96E0
	cISC4Lot *GetLot();
	int field_0x00;
	uint32_t mStage;                                  // +0x04
	sPortStageTable *mStageTable;                     // +0x08
	bool mLotDirty;                                   // +0x0c
	short mCellX, mCellZ;                             // +0x0e
	char pad_0x12[10];
	SC4Percentage mUsage;                             // +0x1c
	cISC4Lot *mLot;                                   // +0x20
};
class cSC4PortDeveloper
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual SC4Percentage vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual uint32_t GetTripsForPort(cPortLot *port);      // +0x30
	virtual void vfn_0x34(cPortLot *port);
	virtual void vfn_0x38();
	virtual void vfn_0x3c(cPortLot *port);
	virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual __int64 vfn_0x48();
	__int64 GetRequiredBudget();                      // 0x006E9210
	bool GetPortUsageValues(cISC4Lot *lot, uint32_t *used, uint32_t *capacity);   // 0x006E9770
	void RecordHistoryData(int, int);                 // 0x006E9070
	void doMonthlySimulation();
private:
	char pad_0x04[0x34];
	int field_0x38;
	char pad_0x3c[8];
	std::list<cPortLot *> mPorts;                     // +0x44
};
// inferred from the inlined sequence: rounds, the integer is left in the low mantissa bits
inline int RoundToInt(float value)
{
	float biased = value + 12582912.0f;
	return *reinterpret_cast<int *>(&biased) - 0x4b400000;
}
#pragma code_seg(".text$006E91C0")
cISC4Lot *cPortLot::GetLot()
{
	if (!mLotDirty)
		return mLot;
	cISC4LotManager *lotManager = gLotManager;
	lotManager->AddRef();
	mLot = lotManager->GetLot(mCellX, mCellZ, true);
	if (mLot)
		mLot->AddRef();
	lotManager->Release();
	mLotDirty = false;
	return mLot;
}
#pragma code_seg()
#pragma code_seg(".text$006E9980")
void cSC4PortDeveloper::doMonthlySimulation()
{
	if (!mPorts.empty())
	{
		bool grown = false;
		float budget = (float)vfn_0x48();
		float ratio = budget / (float)GetRequiredBudget();
		cISC4DemandSimulator *demandSimulator = gDemandSimulator;
		for (std::list<cPortLot *>::iterator it = mPorts.begin(); it != mPorts.end(); ++it)
		{
			cPortLot *port = *it;
			cISC4Lot *lot = port->GetLot();
			int state = lot->GetState();
			if (lot->vfn_0x8c() != 1)
			{
				float satisfaction = port->GetSatisfaction(ratio, GetTripsForPort(port));
				uint32_t used, capacity;
				GetPortUsageValues(lot, &used, &capacity);
				SC4Percentage usage = (float)used / (float)capacity;
				SC4Percentage before = port->mUsage;
				demandSimulator->vfn_0x1c(lot->vfn_0xb8(0), before, (float)usage);
				port->mUsage = usage;
				if (port->mStageTable->field_0x10 >= satisfaction && lot->vfn_0xa0() > 90)
					lot->vfn_0x90(2);
				else if (!(budget > 0.0f) && lot->vfn_0xa0() > 90)
					lot->vfn_0x90(2);
				else
					lot->vfn_0x90(0);
				if (state == 1 || (state > 2 && state <= 4))
				{
					if (port->IsGrowthTriggered(this) && !grown)
					{
						vfn_0x3c(port);
						grown = true;
					}
				}
			}
		}
		RecordHistoryData(field_0x38, RoundToInt(vfn_0x14() * 100.0f));
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cPortLot/GM143_006E91C0_M.cpp
// merge-vas: 006E9980
