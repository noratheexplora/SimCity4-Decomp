typedef unsigned int uint32_t;

struct tCellRect
{
	int left, top, right, bottom;
	tCellRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	int Width() const { return right - left + 1; }
	int Height() const { return bottom - top + 1; }
	bool Contains(int x, int z) const { return x >= left && z >= top && x <= right && z <= bottom; }
};
class cRZCellMapBool
{
public:
	cRZCellMapBool(uint32_t width, uint32_t height, const bool &fill);   // 0x4422A0
	virtual ~cRZCellMapBool() { DestroyData(); }
	void DestroyData();   // 0x441A60
	bool IsValid(uint32_t x, uint32_t z) const { return x < mWidth && z < mHeight; }
	bool GetValue(uint32_t x, uint32_t z) const { return (mColumns[x][z >> 5] & (1 << (z & 31))) != 0; }
	void SetValue(uint32_t x, uint32_t z, bool value)
	{
		uint32_t index = z >> 5;
		if (value)
			mColumns[x][index] |= 1 << (z & 31);
		else
			mColumns[x][index] &= ~(1 << (z & 31));
	}

	uint32_t mWidth, mHeight, mWordsPerColumn;
	uint32_t **mColumns;
};
class cSC4CellRegion
{
public:
	cSC4CellRegion(const tCellRect &bounds, bool fill) : mBounds(bounds), mCells(bounds.Width(), bounds.Height(), fill) {}

	bool GetCell(int x, int z) const
	{
		uint32_t column = x - mBounds.left, row = z - mBounds.top;
		bool value = false;
		if (mCells.IsValid(column, row))
			value = mCells.GetValue(column, row);
		return value;
	}
	void SetCell(int x, int z, bool value) 
	{
		uint32_t column = x - mBounds.left, row = z - mBounds.top;
		mCells.SetValue(column, row, value);
	}

	tCellRect mBounds;
	cRZCellMapBool mCells;   // +0x10
};
class cISC4Lot
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual int GetZoneType() const;   // +0x7c
	virtual void vfn_0x80();
	virtual int vfn_0x84();
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int x, int z, bool);
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60(cISC4Lot *lot);
};
class cISC4ZoneDeveloper
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual bool ExistsNetworkOfType(int x, int z, uint32_t networkMask);   // +0x20
	virtual bool zone_vfn_0x24(int x, int z);
};
class cRegionView_0x40   // the class name is not known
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
	virtual void ShowRegion(const cSC4CellRegion *region, int, int, int, int, int, int, int, int, int);   // +0x2c
};
class cLotDeveloper_0x50   // the class name is not known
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
	virtual void LotChanged(cISC4Lot *lot);   // +0xac
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual bool vfn_0xb8();
};
class cSC4ZoneDeveloper : public cISC4ZoneDeveloper, public cISC4LotManager
{
public:
	void UpdateRegion(const cSC4CellRegion &region);

	char pad_0x08[0x40 - 0x08];
	cRegionView_0x40 *field_0x40;
	char pad_0x44[0x50 - 0x44];
	cLotDeveloper_0x50 *field_0x50;
};
// walks the cells of a rectangle, as in 0x72E520
struct cCellIterator
{
	char state; // 0 before the first cell, 1 running, 2 finished
	int x, z;
	int step;
	tCellRect bounds;
	// codegen-only: __forceinline, the plain constructor stays a call in 0x72E520; the original expands it
	__forceinline cCellIterator(const tCellRect &area, int startX, int startZ) : step(1), bounds(area)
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
#pragma code_seg(".text$0072B180")
// Updates the lots in a region and shows the cells that have none.
void cSC4ZoneDeveloper::UpdateRegion(const cSC4CellRegion &region)
{
	cCellIterator cell(tCellRect(region.mBounds.left, region.mBounds.top, region.mBounds.right, region.mBounds.bottom), region.mBounds.left, region.mBounds.top);
	bool changed = false;
	cSC4CellRegion emptyCells(region.mBounds, false);
	bool updateAll = field_0x50->vfn_0xb8();
	while (cell.GetNext())
	{
		if (!region.GetCell(cell.x, cell.z))
			continue;
		cISC4Lot *lot = GetLot(cell.x, cell.z, true);
		if (lot)
		{
			int oldZoneType = lot->GetZoneType();
			lot->vfn_0x80();
			if (lot->GetZoneType() != oldZoneType && (updateAll || lot->vfn_0x84() < 2))
				field_0x50->LotChanged(lot);
		}
		else if (!GetLot(cell.x, cell.z, false))
		{
			emptyCells.SetCell(cell.x, cell.z, true);
			changed = true;
		}
	}
	if (changed)
		field_0x40->ShowRegion(&emptyCells, 0, 1, 1, 0, 1, 0, 0, 0, 0);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0072B180
