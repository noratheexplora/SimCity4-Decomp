#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

class cSCPropertyHolder;
bool GetPropertyValue(cSCPropertyHolder *holder, unsigned long id, unsigned int &value);   // 0x5FD480
bool GetPropertyValue(cSCPropertyHolder *holder, unsigned long id, float &value);          // 0x5FD4F0
extern float gDefaultFundingRatio;                      // 0xB0D440

struct cDepartmentBudget
{
	int field_0x00[4];
	int expenses;                                       // +0x10
	int field_0x14, field_0x18;
	float fundingRatio;                                 // +0x1c
	cDepartmentBudget() : fundingRatio(0.0f) {}
};
class cISC4Occupant { public: SLOT4(0) SLOT(10) SLOT(14) virtual cSCPropertyHolder *AsPropertyHolder(); };   // +0x18
class cISC4BudgetSimulator
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b) SLOT(c0) SLOT(c4) SLOT(c8)
	virtual bool GetBuildingBudget(cSCPropertyHolder *building, unsigned int purpose, cDepartmentBudget *budget);   // +0xcc
};
class cISC4ResidentialSimulator
{
public:
	struct tQueryData
	{
		int field_0x00[5];
		unsigned int field_0x14, field_0x18;
		unsigned int field_0x1c, field_0x20;            // the two values above divided by the capacity scale
		unsigned int field_0x24;                        // 0 when unknown
		float field_0x28;
		float fundingRatio;                             // +0x2c
		int expenses;                                   // +0x30
		float secondFundingRatio;                       // +0x34
		int secondExpenses;                             // +0x38
	};
};
class cSC4ResidentialSimulator
{
public:
	bool GetHospitalQueryData(cISC4Occupant *hospital, cISC4ResidentialSimulator::tQueryData &data);
	char pad_0x00[0xd0];
	cISC4BudgetSimulator *budgetSimulator;              // +0xd0
	char pad_0xd4[0x224];
	unsigned int capacityScale;                         // +0x2f8
};
#pragma code_seg(".text$006F7E80")
bool cSC4ResidentialSimulator::GetHospitalQueryData(cISC4Occupant *hospital, cISC4ResidentialSimulator::tQueryData &data)
{
	cSCPropertyHolder *properties = hospital->AsPropertyHolder();
	unsigned int capacity;
	if (GetPropertyValue(properties, 0x69220415, capacity))
	{
		cDepartmentBudget budget;
		float coverage;
		if (GetPropertyValue(properties, 0x69220415, data.field_0x14) && GetPropertyValue(properties, 0x49244b21, data.field_0x18)
			&& GetPropertyValue(properties, 0xc922015c, data.field_0x24) && GetPropertyValue(properties, 0x092453cb, coverage)
			&& budgetSimulator->GetBuildingBudget(properties, 0xca565486, &budget))
		{
			data.field_0x28 = coverage;
			if (data.field_0x24 == 0xffffffff)
				data.field_0x24 = 0;
			data.field_0x1c = data.field_0x14 / capacityScale;
			data.field_0x20 = data.field_0x18 / capacityScale;
			data.expenses = budget.expenses;
			data.fundingRatio = budget.fundingRatio;
			if (budgetSimulator->GetBuildingBudget(properties, 0xea56549e, &budget))
			{
				data.secondExpenses = budget.expenses;
				data.secondFundingRatio = budget.fundingRatio;
			}
			else
			{
				data.secondExpenses = 0;
				data.secondFundingRatio = gDefaultFundingRatio;
			}
			return true;
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
