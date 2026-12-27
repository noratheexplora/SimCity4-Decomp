//@@block 004AD290
#include <vector>
#include <map>
typedef unsigned int uint32_t;
struct tMapPosition_004AD290 { float x, y, z; };
struct cISC4Lot_004AD290
{
	virtual void vfn_0x00_004AD290(); virtual void vfn_0x04_004AD290();
	virtual void Release();                           // +0x08
	virtual void vfn_0x0c_004AD290(); virtual void vfn_0x10_004AD290(); virtual void vfn_0x14(); virtual void vfn_0x18_004AD290(); virtual void vfn_0x1c_004AD290(); virtual void vfn_0x20(); virtual void vfn_0x24_004AD290(); virtual void vfn_0x28(); virtual void vfn_0x2c_004AD290(); virtual void vfn_0x30(); virtual void vfn_0x34_004AD290(); virtual void vfn_0x38_004AD290();
	virtual void GetCenter(tMapPosition_004AD290 *out);      // +0x3c
	virtual void vfn_0x40(); virtual void vfn_0x44_004AD290(); virtual void vfn_0x48_004AD290(); virtual void vfn_0x4c_004AD290(); virtual void vfn_0x50_004AD290(); virtual void vfn_0x54_004AD290(); virtual void vfn_0x58_004AD290(); virtual void vfn_0x5c_004AD290(); virtual void vfn_0x60(); virtual void vfn_0x64_004AD290(); virtual void vfn_0x68_004AD290(); virtual void vfn_0x6c_004AD290(); virtual void vfn_0x70_004AD290(); virtual void vfn_0x74_004AD290(); virtual void vfn_0x78_004AD290(); virtual void vfn_0x7c_004AD290(); virtual void vfn_0x80_004AD290(); virtual void vfn_0x84_004AD290(); virtual void vfn_0x88_004AD290(); virtual void vfn_0x8c_004AD290(); virtual void vfn_0x90_004AD290();
	virtual bool IsInLivableState();
};
struct cPortDeveloper_004AD290                            // globals 0xB43D2C and 0xB43D30
{
	virtual void vfn_0x00_004AD290(); virtual void vfn_0x04_004AD290(); virtual void vfn_0x08_004AD290(); virtual void vfn_0x0c_004AD290(); virtual void vfn_0x10_004AD290(); virtual void vfn_0x14(); virtual void vfn_0x18_004AD290(); virtual void vfn_0x1c_004AD290();
	virtual void vfn_0x20(std::vector<cISC4Lot_004AD290 *> &out);   // +0x20
};
extern cPortDeveloper_004AD290 *gAirportDeveloper_004AD290;         // 0xB43D2C
extern cPortDeveloper_004AD290 *gSeaportDeveloper_004AD290;         // 0xB43D30

