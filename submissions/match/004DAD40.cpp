#include <set>
#include "cRZAutoRefCount.h"

class cIHighlight
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void SetHighlight(int type, int flags);
};
class cISC4Occupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cIHighlight *AsHighlight();
};
class cISC4Lot
{
public:
	virtual void vfn_0x00(); virtual unsigned int AddRef(); virtual unsigned int Release(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual cISC4Occupant *GetOccupant();
};

extern char PTR_FUN_00a86364;
void G84L_DelArr_005E5620(void *block);

// A width x height grid of bits: one heap block per column.
struct cCellBitmap
{
	void *vtable;
	unsigned int width, height, wordsPerColumn;
	unsigned int **columns;
	cCellBitmap(unsigned int width, unsigned int height, const bool &fill);   // 0x4422A0
	~cCellBitmap()
	{
		vtable = &PTR_FUN_00a86364;
		if (columns)
		{
			for (unsigned int i = 0; i < width; ++i)
				G84L_DelArr_005E5620(columns[i]);
			G84L_DelArr_005E5620(columns);
		}
	}
};
struct tCell
{
	int x, z;
	tCell(int cellX, int cellZ) : x(cellX), z(cellZ) {}
};
struct tCellRect
{
	int left, top, right, bottom;
	tCellRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
};
struct cCellRegion
{
	tCellRect bounds;
	cCellBitmap cells;
	cCellRegion(const tCellRect &rect, bool fill) : bounds(rect), cells(1, 1, fill) {}
};
class cISC43DRender
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void SetHighlightedCells(const cCellRegion &region, unsigned int highlightId, int a, int b);
};
extern cISC43DRender *DAT_00b43db0;

class cSC4ViewInputControlZone
{
public:
	char pad_0x00[0x3c];               // TODO(layout): base class
	unsigned int mHighlightId;         // +0x3c
	char pad_0x40[0x44];               // TODO(layout): not used here
	std::set<cRZAutoRefCount<cISC4Lot> > mHighlightedLots;   // +0x84
	void ClearHighlights();
};
#pragma code_seg(".text$004DAD40")
void cSC4ViewInputControlZone::ClearHighlights()
{
	for (std::set<cRZAutoRefCount<cISC4Lot> >::iterator it = mHighlightedLots.begin(); it != mHighlightedLots.end(); ++it)
	{
		cISC4Occupant *occupant = it->p->GetOccupant();
		if (occupant)
			occupant->AsHighlight()->SetHighlight(0, 0);
	}
	mHighlightedLots.clear();
	cCellRegion region(tCellRect(0, 0, 0, 0), false);
	DAT_00b43db0->SetHighlightedCells(region, mHighlightId, 0, 0);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
