#include <list>
#include <vector>
typedef unsigned int uint32_t;
void *AllocateObject(uint32_t size); // 0x6BF430

class cISC4Lot
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual bool Init();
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
	virtual void vfn_0x88(int, int, int);
};
class cSC4Lot : public cISC4Lot
{
public:
	cSC4Lot(int cellX, int cellZ, int width, int depth, uint32_t zoneType); // 0x6C1E50
	void *operator new(uint32_t size) { return AllocateObject(size); }
	char pad_0x04[0x88];
};
class cLotIterator { public: void InsertLot(cISC4Lot *const *lot); }; // 0x72C810
class cISC4TrafficSimulator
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
	virtual cLotIterator *GetDesiredLotInsertionPoint();
};
class cISC4LotDeveloper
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
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void SetEmptyLotBaseTexture(cISC4Lot *lot);
};
class cISC4BuildingDevelopmentSimulator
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
	virtual cISC4LotDeveloper *GetLotDeveloper();
};
extern cISC4TrafficSimulator *DAT_00b43da8;
extern cISC4BuildingDevelopmentSimulator *DAT_00b43d68;

struct cRZRect
{
	int left, top, right, bottom;
	cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	bool Contains(int x, int z) const { return x >= left && z >= top && x <= right && z <= bottom; }
};
// walks the cells of a rectangle; same layout as the iterators of the integrated 0x700510 and 0x72E2B0
struct cCellIterator
{
	char state; // 0 before the first cell, 1 running, 2 finished
	int x, z;
	int step;
	cRZRect bounds;
	// codegen-only: __forceinline because the plain constructor stays a call (0.537), the original expands it here
	__forceinline cCellIterator(const cRZRect &area, int startX, int startZ) : step(1), bounds(area)
	{
		if (bounds.right < bounds.left)
			bounds.right = bounds.left;
		if (bounds.bottom < bounds.top)
			bounds.bottom = bounds.top;
		x = startX;
		z = startZ;
		state = 0;
		if (!bounds.Contains(x, z))
			state = 2;
	}
	bool GetNext()
	{
		if (state == 2)
			return false;
		if (state == 0)
		{
			state = 1;
			return true;
		}
		if (++x > bounds.right)
		{
			x = bounds.left;
			if (++z > bounds.bottom)
			{
				state = 2;
				return false;
			}
		}
		return true;
	}
};
// list of lots with its own element count
struct cLotList
{
	std::list<cISC4Lot *> lots;
	int field_0x04;
	int count;
	void push_back(cISC4Lot *const &lot) { lots.push_back(lot); ++count; }
};
class cSC4LotManager
{
public:
	bool CreateLot(int cellX, int cellZ, int width, int depth, uint32_t zoneType, cISC4Lot **lot);

	char pad_0x00[0x50];
	std::vector<std::vector<cISC4Lot *> > lotGrid; // +0x50
	cLotList lotList;                              // +0x5c
};

#pragma code_seg(".text$0072E520")
bool cSC4LotManager::CreateLot(int cellX, int cellZ, int width, int depth, uint32_t zoneType, cISC4Lot **lot)
{
	*lot = new cSC4Lot(cellX, cellZ, width, depth, zoneType);
	(*lot)->AddRef();
	(*lot)->Init();
	(*lot)->vfn_0x88(1, 0, 0);
	cCellIterator cell(cRZRect(cellX, cellZ, cellX + width - 1, cellZ + depth - 1), cellX, cellZ);
	(*lot)->AddRef();
	while (cell.GetNext())
		lotGrid[cell.x][cell.z] = *lot;
	cLotIterator *iterator = DAT_00b43da8->GetDesiredLotInsertionPoint();
	if (iterator)
		iterator->InsertLot(lot);
	else
		lotList.push_back(*lot);
	DAT_00b43d68->GetLotDeveloper()->SetEmptyLotBaseTexture(*lot);
	return *lot != 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
