// flags: game
#include <vector>
#include <set>
#include <new>
#include <stdlib.h>
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;

struct cCellRect
{
	cCellRect() : left(0), top(0), right(0), bottom(0) {}
	cCellRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	int left, top, right, bottom;
};

// Visits the cells of a rectangle in random order (as in 0x0075E820 and 0x00729900).
class cRandomCellIterator
{
public:
	cRandomCellIterator()
		: state(1), useStep(true), isRectChanged(true), cellCount(0), index(0), current(0), step(1)
	{
	}
	void SetArea(const cCellRect &area)   // the body of 0x0049C820
	{
		rect = area;
		if (rect.right < rect.left)
			rect.right = rect.left;
		if (rect.bottom < rect.top)
			rect.bottom = rect.top;
		isRectChanged = true;
	}
	void Reset(bool restart);         // 0x0049D1C0
	bool GetNextCell(int &x, int &z);   // 0x0049CB10

private:
	uint8_t state;                 // 2 = finished
	bool useStep;
	bool isRectChanged;
	cCellRect rect;                // +0x04
	int cellCount;                 // +0x14
	std::vector<uint16_t> cells;   // +0x18
	int index;                     // +0x24
	int current;                   // +0x28
	int step;                      // +0x2C
};

class cSimGrid
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual int GetCellShift();   // +0x2c
};
class cGridOwner
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual cSimGrid *GetGrid();   // +0x34
};
class cISC4Lot;
class cISC4LotManager
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int x, int z, bool unknown);   // +0x18
};

class cLotCollector
{
public:
	void CollectLots();

private:
	char pad_0x00[0x2c];
	cISC4LotManager *lotManager;    // +0x2c
	char pad_0x30[0x80 - 0x30];
	cGridOwner *gridOwner;          // +0x80
	int cellX, cellZ;               // +0x84
	char pad_0x8c[0xcc - 0x8c];
	std::set<cISC4Lot *> lots;      // +0xcc
};

// The original has a function-local `static cRandomCellIterator iterator;`. It is spelled out here (guard,
// constructor, atexit) because the build binds the compiler's name _$E2 for the exit function elsewhere.
extern unsigned int DAT_00b4b0c8;             // guard, bit 0
extern cRandomCellIterator DAT_00b4b098;
void __cdecl Dtor_00A7D290();                 // frees the cell list

// Collects the lots on the tiles of one simulation grid cell.
#pragma code_seg(".text$00707FB0")
void cLotCollector::CollectLots()
{
	if (!(DAT_00b4b0c8 & 1))
	{
		DAT_00b4b0c8 |= 1;
		new (&DAT_00b4b098) cRandomCellIterator;
		atexit(Dtor_00A7D290);
	}
	cRandomCellIterator &iterator = DAT_00b4b098;
	int shift = gridOwner->GetGrid()->GetCellShift();
	iterator.SetArea(cCellRect(cellX << shift, cellZ << shift, ((cellX + 1) << shift) - 1, ((cellZ + 1) << shift) - 1));
	iterator.Reset(true);
	int x, z;
	while (iterator.GetNextCell(x, z))
	{
		cISC4Lot *lot = lotManager->GetLot(x, z, false);
		if (lot)
			lots.insert(lot);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
