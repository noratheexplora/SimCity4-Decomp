#include <vector>
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;

// Class and member names are inferred; offsets, slots and types are from the binary.
template <class T> struct SC4Rect { T left, top, right, bottom; };

struct cRZRect
{
	int left, top, right, bottom;
	cRZRect(const SC4Rect<long> &rect) : left(rect.left), top(rect.top), right(rect.right), bottom(rect.bottom) {}
	bool Contains(int x, int z) const { return x >= left && z >= top && x <= right && z <= bottom; }
};

// walks the cells of a rectangle; same layout as the iterators of the integrated 0x700510 and 0x72E2B0
struct cCellIterator
{
	char state; // 0 before the first cell, 1 running, 2 finished
	int x, z;
	int step;
	cRZRect bounds;
	// codegen-only: __forceinline because the plain constructor stays a call (rel 0.416), the original expands it here
	__forceinline cCellIterator(const cRZRect &area) : step(1), bounds(area)
	{
		if (bounds.right < bounds.left)
			bounds.right = bounds.left;
		if (bounds.bottom < bounds.top)
			bounds.bottom = bounds.top;
		MoveTo(area.left, area.top);
	}
	void MoveTo(int newX, int newZ) // out of line copy at 0x60C860
	{
		x = newX;
		z = newZ;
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

class cISC4LotConfiguration
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
};

class cISC4Lot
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
	virtual cISC4LotConfiguration *GetLotConfiguration();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void GetBoundingRect(SC4Rect<long> &rect);
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void GetLocation(int &x, int &z);
	virtual void GetSize(uint8_t &width, uint8_t &depth);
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
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual uint16_t vfn_0xc8(int, int);
};

typedef std::vector<std::vector<uint16_t> > tCellMap;
class cSC4DemandMap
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
	virtual int GetCellShift();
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
	virtual tCellMap &GetCells();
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
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual int *vfn_0x9c(int kind);
};
extern cISC4BuildingDevelopmentSimulator *DAT_00b43d68;

class cSC4GrowthDeveloper
{
public:
	void UpdateLotCells(cISC4Lot *lot, int kind, bool add);

	char pad_0x00[0x38];
	int field_0x38;
	char pad_0x3c[0xcc - 0x3c];
	int field_0xcc;
	char pad_0xd0[0x108 - 0xd0];
	int cellTotal; // +0x108
	char pad_0x10c[0x11c - 0x10c];
	cSC4DemandMap *cellMap; // +0x11c
};

#pragma code_seg(".text$006B51C0")
void cSC4GrowthDeveloper::UpdateLotCells(cISC4Lot *lot, int kind, bool add)
{
	if (field_0x38 != *DAT_00b43d68->vfn_0x9c(kind))
		return;
	int value = lot->vfn_0xc8(field_0xcc, 1);
	int total = add ? value : -value;
	uint8_t width, depth;
	lot->GetSize(width, depth);
	int area = width * depth;
	int perCell = total / area;
	int remainder = total - perCell * area;
	SC4Rect<long> rect;
	lot->GetBoundingRect(rect);
	cCellIterator cell(rect);
	tCellMap &cells = cellMap->GetCells();
	int shift = cellMap->GetCellShift();
	while (cell.GetNext())
	{
		int x = cell.x >> shift;
		int z = cell.z >> shift;
		if (cells[x][z] + perCell >= 0)
			cells[x][z] += perCell;
		else
		{
			cISC4LotConfiguration *building = lot->GetLotConfiguration();
			if (building)
				building->vfn_0x0c();
			cells[x][z] = 0;
		}
	}
	// what the division leaves over goes to the lot's own location
	int lotX, lotZ;
	lot->GetLocation(lotX, lotZ);
	lotX >>= shift;
	lotZ >>= shift;
	if (cells[lotX][lotZ] + remainder >= 0)
		cells[lotX][lotZ] += remainder;
	else
	{
		cISC4LotConfiguration *building = lot->GetLotConfiguration();
		if (building)
			building->vfn_0x0c();
		cells[lotX][lotZ] = 0;
	}
	cellTotal += total;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
