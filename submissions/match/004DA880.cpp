// cSC4ViewInputControlZone, flood fill: the cells of one kind that touch the start cell.
// Zone type 0 is the dezone tool: it takes zoned cells, every other tool takes unzoned ones.
#include <list>
#include <algorithm>
#include <stdlib.h>

struct tCell
{
	int x, z;
	tCell(int cellX, int cellZ) : x(cellX), z(cellZ) {}
	bool operator==(const tCell &other) const { return x == other.x && z == other.z; }
};
typedef std::list<tCell> tCellList;

struct tCellRect
{
	int left, top, right, bottom;
	tCellRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	int Width() const { return right - left + 1; }
	int Height() const { return bottom - top + 1; }
};

// One bit per cell, a column of 32-bit words for each x.
class cRZCellMapBool
{
public:
	cRZCellMapBool(unsigned int width, unsigned int height, const bool &fill);   // 0x4422A0
	virtual ~cRZCellMapBool();
	void SetValue(unsigned int x, unsigned int z, const bool &value)
	{
		unsigned int index = z >> 5;
		if (value)
			mColumns[x][index] |= 1 << (z & 31);
		else
			mColumns[x][index] &= ~(1 << (z & 31));
	}

	unsigned int mWidth, mHeight, mWordsPerColumn;
	unsigned int **mColumns;                          // +0x10
};
class cSC4CellRegion
{
public:
	cSC4CellRegion(const tCellRect &bounds, bool fill) : mBounds(bounds), mCells(bounds.Width(), bounds.Height(), fill) {}
	void SetCell(int x, int z, bool value)
	{
		unsigned int column = x - mBounds.left, row = z - mBounds.top;
		mCells.SetValue(column, row, value);
	}

	tCellRect mBounds;
	cRZCellMapBool mCells;                            // +0x10
};

struct cISC4City
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150();
	virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164();
	virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170();
	virtual int CellCountX();                      // +0x174
	virtual int CellCountZ();                      // +0x178
};
extern cISC4City *gCity;                        // 0xB43CEC

struct cISC4ZoneManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual int GetZoneType(int x, int z);            // +0x30
};
struct cISC4LotManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual int vfn_0x50(int x, int z, int width, int depth, int a, int b, int c);   // +0x50
};

struct cSC4ViewInputControlZone
{
	char pad_0x00[0x30];
	cISC4ZoneManager *mZoneManager;                   // +0x30
	cISC4LotManager *mLotManager;                     // +0x34
	char pad_0x38[4];
	int mZoneType;                                    // +0x3c
	bool CanFillCell(const tCell &cell, const tCell &start, int maximumDistance, const tCellList &cells);
	cSC4CellRegion *FloodFillRegion(tCell start);
};

// A cell can be filled when its zone suits the tool, it is not in the list yet and it is less than
// maximumDistance cells from the start on both axes.
#pragma code_seg(".text$004DA880")
bool cSC4ViewInputControlZone::CanFillCell(const tCell &cell, const tCell &start, int maximumDistance, const tCellList &cells)
{
	bool result = false;
	int type = mZoneManager->GetZoneType(cell.x, cell.z);
	if (mZoneType == 0)
	{
		if (type != 0 && type != 0xf && type != 0xb && type != 0xc)
		{
			if (std::find(cells.begin(), cells.end(), cell) == cells.end()
				&& abs(start.x - cell.x) < maximumDistance && abs(start.z - cell.z) < maximumDistance)
				result = true;
		}
	}
	else if (type == 0)
	{
		if (std::find(cells.begin(), cells.end(), cell) == cells.end()
			&& abs(start.x - cell.x) < maximumDistance && abs(start.z - cell.z) < maximumDistance
			&& mLotManager->vfn_0x50(cell.x, cell.z, 1, 1, 1, 0, 0) == 8)
			result = true;
	}
	return result;
}
#pragma code_seg()

// Region of the cells connected with the start cell, or 0 when the start cell itself cannot be filled.
// The caller owns the region.
#pragma code_seg(".text$004DAA20")
cSC4CellRegion *cSC4ViewInputControlZone::FloodFillRegion(tCell start)
{
	cISC4City *city = gCity;
	int lastX = city->CellCountX() - 1;
	int lastZ = city->CellCountZ() - 1;
	tCellList cells;
	if (CanFillCell(start, start, 8, cells))
		cells.push_back(start);

	tCellRect bounds(start.x, start.z, start.x, start.z);
	for (tCellList::iterator it = cells.begin(); it != cells.end(); ++it)
	{
		if ((*it).x < bounds.left)
			bounds.left = (*it).x;
		if ((*it).x > bounds.right)
			bounds.right = (*it).x;
		if ((*it).z < bounds.top)
			bounds.top = (*it).z;
		if ((*it).z > bounds.bottom)
			bounds.bottom = (*it).z;
		if ((*it).z > 0)
		{
			tCell next((*it).x, (*it).z - 1);
			if (CanFillCell(next, start, 8, cells))
				cells.push_back(next);
		}
		if ((*it).z < lastZ)
		{
			tCell next((*it).x, (*it).z + 1);
			if (CanFillCell(next, start, 8, cells))
				cells.push_back(next);
		}
		if ((*it).x > 0)
		{
			tCell next((*it).x - 1, (*it).z);
			if (CanFillCell(next, start, 8, cells))
				cells.push_back(next);
		}
		if ((*it).x < lastX)
		{
			tCell next((*it).x + 1, (*it).z);
			if (CanFillCell(next, start, 8, cells))
				cells.push_back(next);
		}
	}
	if (!cells.empty())
	{
		cSC4CellRegion *region = new cSC4CellRegion(bounds, false);
		for (tCellList::iterator it = cells.begin(); it != cells.end(); ++it)
			region->SetCell((*it).x, (*it).z, true);
		return region;
	}
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
