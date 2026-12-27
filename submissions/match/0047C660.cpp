// cSC4WinLotConfigurationEditor (name of the function not known): replaces the selected building or flora object of the
// lot in the editor by the next type from the list for this object.
#include <vector>
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

class cISC4BuildingOccupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual uint32_t GetBuildingType();   // +0x10
};
class cISC4Lot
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
	virtual cISC4BuildingOccupant *GetBuilding();   // +0xc0
};
class cISC4NatureOccupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0c();
	virtual uint32_t vfn_0x10();   // returns the flora type
};
class cISC4Occupant
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);   // +0x00
	virtual void vfn_0x04();
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void GetPosition(float *position);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void SetLotTag(uint32_t tag);   // +0x70
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int x, int z, bool originOnly);   // +0x18
};
class cISC4LotDeveloper
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void ChangeBuilding(cISC4Lot *lot, uint32_t buildingType);   // +0x28
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual bool GetLotConfigurationObjectOccupant(cISC4Lot *lot, uint32_t objectIndex, cISC4Occupant *&occupant);   // +0x100
};
class cISC4BuildingDevelopmentSimulator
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
	virtual cISC4LotDeveloper *GetLotDeveloper();   // +0x90
};
class cISC4FloraSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual cISC4Occupant *AddNewFloraOccupant(uint32_t floraType, float *position, int flags);   // +0x44
	virtual void vfn_0x48();
	virtual void DemolishFloraOccupant(cISC4Occupant *occupant, int flags);   // +0x4c
};
struct cSC4LotConfigurationObject
{
	uint8_t type;         // 0 = building, 4 = flora
	char pad_0x01[0x33];
};
struct cSC4LotConfiguration
{
	char pad_0x00[0x90];
	std::vector<cSC4LotConfigurationObject> objects;   // +0x90
};
class cSC4LotConfigurationManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void GetObjectIDArray(cSC4LotConfigurationObject *object, std::vector<uint32_t> &types) const;   // +0x6c
};
extern cISC4LotManager *DAT_00b43d08;
extern cISC4BuildingDevelopmentSimulator *DAT_00b43d68;
extern cISC4FloraSimulator *DAT_00b43d80;

class cSC4WinLotConfigurationEditor
{
public:
	void NextVariant();

	char pad_0x000[0x160];
	cSC4LotConfigurationManager *lotConfigurationManager;   // +0x160, class inferred from the arguments of slot 27
	char pad_0x164[0x190 - 0x164];
	cSC4LotConfiguration *lotConfiguration;        // +0x190
	char pad_0x194[0x1b0 - 0x194];
	cSC4LotConfigurationObject *selectedObject;    // +0x1b0
	char pad_0x1b4[0x1e4 - 0x1b4];
	uint32_t field_0x1e4;
};
// codegen-only: __forceinline, tested alone as plain inline: cl calls it (0.466), the original expands it twice
// The entry after the given one, the first one again after the last
// name inferred
__forceinline uint32_t GetNextType(const std::vector<uint32_t> &types, uint32_t type)
{
	uint32_t i;
	for (i = 0; i < types.size(); ++i)
	{
		if (types[i] == type)
			break;
	}
	if (types[i] == type && i != types.size() - 1)
		return types[i + 1];
	return types[0];
}

#pragma code_seg(".text$0047C660")
void cSC4WinLotConfigurationEditor::NextVariant()
{
	if (!selectedObject)
		return;
	cISC4Lot *lot = DAT_00b43d08->GetLot(1, 1, false);
	if (!lot)
		return;
	std::vector<uint32_t> types;
	lotConfigurationManager->GetObjectIDArray(selectedObject, types);
	if (types.empty())
		return;
	switch (selectedObject->type)
	{
	case 0:
	{
		cISC4BuildingOccupant *building = lot->GetBuilding();
		if (!building)
			return;
		uint32_t type = GetNextType(types, building->GetBuildingType());
		DAT_00b43d68->GetLotDeveloper()->ChangeBuilding(lot, type);
		field_0x1e4 = type;
		break;
	}
	case 4:
	{
		uint32_t index = -1;
		cISC4Occupant *occupant;   // in this block, not in the if: in the if cl stores the -1 later than 0x0047C6FA
		for (uint32_t i = 0; i < lotConfiguration->objects.size(); ++i)
		{
			if (selectedObject == &lotConfiguration->objects[i])
				index = i;
		}
		if (index != -1)
		{
			if (DAT_00b43d68->GetLotDeveloper()->GetLotConfigurationObjectOccupant(lot, index, occupant))
			{
				cISC4NatureOccupant *flora;
				if (occupant->QueryInterface(0xc83dd057, reinterpret_cast<void **>(&flora)))
				{
					uint32_t type = GetNextType(types, flora->vfn_0x10());
					float position[3];
					occupant->GetPosition(position);
					DAT_00b43d80->DemolishFloraOccupant(occupant, 0);
					cISC4Occupant *newFlora = DAT_00b43d80->AddNewFloraOccupant(type, position, 0);
					if (newFlora)
						newFlora->SetLotTag(index);
					flora->Release();
				}
				occupant->Release();
			}
		}
		break;
	}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
