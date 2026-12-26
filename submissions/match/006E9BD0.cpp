#include <list>
typedef unsigned int uint32_t;
#define VFN4(a) virtual void vfn_##a##0(); virtual void vfn_##a##4(); virtual void vfn_##a##8(); virtual void vfn_##a##c();
struct sPortStage                                         // 32 bytes
{
	int field_0x00;
	int lotType;                                          // +0x04
	int field_0x08, field_0x0c;
	uint32_t requiredTraffic;                             // +0x10
	int field_0x14;
	int demandType, demandAmount;                         // +0x18
};
struct sPortStageTable
{
	char pad_0x00[0xc];
	uint32_t stageCount;                                  // +0x0c
	int field_0x10;
	sPortStage *stages;                                   // +0x14
};
class cSC4PortDeveloper;
class cISC4Lot { public: VFN4(0x0) VFN4(0x1) VFN4(0x2) VFN4(0x3) VFN4(0x4) VFN4(0x5) VFN4(0x6) VFN4(0x7) virtual void vfn_0x80(); virtual int GetState(); };
class cPortLot
{
public:
	bool IsGrowthTriggered(cSC4PortDeveloper *developer); // 0x006E96E0
	void AdvanceStage()
	{
		if (mStage + 1 < mStageTable->stageCount)
			mStage++;
	}
	cISC4Lot *GetLot();                                   // 0x006E91C0
	int field_0x00;
	uint32_t mStage;                                      // +0x04
	sPortStageTable *mStageTable;                         // +0x08
};
class cISC4DemandReceiver
{
public:
	VFN4(0x0) VFN4(0x1)
	virtual void AddDemand(int demandType, int amount);   // +0x20
};
class cSC4PortDeveloper
{
public:
	VFN4(0x0) VFN4(0x1) VFN4(0x2)
	virtual uint32_t GetTripsForPort(cPortLot *port);      // +0x30
	virtual void OnStageChange(cPortLot *port);               // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void UpdateBudget();                          // +0x44
	bool GrowPorts();                                     // 0x006E9BD0
	bool ReplaceLot(cPortLot *port, int lotType);         // 0x006E92A0
private:
	char pad_0x04[0x28];
	cISC4DemandReceiver *mDemand;                         // +0x2c
	char pad_0x30[0x14];
	std::list<cPortLot *> mPorts;                         // +0x44
};


#pragma code_seg(".text$006E9BD0")
bool cSC4PortDeveloper::GrowPorts()
{
	for (std::list<cPortLot *>::iterator it = mPorts.begin(); it != mPorts.end(); ++it)
	{
		cPortLot *port = *it;
		if (port->IsGrowthTriggered(this))
		{
			const sPortStageTable *table = port->mStageTable;
			uint32_t nextStage = port->mStage + 1;
			if (nextStage < table->stageCount)
			{
				const sPortStage &stage = table->stages[nextStage];
				if (ReplaceLot(port, stage.lotType))
				{
					port->AdvanceStage();
					mDemand->AddDemand(stage.demandType, stage.demandAmount);
					OnStageChange(port);
					UpdateBudget();
				}
			}
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
