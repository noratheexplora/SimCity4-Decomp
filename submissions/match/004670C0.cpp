// Cell region and cell map types as in 0x0072E6A0; other names inferred from use.
#include <list>
typedef unsigned int uint32_t;
struct cRZRect
{
	int left, top, right, bottom;
	int Width() const { return right - left + 1; }
	int Height() const { return bottom - top + 1; }
};
class cRZCellMapBool
{
public:
	cRZCellMapBool(uint32_t width, uint32_t height, const bool &fill);   // 0x004422A0
	virtual ~cRZCellMapBool() { DestroyData(); }
	void DestroyData()                                                   // 0x00441A60
	{
		if (mColumns)
		{
			for (uint32_t i = 0; i < mWidth; i++)
				delete[] mColumns[i];
			delete[] mColumns;
		}
	}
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
	cSC4CellRegion(const cRZRect &bounds, bool fill) : mBounds(bounds), mCells(bounds.Width(), bounds.Height(), fill) {}
	void SetCell(int x, int z, bool value)
	{
		uint32_t column = x - mBounds.left, row = z - mBounds.top;
		mCells.SetValue(column, row, value);
	}

	cRZRect mBounds;
	cRZCellMapBool mCells;                                // +0x10
};
class cISC4Occupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBoundingRect(cRZRect &rect);          // +0x38
	virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual bool IsDemolishable();                        // +0x9c, name from use
};
typedef std::list<cISC4Occupant *> cOccupantList;
class cISC4OccupantFilter;
class cOccupantSet;
class cSC4Demolition
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool DemolishRegion(bool apply, cSC4CellRegion *region, int mode, uint32_t flags, bool forceCells,
		cISC4OccupantFilter *extraFilter, __int64 *cost, cOccupantSet *occupants, cISC4Occupant *focus, int, int);
	virtual bool DemolishLots(bool apply, cOccupantList *lots, int mode, uint32_t flags, bool forceCells,
		cISC4OccupantFilter *extraFilter, __int64 *cost, cOccupantSet *occupants);
};
#pragma code_seg(".text$004670C0")
bool cSC4Demolition::DemolishLots(bool apply, cOccupantList *lots, int mode, uint32_t flags, bool forceCells,
	cISC4OccupantFilter *extraFilter, __int64 *cost, cOccupantSet *occupants)
{
	cOccupantList::iterator it = lots->begin();
	if (it == lots->end())
		return true;
	cRZRect bounds;
	flags |= 0x2000;
	(*it)->GetBoundingRect(bounds);
	for (it = lots->begin(); it != lots->end(); ++it)
	{
		cRZRect rect;
		(*it)->GetBoundingRect(rect);
		if (bounds.left >= rect.left) bounds.left = rect.left;
		if (bounds.top >= rect.top) bounds.top = rect.top;
		if (bounds.right <= rect.right) bounds.right = rect.right;
		if (bounds.bottom <= rect.bottom) bounds.bottom = rect.bottom;
	}
	cSC4CellRegion region(bounds, false);
	for (it = lots->begin(); it != lots->end(); ++it)
	{
		cISC4Occupant *occupant = *it;
		if (occupant->IsDemolishable())
		{
			cRZRect rect;
			occupant->GetBoundingRect(rect);
			for (int x = rect.left; x <= rect.right; ++x)
				for (int z = rect.top; z <= rect.bottom; ++z)
					region.SetCell(x, z, true);
		}
	}
	return DemolishRegion(apply, &region, mode, flags, forceCells, extraFilter, cost, occupants, 0, 0, 0);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
