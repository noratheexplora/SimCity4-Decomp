// cSC4LotDeveloper::ReoccupyBuilding
class cIGZVariant
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104();
	virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual int *RefValue();   // +0x124
};

class cISCProperty
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
	virtual cIGZVariant *GetPropertyValue();   // +0x14
};

class cISCPropertyHolder
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual cISCProperty *GetProperty(unsigned long id);   // +0x24
};

class cISC4Lot
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8();
	virtual cISCPropertyHolder *AsPropertyHolder();   // +0xc
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void SetState(int state, int wealth, int vacateReason);   // +0x88
	virtual void vfn_0x8c();
	virtual void SetCondition(int condition);   // +0x90
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual int GetBuildingType(bool);   // +0xb8
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual unsigned short GetAvailableCapacity(int developerType, bool);   // +0xd0
	virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void SetPopulation(int developerType, unsigned short population);   // +0xdc
};

struct SC4BuildingInfo
{
	int purpose;
	int wealth;
};

class cISC4BuildingDevelopmentSimulator
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual int GetWealthType(int developerType);   // +0x7c
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual SC4BuildingInfo *GetBuildingInfo(int buildingType);   // +0x9c
};

class cSC4LotDeveloper
{
public:
	void ReoccupyBuilding(cISC4Lot *lot, int developerType);

	char pad_0x00[0x18];
	cISC4BuildingDevelopmentSimulator *buildingDevelopmentSimulator;   // +0x18
};

#pragma code_seg(".text$006C3D50")
void cSC4LotDeveloper::ReoccupyBuilding(cISC4Lot *lot, int developerType)
{
	int buildingType = lot->GetBuildingType(false);
	SC4BuildingInfo *info = buildingDevelopmentSimulator->GetBuildingInfo(buildingType);
	int wealth = buildingDevelopmentSimulator->GetWealthType(developerType);
	int wealthDrop = info->wealth - wealth;

	int condition;
	cISCProperty *property = lot->AsPropertyHolder()->GetProperty(0xe999b11f);
	if (property && *property->GetPropertyValue()->RefValue() != 0)
		condition = 1;
	else
		condition = 0;

	switch (wealthDrop)
	{
	case 1:
		condition = 2;
		break;
	case 2:
		condition = 3;
		break;
	}

	lot->SetState(3, wealth, 0);
	lot->SetCondition(condition);
	unsigned short capacity = lot->GetAvailableCapacity(developerType, false);
	lot->SetPopulation(developerType, capacity);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
