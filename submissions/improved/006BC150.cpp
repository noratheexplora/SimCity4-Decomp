//@@block 006BC150
// Enlarges the landfill zone by a region: a new region covers both, the garbage heaps are created again for the new size
// and the old ones are copied back.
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
	virtual ~cRZCellMapBool()                                            // vtable 0x00A86364
	{
		if (mColumns)
		{
			for (uint32_t x = 0; x < mWidth; ++x)
				GameDelete(mColumns[x]);
			GameDelete(mColumns);
		}
	}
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
class cISC4City
{
public:
	SLOTS16(vfn_a) SLOTS16(vfn_b) virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual cISC4ZotManager *vfn_0x8c();   // +0x8c
};

class cSC4LandfillZone
{
public:
	void AddRegionToZone(cSC4CellRegion *region);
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

#pragma code_seg(".text$006BC150")
void cSC4LandfillZone::AddRegionToZone(cSC4CellRegion *region)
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

	uint32_t oldHeapCount = mHeapCount;
	std::vector<cGarbageHeap> oldHeaps(mHeaps);
	cSC4CellRegion *newRegion;
	{
		cRZRect bounds;
		bounds.left = mRegion->mBounds.left < region->mBounds.left ? mRegion->mBounds.left : region->mBounds.left;
		bounds.top = mRegion->mBounds.top < region->mBounds.top ? mRegion->mBounds.top : region->mBounds.top;
		bounds.right = mRegion->mBounds.right > region->mBounds.right ? mRegion->mBounds.right : region->mBounds.right;
		bounds.bottom = mRegion->mBounds.bottom > region->mBounds.bottom ? mRegion->mBounds.bottom : region->mBounds.bottom;
		newRegion = new cSC4CellRegion(bounds, false);
	}
	for (int x = mRegion->mBounds.left; x <= mRegion->mBounds.right; ++x)
	{
		for (int z = mRegion->mBounds.top; z <= mRegion->mBounds.bottom; ++z)
		{
			if (mRegion->Contains(x, z))
				newRegion->SetCell(x, z, true);
		}
	}
	for (int x = region->mBounds.left; x <= region->mBounds.right; ++x)
	{
		for (int z = region->mBounds.top; z <= region->mBounds.bottom; ++z)
		{
			if (region->Contains(x, z))
			{
				newRegion->SetCell(x, z, true);
				LevelRect(cRZRect(x, z, x + 1, z + 1), mLevel, false);
			}
		}
	}
	delete mRegion;
	mRegion = newRegion;

	mWidth = mRegion->mBounds.right - mRegion->mBounds.left;
	mDepth = mRegion->mBounds.bottom - mRegion->mBounds.top;
	mHeapCount = mWidth * mDepth;
	mHeaps.clear();
	{
		cGarbageHeap heap;
		for (int z = 0; z < mDepth; ++z)
		{
			for (int x = 0; x < mWidth; ++x)
			{
				heap.field_0x1c = z;
				heap.cell.x = x;
				heap.cell.z = z;
				mHeaps.push_back(heap);
			}
		}
	}
	for (uint32_t i = 0; i < oldHeapCount; ++i)
		mHeaps[oldHeaps[i].cell.z * mWidth + oldHeaps[i].cell.x] = oldHeaps[i];

	for (int x = mRegion->mBounds.left; x <= mRegion->mBounds.right; ++x)
	{
		for (int z = mRegion->mBounds.top; z <= mRegion->mBounds.bottom; ++z)
		{
			if (!mRegion->Contains(x, z))
				InvalidateSurroundingHeaps(x, z);
		}
	}
	mChanged = true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006BC150
