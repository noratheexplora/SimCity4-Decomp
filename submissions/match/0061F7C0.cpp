#include <vector>
#include "cRZAutoRefCount.h"
void *OperatorNew_005E55E0(unsigned int size);   // 0x005E55E0
struct cCell { int x, z; };
typedef unsigned int uint32_t;
// region classes as in the matched 0072B180
struct tCellRect
{
	int left, top, right, bottom;
	tCellRect() {}
	tCellRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	int Width() const { return right - left + 1; }
	int Height() const { return bottom - top + 1; }
};
class cRZCellMapBool
{
public:
	cRZCellMapBool(uint32_t width, uint32_t height, const bool &fill);   // 0x4422A0
	virtual ~cRZCellMapBool() { DestroyData(); }
	void DestroyData();   // 0x441A60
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

	void SetCell(int x, int z, bool value)
	{
		uint32_t column = x - mBounds.left, row = z - mBounds.top;
		mCells.SetValue(column, row, value);
	}

	static void *operator new(unsigned int size) { return OperatorNew_005E55E0(size); }

	tCellRect mBounds;
	cRZCellMapBool mCells;   // +0x10
};
struct tDemolishResult { int field_0x00, field_0x04; };
class cIGZUnknown { public: virtual void vfn_0x0(); virtual void AddRef(); virtual void Release(); };
class cLot { public: virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void GetBounds(tCellRect *bounds); };
class cISC4LotManager { public: virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual cLot *GetLot(int x, int z, int flags); };
class cISC4City { public: virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual cISC4LotManager *GetLotManager(); };
class cISC4ZoneManager { public: virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual int GetZoneType(int x, int z); };
class cISC4OccupantManager { public: virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual bool CanDemolish(cIGZUnknown **blocker, int x, int z, int p5); };
// occupant filter base (0x005EA080 ctor): two vtables and one int
class cFilterBaseA { public: virtual void a0(); };
class cFilterBaseB { public: cFilterBaseB() {} virtual void b0(); };
class cSC4OccupantFilter : public cFilterBaseA, public cFilterBaseB { public: cSC4OccupantFilter(); virtual void a0(); virtual void b0(); int x; };
class cDemolitionFilter : public cSC4OccupantFilter   // vtables 0x00AA825C / 0x00AA8244
{
public:
    virtual void AddRef();
    virtual void Release();
    static void *operator new(unsigned int size) { return OperatorNew_005E55E0(size); }
};
class cISC4Demolition { public: virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual bool DemolishRegion(int a, cSC4CellRegion *m, int b, unsigned __int64 flags, cDemolitionFilter *f, tDemolishResult *result, int p4, int e, int g, int h); };
extern cISC4City *DAT_00b43cec;   // 0x00B43CEC
extern cISC4OccupantManager *DAT_00b43d0c;   // 0x00B43D0C
extern cISC4ZoneManager *DAT_00b43d14; // 0x00B43D14
extern cISC4Demolition *DAT_00b43d00;       // 0x00B43D00
// Collects the cells to demolish: every cell of the lots under the given cells that cannot be cleared by the demolisher is marked
// in a new region, which is then handed to the demolish tool. Returns true when there was nothing to do or the tool succeeded.
#pragma code_seg(".text$0061F7C0")
bool ComputeDemolition(const std::vector<cCell> &cells, cSC4CellRegion **region, tDemolishResult *result, int arg4, int arg5)
{
	std::vector<tCellRect> rects;
	tCellRect bounds;
	bounds.left = 0x7fffffff;
	bounds.top = 0x7fffffff;
	bounds.right = 0;
	bounds.bottom = 0;
	std::vector<cCell>::const_iterator it = cells.begin();
	std::vector<cCell>::const_iterator end = cells.end();
	cISC4LotManager *grid = DAT_00b43cec->GetLotManager();
	for (; it != end; ++it)
	{
		int x = it->x;
		int z = it->z;
		if (x < bounds.left)
			bounds.left = x;
		if (x >= bounds.right)
			bounds.right = x + 1;
		if (z < bounds.top)
			bounds.top = z;
		if (z >= bounds.bottom)
			bounds.bottom = z + 1;
		cLot *lot = grid->GetLot(x, z, 0);
		if (lot)
		{
			tCellRect lotRect;
			lot->GetBounds(&lotRect);
			lotRect.bottom++;
			lotRect.right++;
			if (bounds.left >= lotRect.left)
				bounds.left = lotRect.left;
			if (bounds.top >= lotRect.top)
				bounds.top = lotRect.top;
			if (bounds.right <= lotRect.right)
				bounds.right = lotRect.right;
			if (bounds.bottom <= lotRect.bottom)
				bounds.bottom = lotRect.bottom;
			rects.push_back(lotRect);
		}
	}
	if (bounds.right < bounds.left)
		return true;
	*region = new cSC4CellRegion(bounds, false);
	// both are kept in slots of their own over the loops ([esp+0x1c], [esp+0x18])
	cISC4OccupantManager *demolisher = DAT_00b43d0c;
	cISC4ZoneManager *checker = DAT_00b43d14;
	unsigned int types = 0;
	for (std::vector<tCellRect>::iterator rect = rects.begin(); rect != rects.end(); ++rect)
	{
		for (int x = rect->left; x < rect->right; ++x)
		{
			for (int z = rect->top; z < rect->bottom; ++z)
			{
				int type = checker->GetZoneType(x, z);
				if (type)
				{
					cIGZUnknown *blocker = 0;
					if (!demolisher->CanDemolish(&blocker, x, z, arg5))
					{
						(*region)->SetCell(x, z, true);
						types |= 1 << type;
					}
					if (blocker)
						blocker->Release();
				}
			}
		}
	}
	if (types & 0xfc00)
		return false;
	result->field_0x00 = 0;
	result->field_0x04 = 0;
	cISC4Demolition *tool = DAT_00b43d00;
	cRZAutoRefCount<cDemolitionFilter> filter(new cDemolitionFilter);
	return tool->DemolishRegion(0, *region, 1, 0x2001, filter, result, arg4, 0, 0, 0);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
