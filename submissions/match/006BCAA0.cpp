#include <vector>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
#define SLOTS4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define SLOTS16(a) SLOTS4(a##0) SLOTS4(a##1) SLOTS4(a##2) SLOTS4(a##3)

struct cRZRect
{
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(int left_, int top_, int right_, int bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
	int Width() const { return right - left + 1; }
	int Height() const { return bottom - top + 1; }
};
void *GameNew(uint32_t size);   // 0x005E55E0
void GameDelete(void *p);       // 0x005E5620
// one bit for each cell
class cRZCellMapBool
{
public:
	cRZCellMapBool(uint32_t width, uint32_t height, const bool &fill);   // 0x004422A0
	virtual ~cRZCellMapBool() { DestroyData(); }                         // vtable 0x00A86364
	void DestroyData();                                                  // 0x00441A60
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
	cSC4CellRegion(const cRZRect &bounds, bool fill) : mBounds(bounds), mCells(bounds.Width(), bounds.Height(), fill) {}
	void *operator new(size_t size) { return GameNew(size); }
	void operator delete(void *p) { GameDelete(p); }
	bool Contains(int x, int z) const
	{
		uint32_t column = x - mBounds.left, row = z - mBounds.top;
		if (column < mCells.mWidth && row < mCells.mHeight)
			return mCells.GetValue(column, row);
		return false;
	}

	void SetCell(int x, int z, bool value)
	{
		uint32_t column = x - mBounds.left, row = z - mBounds.top;
		mCells.SetValue(column, row, value);
	}

	cRZRect mBounds;
	cRZCellMapBool mCells;   // +0x10
};
struct tCell
{
	tCell() {}
	tCell(const tCell &src) : x(src.x), z(src.z) {}
	int x, z;
};
class cGarbageHeap   // Read is 0x006BA2A0
{
public:
	cGarbageHeap() : isValid(true), field_0x0d(false), field_0x10(0), field_0x14(0), field_0x18(0) {}
	virtual ~cGarbageHeap() {}   // vtable 0x00AB15DC

	tCell cell;
	bool isValid, field_0x0d;
	int field_0x10, field_0x14, field_0x18;
	int field_0x1c;
};
class cISC4Zot
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISC4ZotManager   // TODO(names): the object that the city returns at +0x8c
{
public:
	SLOTS16(vfn_a) SLOTS4(vfn_b) SLOTS4(vfn_c) SLOTS4(vfn_d) virtual void vfn_0x70();
	virtual void Remove(cISC4Zot *zot);   // +0x74
};
class cISC4Demolition
{
public:
	SLOTS4(vfn_a) SLOTS4(vfn_b) virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual bool DemolishRegion(const cSC4CellRegion &region, int a, int b, int c, int d, int e, int f, int g, int h, int i);   // +0x2c
};
class cISC4City
{
public:
	SLOTS16(vfn_a) SLOTS16(vfn_b) virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual cISC4ZotManager *vfn_0x8c();   // +0x8c
	virtual cISC4Demolition *GetDemolition();   // +0x90
};

class cSC4LandfillZone
{
public:
	void RemoveCell(int x, int z, bool demolish, bool removeOccupants);
	void FUN_006ba120(int x, int z);
	void FUN_006bc930(int x, int z);
	void LevelRect(const cRZRect &cells, float height, bool immediate);   // 0x006BA6B0
	void InvalidateSurroundingHeaps(int x, int z);                        // 0x006BA5C0

	char pad_0x00[0x0c];
	cSC4CellRegion *mRegion;              // +0x0c
	int mHeapCount;                       // +0x10
	int mDepth, mWidth;                   // +0x14
	std::vector<cGarbageHeap> mHeaps;     // +0x1c
	char pad_0x28[8];
	bool mChanged;                        // +0x30
	char pad_0x31[7];
	float mLevel;                         // +0x38
	char pad_0x3c[8];
	cRZAutoRefCount<cISC4Zot> mZot;       // +0x44
	char pad_0x48[0x14];
	cISC4City *mCity;                     // +0x5c
};

#pragma code_seg(".text$006BCAA0")
void cSC4LandfillZone::RemoveCell(int x, int z, bool demolish, bool removeOccupants)
{
	if (mZot)
	{
		if (mCity)
		{
			cISC4ZotManager *manager = mCity->vfn_0x8c();
			if (manager)
				manager->Remove(mZot);
		}
		mZot = 0;
	}
	if (removeOccupants)
	{
		FUN_006ba120(x, z);
		FUN_006bc930(x, z);
	}
	mRegion->SetCell(x, z, false);
	InvalidateSurroundingHeaps(x, z);
	if (demolish)
	{
		mCity->GetDemolition()->DemolishRegion(cSC4CellRegion(cRZRect(x, z, x, z), true), 0, 1, 1, 0, 1, 0, 0, 0, 0);
	}
	mChanged = true;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
