// Constructor of the landfill zone: a copy of the region and one garbage heap for each of its cells.
// Classes as in the matched 006BC150 (AddRegionToZone).
#include <vector>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
struct cRZRect
{
	int left, top, right, bottom;
};
void *GameNew(uint32_t size);   // 0x005E55E0
void GameDelete(void *p);       // 0x005E5620
// one bit for each cell
class cRZCellMapBool
{
public:
	virtual ~cRZCellMapBool();                       // vtable 0x00A86364

	uint32_t mWidth, mHeight, mWordsPerColumn;
	uint32_t **mColumns;
};
class cSC4CellRegion
{
public:
	cSC4CellRegion(const cSC4CellRegion &other);   // 0x006BB570
	void *operator new(size_t size) { return GameNew(size); }
	void operator delete(void *p) { GameDelete(p); }

	cRZRect mBounds;
	cRZCellMapBool mCells;   // +0x10
};
struct tCell
{
	tCell() {}
	tCell(int x_, int z_) : x(x_), z(z_) {}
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
class cIGZUnknown;
class cISC4Zot
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISC4City;

class cSC4LandfillZone
{
public:
	cSC4LandfillZone(const cSC4CellRegion &region);
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool vfn_0x0c(int);
	virtual ~cSC4LandfillZone();

	int mRefCount;                        // +0x04
	bool field_0x08;
	cSC4CellRegion *mRegion;              // +0x0c
	int mHeapCount;                       // +0x10
	int mDepth, mWidth;                   // +0x14
	std::vector<cGarbageHeap> mHeaps;     // +0x1c
	bool field_0x28, field_0x29;
	int field_0x2c;
	bool mChanged;                        // +0x30
	int field_0x34;
	float mLevel;                         // +0x38
	tCell mFirstCell;                     // +0x3c, filled by 0x006BAC50 (see 006BB1D0)
	cRZAutoRefCount<cISC4Zot> mZot;       // +0x44
	cIGZUnknown *field_0x48, *field_0x4c, *field_0x50, *field_0x54, *field_0x58;
	cISC4City *mCity;                     // +0x5c
	cIGZUnknown *field_0x60, *field_0x64, *field_0x68, *field_0x6c;   // released by 0x006BB750
};

#pragma code_seg(".text$006BBD60")
cSC4LandfillZone::cSC4LandfillZone(const cSC4CellRegion &region)
	: mRefCount(0), field_0x08(false), mRegion(0), mHeapCount(0), mDepth(0), mWidth(0),
	  field_0x28(false), field_0x29(false), field_0x2c(0), mChanged(true), field_0x34(0), mLevel(0.0f), mFirstCell(0, 0),
	  field_0x48(0), field_0x4c(0), field_0x50(0), field_0x54(0), field_0x58(0), mCity(0),
	  field_0x60(0), field_0x64(0), field_0x68(0), field_0x6c(0)
{
	mRegion = new cSC4CellRegion(region);
	mWidth = mRegion->mBounds.right - mRegion->mBounds.left;
	mDepth = mRegion->mBounds.bottom - mRegion->mBounds.top;
	mHeapCount = mWidth * mDepth;
	mHeaps.clear();
	if (mHeapCount > 0)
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
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
