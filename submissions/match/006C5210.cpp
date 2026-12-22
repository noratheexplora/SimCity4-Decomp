#include "gzcom.h"

struct cS3DVector3
{
	float x, y, z;
};

struct cCellRect
{
	int left, top, right, bottom;
};

class cISC4Occupant;

class cISC4BuildingOccupant : public cIGZUnknown
{
public:
	virtual cISC4Occupant *AsOccupant();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2C();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual uint8_t vfn_0x38();
};

class cISC4Lot
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual cISC4BuildingOccupant *GetBuilding();
	virtual void vfn_0x28();
	virtual void vfn_0x2C();
	virtual uint32_t GetFlags();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3C();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4C();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5C();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6C();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7C();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void SetState(int state, int value, int flags);
};

class cISC4BuildingDevelopmentSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual cISC4BuildingOccupant *CreateBuilding(uint32_t buildingType, const cS3DVector3 &position, int orientation);
};

class cSC4LotDeveloper
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void ChangeBuilding(cISC4Lot *lot, uint32_t buildingType);
	virtual void vfn_0x2C();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3C();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4C();
	virtual void vfn_0x50();
	virtual int AttemptAreaLevelling(const cCellRect &cells, float maxSlope, int mode, uint8_t slopeMode, int maxCost, cISC4Lot *lot);
	virtual void GetOccupantCellCoverage(cISC4Occupant *occupant, cCellRect &cells);
	virtual void vfn_0x5C();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6C();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual float GetOccupantSlope(cISC4Occupant *occupant, uint8_t slopeMode);
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8C();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9C();
	virtual void GetPositionForBuilding(cISC4Lot *lot, cS3DVector3 &position, int &orientation);
	virtual void vfn_0xA4();
	virtual void vfn_0xA8();
	virtual void vfn_0xAC();
	virtual void vfn_0xB0();
	virtual void vfn_0xB4();
	virtual void vfn_0xB8();
	virtual void vfn_0xBC();
	virtual void vfn_0xC0();
	virtual void vfn_0xC4();
	virtual void vfn_0xC8();
	virtual void vfn_0xCC();
	virtual void vfn_0xD0();
	virtual void vfn_0xD4();
	virtual void vfn_0xD8();
	virtual void vfn_0xDC();
	virtual void vfn_0xE0();
	virtual void vfn_0xE4();
	virtual void AddBuildingFoundation(cISC4BuildingOccupant *building, cISC4BuildingOccupant *oldBuilding);
	virtual void vfn_0xEC();
	virtual void vfn_0xF0();
	virtual void vfn_0xF4();
	virtual void vfn_0xF8();
	virtual void vfn_0xFC();
	virtual void vfn_0x100();
	virtual void vfn_0x104();

	void ClearLotBuildings(cISC4Lot *lot, int state, bool removeFoundation, int flags);  // 0x006C3C50

private:
	uint8_t pad_0x04[0x14];
	cISC4BuildingDevelopmentSimulator *mBuildingDevelopment;  // +0x18
	uint8_t pad_0x1C[0xB8];
	float mMaxBuildingSlope;                                  // +0xD4
	uint8_t pad_0xD8[0x10];
	int mMaxLevellingCost;                                    // +0xE8
};

#pragma code_seg(".text$006C5210")
void cSC4LotDeveloper::ChangeBuilding(cISC4Lot *lot, uint32_t buildingType)
{
	cISC4BuildingOccupant *oldBuilding = lot->GetBuilding();
	if (!oldBuilding)
		return;

	ClearLotBuildings(lot, 1, true, 0);
	int orientation = 0;
	cS3DVector3 position;
	GetPositionForBuilding(lot, position, orientation);
	cISC4BuildingOccupant *building = mBuildingDevelopment->CreateBuilding(buildingType, position, orientation);
	if (building)
	{
		bool noLevelling = (lot->GetFlags() & 3) != 0;
		uint8_t slopeMode = oldBuilding->vfn_0x38();
		if (!noLevelling)
		{
			float slope = GetOccupantSlope(building->AsOccupant(), slopeMode);
			if (slope > mMaxBuildingSlope)
			{
				cCellRect cells;
				GetOccupantCellCoverage(building->AsOccupant(), cells);
				if (AttemptAreaLevelling(cells, mMaxBuildingSlope, 1, slopeMode, mMaxLevellingCost, lot))
					slope = GetOccupantSlope(building->AsOccupant(), slopeMode);
				if (slope > mMaxBuildingSlope)
					AddBuildingFoundation(building, oldBuilding);
			}
		}
	}
	lot->SetState(3, 0, 0);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
