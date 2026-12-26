#include "cRZString.h"
#include "cRZAutoRefCount.h"
typedef unsigned char uint8_t;

// a fraction kept as a float
struct SC4Percentage
{
	float value;
	SC4Percentage() : value(0) {}
	SC4Percentage(float newValue) : value(newValue) {}
};

class cISC4Occupant : public cIGZUnknown
{
public:
};

struct cSC4FundingInfo
{
	cSC4FundingInfo();    // 0x00414210
	~cSC4FundingInfo();   // 0x00414250

	cRZString mName;
	uint8_t pad_0x14[0x18];
	SC4Percentage mStaffFunding;       // +0x2C
	SC4Percentage field_0x30;
	SC4Percentage mEquipmentFunding;   // +0x34
	uint8_t pad_0x38[8];
};

class cISC4ResidentialSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void SetOccupantFundingPercentages(cISC4Occupant *building, const SC4Percentage &staff, const SC4Percentage &equipment, bool isFirstGroup);   // +0x4C
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual bool vfn_0x68(cISC4Occupant *building, cSC4FundingInfo &info);   // +0x68
	virtual bool vfn_0x6C(cISC4Occupant *building, cSC4FundingInfo &info);   // +0x6C
};

class cISC4PoliceSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void SetStationFunding(cISC4Occupant *building, const SC4Percentage &level);   // +0x20
};

class cISC4PowerSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void SetPowerPlantFundingPercentage(cISC4Occupant *building, const SC4Percentage &level);   // +0xCC
};

class cISC4FireProtectionSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual void SetStationFunding(cISC4Occupant *building, const SC4Percentage &level);   // +0x24
};

extern cISC4PoliceSimulator *DAT_00b43d98;
extern cISC4PowerSimulator *DAT_00b43da0;
extern cISC4FireProtectionSimulator *DAT_00b43d78;
extern cISC4ResidentialSimulator *DAT_00b43da4;

class cSC4SubBudgetWindow
{
public:
	bool SetOccupantFundingLevel(cIGZUnknown *occupant, bool setEquipment, float percent);

	uint8_t pad_0x000[0x134];
	uint32_t mBudgetGroup;   // +0x134
};

// Sets the funding of the selected building (percent, 0 to 100) in the
// simulator that belongs to the budget group shown in the window.
#pragma code_seg(".text$0077BC90")
bool cSC4SubBudgetWindow::SetOccupantFundingLevel(cIGZUnknown *occupant, bool setEquipment, float percent)
{
	cRZAutoRefCount<cISC4Occupant> building;
	if (!occupant->QueryInterface(0x26BB767E, building.AsPPVoid()))
		return false;

	switch (mBudgetGroup)
	{
	case 0xCA565486:
		if (!building)
			return false;
		{
			cSC4FundingInfo info;
			if (DAT_00b43da4->vfn_0x6C(building, info))
			{
				if (setEquipment)
					info.mEquipmentFunding = percent * 0.01f;
				else
					info.mStaffFunding = percent * 0.01f;
				DAT_00b43da4->SetOccupantFundingPercentages(building, info.mStaffFunding, info.mEquipmentFunding, false);
				return true;
			}
		}
		break;
	case 0x0A567BAA:
		if (!building)
			return false;
		if (setEquipment)
			return false;
		DAT_00b43d98->SetStationFunding(building, percent * 0.01f);
		return true;
	case 0xEA567BC3:
		if (!building)
			return false;
		if (setEquipment)
			return false;
		DAT_00b43d78->SetStationFunding(building, percent * 0.01f);
		return true;
	case 0xCA58E540:
		if (!building)
			return false;
		if (setEquipment)
			return false;
		DAT_00b43da0->SetPowerPlantFundingPercentage(building, percent * 0.01f);
		return true;
	case 0xEA5654B6:
		if (!building)
			return false;
		{
			cSC4FundingInfo info;
			if (DAT_00b43da4->vfn_0x68(building, info))
			{
				if (setEquipment)
					info.mEquipmentFunding = percent * 0.01f;
				else
					info.mStaffFunding = percent * 0.01f;
				DAT_00b43da4->SetOccupantFundingPercentages(building, info.mStaffFunding, info.mEquipmentFunding, true);
				return true;
			}
		}
		break;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