struct tJobsPerUnitOfDemand_004AD290 { float field_0x00, field_0x04, field_0x08, field_0x0c; };
struct cISC4City_004AD290;
struct cISC4AuraSimulator_004AD290 { virtual void vfn_0x00_004AD290(); virtual void vfn_0x04_004AD290(); virtual void vfn_0x08_004AD290(); virtual void vfn_0x0c_004AD290(); virtual void vfn_0x10_004AD290(); virtual void vfn_0x14(); virtual void vfn_0x18_004AD290(); virtual void vfn_0x1c_004AD290(); virtual bool vfn_0x20(); };
struct cISC4BudgetSimulator_004AD290 { virtual void vfn_0x00_004AD290(); virtual void vfn_0x04_004AD290(); virtual void vfn_0x08_004AD290(); virtual void vfn_0x0c_004AD290(); virtual void vfn_0x10_004AD290(); virtual void vfn_0x14(); virtual void vfn_0x18_004AD290(); virtual void vfn_0x1c_004AD290(); virtual void vfn_0x20(); virtual void vfn_0x24_004AD290(); virtual void vfn_0x28(); virtual void vfn_0x2c_004AD290(); virtual void vfn_0x30(); virtual void vfn_0x34_004AD290(); virtual void vfn_0x38_004AD290(); virtual void vfn_0x3c_004AD290(); virtual void vfn_0x40(); virtual void vfn_0x44_004AD290(); virtual void vfn_0x48_004AD290(); virtual void vfn_0x4c_004AD290(); virtual void vfn_0x50_004AD290(); virtual void vfn_0x54_004AD290(); virtual void vfn_0x58_004AD290(); virtual void vfn_0x5c_004AD290(); virtual void vfn_0x60(); virtual void vfn_0x64_004AD290(); virtual void vfn_0x68_004AD290(); virtual void vfn_0x6c_004AD290(); virtual void vfn_0x70_004AD290(); virtual void vfn_0x74_004AD290(); virtual void vfn_0x78_004AD290(); virtual void vfn_0x7c_004AD290(); virtual void vfn_0x80_004AD290(); virtual void vfn_0x84_004AD290(); virtual void vfn_0x88_004AD290(); virtual void vfn_0x8c_004AD290(); virtual float GetTaxRate(int month); };   // +0x90
struct cISC4NeighborsSimulator_004AD290
{
	virtual void vfn_0x00_004AD290(); virtual void vfn_0x04_004AD290(); virtual void vfn_0x08_004AD290(); virtual void vfn_0x0c_004AD290(); virtual void vfn_0x10_004AD290(); virtual void vfn_0x14(); virtual void vfn_0x18_004AD290(); virtual void vfn_0x1c_004AD290(); virtual void vfn_0x20(); virtual void vfn_0x24_004AD290(); virtual void vfn_0x28(); virtual void vfn_0x2c_004AD290(); virtual void vfn_0x30(); virtual void vfn_0x34_004AD290(); virtual void vfn_0x38_004AD290(); virtual void vfn_0x3c_004AD290();
	virtual void GetAllConnections(void *out);                   // +0x40
	virtual void vfn_0x44_004AD290(); virtual void vfn_0x48_004AD290(); virtual void vfn_0x4c_004AD290(); virtual void vfn_0x50_004AD290(); virtual void vfn_0x54_004AD290(); virtual void vfn_0x58_004AD290(); virtual void vfn_0x5c_004AD290(); virtual void vfn_0x60(); virtual void vfn_0x64_004AD290(); virtual void vfn_0x68_004AD290(); virtual void vfn_0x6c_004AD290(); virtual void vfn_0x70_004AD290(); virtual void vfn_0x74_004AD290(); virtual void vfn_0x78_004AD290(); virtual void vfn_0x7c_004AD290(); virtual void vfn_0x80_004AD290(); virtual void vfn_0x84_004AD290();
	virtual void UpdateCommodityStats(cISC4City_004AD290 *city);            // +0x88
};
struct cISC4TutorialSystem_004AD290 { virtual void vfn_0x00_004AD290(); virtual void vfn_0x04_004AD290(); virtual void vfn_0x08_004AD290(); virtual void vfn_0x0c_004AD290(); virtual void vfn_0x10_004AD290(); virtual void vfn_0x14(); virtual void vfn_0x18_004AD290(); virtual void vfn_0x1c_004AD290(); virtual void vfn_0x20(); virtual void vfn_0x24_004AD290(); virtual void vfn_0x28(); virtual void vfn_0x2c_004AD290(); virtual int GetTutorialGUID(); };                     // +0x30
struct cISC4ResidentialSimulator_004AD290
{
	virtual void vfn_0x00_004AD290(); virtual void vfn_0x04_004AD290(); virtual void vfn_0x08_004AD290(); virtual void vfn_0x0c_004AD290(); virtual void vfn_0x10_004AD290(); virtual void vfn_0x14(); virtual void vfn_0x18_004AD290(); virtual void vfn_0x1c_004AD290(); virtual void vfn_0x20(); virtual void vfn_0x24_004AD290(); virtual void vfn_0x28(); virtual void vfn_0x2c_004AD290(); virtual void vfn_0x30(); virtual void vfn_0x34_004AD290(); virtual void vfn_0x38_004AD290(); virtual void vfn_0x3c_004AD290();
	virtual int GetPopulation();                           // +0x40
	virtual void vfn_0x44_004AD290(); virtual void vfn_0x48_004AD290(); virtual void vfn_0x4c_004AD290(); virtual void vfn_0x50_004AD290(); virtual void vfn_0x54_004AD290(); virtual void vfn_0x58_004AD290(); virtual void vfn_0x5c_004AD290(); virtual void vfn_0x60(); virtual void vfn_0x64_004AD290(); virtual void vfn_0x68_004AD290(); virtual void vfn_0x6c_004AD290(); virtual void vfn_0x70_004AD290(); virtual void vfn_0x74_004AD290(); virtual void vfn_0x78_004AD290();
	virtual int *GetGlobalWorkforcePercent(int *out);                 // +0x7c
};
struct cISC4DemandSimulator_004AD290
{
	virtual void vfn_0x00_004AD290(); virtual void vfn_0x04_004AD290(); virtual void vfn_0x08_004AD290(); virtual void vfn_0x0c_004AD290(); virtual void vfn_0x10_004AD290(); virtual void vfn_0x14(); virtual void vfn_0x18_004AD290(); virtual void vfn_0x1c_004AD290();
	virtual void CalculateJobsPerUnitOfDemand(tJobsPerUnitOfDemand_004AD290 *out, uint32_t id, int);   // +0x20
	virtual void vfn_0x24_004AD290(); virtual void vfn_0x28();
	virtual void GetLocalPopulationSummary(void *out);                   // +0x2c
};
struct cISC4City_004AD290
{
	virtual void vfn_0x00_004AD290(); virtual void vfn_0x04_004AD290(); virtual void vfn_0x08_004AD290(); virtual void vfn_0x0c_004AD290(); virtual void vfn_0x10_004AD290();
	virtual int vfn_0x14();
	virtual void vfn_0x18_004AD290(); virtual void vfn_0x1c_004AD290(); virtual void vfn_0x20(); virtual void vfn_0x24_004AD290();
	virtual void vfn_0x28(void *out);
	virtual void vfn_0x2c_004AD290();
	virtual void vfn_0x30(void *out);
	virtual void vfn_0x34_004AD290(); virtual void vfn_0x38_004AD290(); virtual void vfn_0x3c_004AD290();
	virtual void vfn_0x40(void *out);
	virtual void vfn_0x44_004AD290(); virtual void vfn_0x48_004AD290(); virtual void vfn_0x4c_004AD290(); virtual void vfn_0x50_004AD290(); virtual void vfn_0x54_004AD290();
	virtual bool GetEstablished();                      // +0x58
	virtual void vfn_0x5c_004AD290();
	virtual int vfn_0x60();
	virtual void vfn_0x64_004AD290(); virtual void vfn_0x68_004AD290(); virtual void vfn_0x6c_004AD290(); virtual void vfn_0x70_004AD290(); virtual void vfn_0x74_004AD290(); virtual void vfn_0x78_004AD290(); virtual void vfn_0x7c_004AD290(); virtual void vfn_0x80_004AD290(); virtual void vfn_0x84_004AD290(); virtual void vfn_0x88_004AD290(); virtual void vfn_0x8c_004AD290(); virtual void vfn_0x90_004AD290(); virtual void vfn_0x94(); virtual void vfn_0x98_004AD290(); virtual void vfn_0x9c_004AD290(); virtual void vfn_0xa0_004AD290(); virtual void vfn_0xa4_004AD290(); virtual void vfn_0xa8_004AD290(); virtual void vfn_0xac_004AD290(); virtual void vfn_0xb0_004AD290(); virtual void vfn_0xb4_004AD290(); virtual void vfn_0xb8_004AD290(); virtual void vfn_0xbc_004AD290(); virtual void vfn_0xc0_004AD290(); virtual void vfn_0xc4_004AD290(); virtual void vfn_0xc8_004AD290();
	virtual cISC4AuraSimulator_004AD290 *GetAuraSimulator();
	virtual cISC4BudgetSimulator_004AD290 *GetBudgetSimulator();
	virtual void vfn_0xd4_004AD290(); virtual void vfn_0xd8_004AD290(); virtual void vfn_0xdc_004AD290();
	virtual cISC4DemandSimulator_004AD290 *GetDemandSimulator();     // +0xe0
	virtual void vfn_0xe4_004AD290(); virtual void vfn_0xe8_004AD290(); virtual void vfn_0xec_004AD290(); virtual void vfn_0xf0_004AD290(); virtual void vfn_0xf4_004AD290();
	virtual cISC4NeighborsSimulator_004AD290 *GetNeighborsSimulator();
	virtual void vfn_0xfc_004AD290(); virtual void vfn_0x100_004AD290(); virtual void vfn_0x104_004AD290(); virtual void vfn_0x108_004AD290(); virtual void vfn_0x10c_004AD290();
	virtual cISC4ResidentialSimulator_004AD290 *GetResidentialSimulator();     // +0x110
	virtual void vfn_0x114_004AD290(); virtual void vfn_0x118_004AD290(); virtual void vfn_0x11c_004AD290(); virtual void vfn_0x120_004AD290(); virtual void vfn_0x124_004AD290(); virtual void vfn_0x128_004AD290(); virtual void vfn_0x12c_004AD290(); virtual void vfn_0x130_004AD290(); virtual void vfn_0x134_004AD290(); virtual void vfn_0x138_004AD290(); virtual void vfn_0x13c_004AD290(); virtual void vfn_0x140_004AD290(); virtual void vfn_0x144_004AD290();
	virtual cISC4TutorialSystem_004AD290 *GetTutorialSystem();
};
class cSC4RegionalCity_004AD290                                // vtable 0xA8FB20
{
public:
	virtual void vfn_0x00_004AD290(); virtual void vfn_0x04_004AD290(); virtual void vfn_0x08_004AD290(); virtual void vfn_0x0c_004AD290(); virtual void vfn_0x10_004AD290(); virtual void vfn_0x14(); virtual void vfn_0x18_004AD290(); virtual void vfn_0x1c_004AD290(); virtual void vfn_0x20();
	virtual int GetCapacity_004AD290(uint32_t id);             // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c_004AD290(); virtual void vfn_0x30(); virtual void vfn_0x34_004AD290(); virtual void vfn_0x38_004AD290(); virtual void vfn_0x3c_004AD290(); virtual void vfn_0x40(); virtual void vfn_0x44_004AD290(); virtual void vfn_0x48_004AD290(); virtual void vfn_0x4c_004AD290(); virtual void vfn_0x50_004AD290(); virtual void vfn_0x54_004AD290(); virtual void vfn_0x58_004AD290(); virtual void vfn_0x5c_004AD290();
	virtual void LoadCity(cISC4City_004AD290 *city);           // +0x60
	virtual void vfn_0x64_004AD290(); virtual void vfn_0x68_004AD290(); virtual void vfn_0x6c_004AD290();
	virtual void SetCitySerialNumber_004AD290(int number);    // +0x70
	virtual void vfn_0x74_004AD290(); virtual void vfn_0x78_004AD290(); virtual void vfn_0x7c_004AD290(); virtual void vfn_0x80_004AD290(); virtual void vfn_0x84_004AD290(); virtual void vfn_0x88_004AD290(); virtual void vfn_0x8c_004AD290(); virtual void vfn_0x90_004AD290(); virtual void vfn_0x94(); virtual void vfn_0x98_004AD290(); virtual void vfn_0x9c_004AD290(); virtual void vfn_0xa0_004AD290(); virtual void vfn_0xa4_004AD290(); virtual void vfn_0xa8_004AD290(); virtual void vfn_0xac_004AD290();
	virtual void SetEstablished_004AD290(bool established);   // +0xb0
	char pad_0x04[0x24 - 0x04];
	int population;            // +0x24
	int commercialCount;       // +0x28, ids 0x3111 to 0x3331
	int industrialCount;        // +0x2c, ids 0x4101 to 0x4401
	int workforcePercent;           // +0x30
	bool field_0x34;
	int field_0x38;
	char field_0x3c[0x60 - 0x3c];
	float taxRates[12];      // +0x60
	char field_0x90[0xbc - 0x90];
	char field_0xbc[0xd0 - 0xbc];
	char field_0xd0[0xf8 - 0xd0];
	char field_0xf8[0x16c - 0xf8];
	int tutorialGUID;                   // +0x16c
	char pad_0x170[0x194 - 0x170];
	std::map<long, std::vector<tMapPosition_004AD290> > positions;   // +0x194
};
#pragma code_seg(".text$004AD290")
void cSC4RegionalCity_004AD290::LoadCity(cISC4City_004AD290 *city)
{
	city->vfn_0x40(field_0xf8);
	city->vfn_0x30(field_0xd0);
	field_0x38 = city->vfn_0x60();
	city->vfn_0x28(field_0xbc);
	SetCitySerialNumber_004AD290(city->vfn_0x14());
	SetEstablished_004AD290(city->GetEstablished());
	field_0x34 = city->GetAuraSimulator()->vfn_0x20();
	cISC4BudgetSimulator_004AD290 *budgetSimulator = city->GetBudgetSimulator();
	for (int i = 0; i < 12; i++)
		taxRates[i] = budgetSimulator->GetTaxRate(i);
	cISC4NeighborsSimulator_004AD290 *neighborsSimulator = city->GetNeighborsSimulator();
	neighborsSimulator->GetAllConnections(field_0x90);
	neighborsSimulator->UpdateCommodityStats(city);
	cISC4TutorialSystem_004AD290 *tutorialSystem = city->GetTutorialSystem();
	if (tutorialSystem && tutorialGUID == -1)
		tutorialGUID = tutorialSystem->GetTutorialGUID();
	cISC4ResidentialSimulator_004AD290 *residentialSimulator = city->GetResidentialSimulator();
	if (residentialSimulator)
	{
		population = residentialSimulator->GetPopulation();
		int percent;
		workforcePercent = *residentialSimulator->GetGlobalWorkforcePercent(&percent);
	}
	cISC4DemandSimulator_004AD290 *demandSimulator = city->GetDemandSimulator();
	demandSimulator->GetLocalPopulationSummary(field_0x3c);
	tJobsPerUnitOfDemand_004AD290 jobsPerUnit;
	float total;
	demandSimulator->CalculateJobsPerUnitOfDemand(&jobsPerUnit, 0x3111, 0);
	total = jobsPerUnit.field_0x04 + jobsPerUnit.field_0x08 + jobsPerUnit.field_0x0c;
	int count3111 = (int)(GetCapacity_004AD290(0x3111) * total);
	demandSimulator->CalculateJobsPerUnitOfDemand(&jobsPerUnit, 0x3121, 0);
	total = jobsPerUnit.field_0x04 + jobsPerUnit.field_0x08 + jobsPerUnit.field_0x0c;
	int count3121 = (int)(GetCapacity_004AD290(0x3121) * total);
	demandSimulator->CalculateJobsPerUnitOfDemand(&jobsPerUnit, 0x3131, 0);
	total = jobsPerUnit.field_0x04 + jobsPerUnit.field_0x08 + jobsPerUnit.field_0x0c;
	int count3131 = (int)(GetCapacity_004AD290(0x3131) * total);
	demandSimulator->CalculateJobsPerUnitOfDemand(&jobsPerUnit, 0x3321, 0);
	total = jobsPerUnit.field_0x04 + jobsPerUnit.field_0x08 + jobsPerUnit.field_0x0c;
	int count3321 = (int)(GetCapacity_004AD290(0x3321) * total);
	demandSimulator->CalculateJobsPerUnitOfDemand(&jobsPerUnit, 0x3331, 0);
	total = jobsPerUnit.field_0x04 + jobsPerUnit.field_0x08 + jobsPerUnit.field_0x0c;
	int count3331 = (int)(GetCapacity_004AD290(0x3331) * total);
	commercialCount = count3111 + count3121 + count3131 + count3321 + count3331;
	demandSimulator->CalculateJobsPerUnitOfDemand(&jobsPerUnit, 0x4101, 0);
	total = jobsPerUnit.field_0x04 + jobsPerUnit.field_0x08 + jobsPerUnit.field_0x0c;
	int count4101 = (int)(GetCapacity_004AD290(0x4101) * total);
	demandSimulator->CalculateJobsPerUnitOfDemand(&jobsPerUnit, 0x4201, 0);
	total = jobsPerUnit.field_0x04 + jobsPerUnit.field_0x08 + jobsPerUnit.field_0x0c;
	int count4201 = (int)(GetCapacity_004AD290(0x4201) * total);
	demandSimulator->CalculateJobsPerUnitOfDemand(&jobsPerUnit, 0x4301, 0);
	total = jobsPerUnit.field_0x04 + jobsPerUnit.field_0x08 + jobsPerUnit.field_0x0c;
	int count4301 = (int)(GetCapacity_004AD290(0x4301) * total);
	demandSimulator->CalculateJobsPerUnitOfDemand(&jobsPerUnit, 0x4401, 0);
	total = jobsPerUnit.field_0x04 + jobsPerUnit.field_0x08 + jobsPerUnit.field_0x0c;
	int count4401 = (int)(GetCapacity_004AD290(0x4401) * total);
	industrialCount = count4101 + count4201 + count4301 + count4401;
	positions.clear();
	{
		std::vector<tMapPosition_004AD290> &list = positions[0];
		std::vector<cISC4Lot_004AD290 *> lots;
		gAirportDeveloper_004AD290->vfn_0x20(lots);
		for (std::vector<cISC4Lot_004AD290 *>::iterator it = lots.begin(), end = lots.end(); it != end; ++it)
		{
			cISC4Lot_004AD290 *lot = *it;
			if (lot->IsInLivableState())
			{
				tMapPosition_004AD290 position;
				lot->GetCenter(&position);
				list.push_back(position);
				lot->Release();
			}
		}
	}
	{
		std::vector<tMapPosition_004AD290> &list = positions[1];
		std::vector<cISC4Lot_004AD290 *> lots;
		gSeaportDeveloper_004AD290->vfn_0x20(lots);
		for (std::vector<cISC4Lot_004AD290 *>::iterator it = lots.begin(), end = lots.end(); it != end; ++it)
		{
			cISC4Lot_004AD290 *lot = *it;
			if (lot->IsInLivableState())
			{
				tMapPosition_004AD290 position;
				lot->GetCenter(&position);
				list.push_back(position);
				lot->Release();
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
