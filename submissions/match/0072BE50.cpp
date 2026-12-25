
#include <vector>
typedef unsigned int uint32_t;

struct cRZRect
{
	cRZRect(int newLeft, int newTop, int newRight, int newBottom) : left(newLeft), top(newTop), right(newRight), bottom(newBottom) {}
	int left, top, right, bottom;
};
class SpiralIterator
{
public:
	SpiralIterator() : range(0x80000000, 0x80000000, 0x7fffffff, 0x7fffffff), clockwise(true), steps(0)
	{
		Reset(0, 0);
	}
	void SetBounds(int left, int top, int right, int bottom)
	{
		range = cRZRect(left, top, right, bottom);
		if (range.right < range.left)
			range.right = range.left;
		if (range.bottom < range.top)
			range.bottom = range.top;
	}
	void Reset(int x, int z);              // 0x0043FE10
	bool GetNext(int &cellX, int &cellZ);  // 0x00440850
private:
	int x, z;
	int ringX, ringZ;
	cRZRect range;                  // +0x10
	bool clockwise;                 // +0x20
	bool boundsChanged;             // +0x21
	int direction;                  // +0x24
	char state, alongX, finished;   // +0x28
	int steps;                      // +0x2c
};
class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISC4Lot : public cIGZUnknown
{
};
class cISC4BuildingOccupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void GetLotSize(uint32_t &sizeX, uint32_t &sizeZ);   // 0x1c
};
class cISC4BuildingOccupantManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void CreateBuilding(cISC4BuildingOccupant **building, uint32_t type);   // 0x58
};
class cISC4BuildingTypeManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void GetAllTypes(std::vector<unsigned long> &types);   // 0x2c
};
class cISC4LotDeveloper : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void AddBuilding(cISC4Lot *lot, cISC4BuildingOccupant *building, uint32_t type, int flags);   // 0x1c
};
class cISC4City : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual cISC4LotDeveloper *GetLotDeveloper();   // 0x90
};
extern cISC4BuildingOccupantManager *gBuildingOccupantManager;   // 0x00B43D18
extern cISC4BuildingTypeManager *gBuildingTypeManager;           // 0x00B43D68
void __cdecl PumpMessages(int milliseconds, int flags);          // 0x005F9140

// (names of these classes, their methods and members are guesses from the use)
class cIPlopperBase
{
public:
	virtual void vfn_0x00();
};
class cILotPlacer
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual bool PlaceLot(int cellX, int cellZ, uint32_t sizeX, uint32_t sizeZ, int facing, cISC4Lot **lot, int plop, int zone,
	                      cISC4BuildingOccupant *building);   // 0x58
};
class cLotPlopper : public cIPlopperBase, public cILotPlacer
{
public:
	void PlopAllBuildings();

	char pad_0x08[0x20 - 0x08];
	cISC4City *city;                                      // 0x20
	int pad_0x24;
	int cellCountX;                                       // 0x28
	int cellCountZ;                                       // 0x2c
};

#pragma code_seg(".text$0072BE50")
void cLotPlopper::PlopAllBuildings()
{
	cISC4BuildingOccupantManager *buildings = gBuildingOccupantManager;
	std::vector<unsigned long> types;
	SpiralIterator spiral;
	spiral.SetBounds(0, 0, cellCountX - 1, cellCountZ - 1);
	spiral.Reset(cellCountX / 2, cellCountZ / 2);
	int count = 0;
	gBuildingTypeManager->GetAllTypes(types);
	for (std::vector<unsigned long>::iterator it = types.begin(); it != types.end(); ++it)
	{
		uint32_t type = *it;
		cISC4BuildingOccupant *building;
		buildings->CreateBuilding(&building, type);
		uint32_t sizeX, sizeZ;
		building->GetLotSize(sizeX, sizeZ);
		int cellX, cellZ;
		bool found = spiral.GetNext(cellX, cellZ);
		while (found)
		{
			cISC4Lot *lot = 0;
			if (PlaceLot(cellX, cellZ, sizeX, sizeZ, 0, &lot, 1, 0, building))
			{
				city->GetLotDeveloper()->AddBuilding(lot, building, type, 0);
				lot->Release();
				for (uint32_t i = sizeX + 1; i > 0; i--)
					spiral.GetNext(cellX, cellZ);
				if (++count % 16 == 0)
					PumpMessages(100, 1);
				break;
			}
			found = spiral.GetNext(cellX, cellZ);
		}
		if (!found)
			break;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
