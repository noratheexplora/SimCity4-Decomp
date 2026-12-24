#include <list>
#include "gzcom.h"

struct tCellRect
{
	int left, top, right, bottom;
	tCellRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	int Width() const { return right - left + 1; }
	int Height() const { return bottom - top + 1; }
};
class cRZCellMapBool
{
public:
	cRZCellMapBool(uint32_t width, uint32_t height, const bool &fill);   // 0x4422A0
	virtual ~cRZCellMapBool() { DestroyData(); }
	void DestroyData()   // 0x441A60
	{
		if (mColumns)
		{
			for (uint32_t x = 0; x < mWidth; x++)
				delete[] mColumns[x];
			delete[] mColumns;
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
	cSC4CellRegion(const tCellRect &bounds, bool fill) : mBounds(bounds), mCells(bounds.Width(), bounds.Height(), fill) {}

	bool Contains(int x, int z) const
	{
		uint32_t column = x - mBounds.left, row = z - mBounds.top;
		bool value = false;
		if (column < mCells.mWidth && row < mCells.mHeight)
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
template <class T> inline void DeleteAndClear(T *&object)
{
	delete object;
	object = 0;
}
struct tCellPoint { int x, z; };
struct cRZRandom { uint32_t RandomUint32Uniform(uint32_t limit); };   // 0x009136B1
extern cRZRandom gRandom;                                             // 0x00B4B398
class cISC4Lot : public cIGZUnknown
{
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int x, int z, int);
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual bool CreateLot(int x, int z, int width, int depth, uint32_t facing, cISC4Lot **result, int a, int b, int c);   // +0x58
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
class cSC4ZoneDeveloper : public cISC4ZoneDeveloper, public cISC4LotManager
{
public:

	bool CreateLotToFaceRoad(int x, int z, int width, int depth, std::list<uint32_t> &orientations, cISC4Lot **result);   // 0x72D200
	void SimpleParcellize(int lotSize);
	void DrawStreet(int x, int z, int endX, int endZ, bool singleCells);           // 0x72A2A0

	char pad_0x08[0x10];
	char pad_0x18[0x28 - 0x18];
	int mCellCountX;                      // +0x28
	int mCellCountZ;                      // +0x2c
	char pad_0x30[0x99 - 0x30];
	bool field_0x99;
	bool mAlternateLayout;                // +0x9a
	char pad_0x9b;
	bool mSingleLot;                      // +0x9c
	int zoneType;                         // +0xa0
	cSC4CellRegion *mRegion;              // +0xa4
	tCellPoint *mSeedCell;                // +0xa8
	char pad_0xac[0xcc - 0xac];
	int mSecondaryEdge;                   // +0xcc
	int mPrimaryEdge;                     // +0xd0
};
// 0x0072D200, body of the integrated source; visible, so that cl knows that the list head does not change
#pragma code_seg(".text$0072D200")
bool cSC4ZoneDeveloper::CreateLotToFaceRoad(int x, int z, int width, int depth, std::list<uint32_t> &orientations, cISC4Lot **result)
{
	if (orientations.empty())
	{
		int facing = gRandom.RandomUint32Uniform(4);
		for (int i = 0; i < 4; i++)
		{
			orientations.push_back(facing);
			if (++facing > 3)
				facing = 0;
		}
	}
	int right = x + width - 1;
	int bottom = z + depth - 1;
	for (std::list<uint32_t>::iterator it = orientations.begin(); it != orientations.end(); ++it)
	{
		switch (*it)
		{
		case 0:
			if (z > 0)
				for (int i = x; i <= right; i++)
					if (ExistsNetworkOfType(i, z - 1, 0xc49))
						return CreateLot(x, z, width, depth, 0, result, 0, 0, 0);
			break;
		case 2:
			if (bottom < mCellCountZ - 1)
				for (int i = x; i <= right; i++)
					if (ExistsNetworkOfType(i, bottom + 1, 0xc49))
						return CreateLot(x, z, width, depth, 2, result, 0, 0, 0);
			break;
		case 3:
			if (x > 0)
				for (int i = z; i <= bottom; i++)
					if (ExistsNetworkOfType(x - 1, i, 0xc49))
						return CreateLot(x, z, width, depth, 3, result, 0, 0, 0);
			break;
		case 1:
			if (right < mCellCountX - 1)
				for (int i = z; i <= bottom; i++)
					if (ExistsNetworkOfType(right + 1, i, 0xc49))
						return CreateLot(x, z, width, depth, 1, result, 0, 0, 0);
			break;
		}
	}
	return CreateLot(x, z, width, depth, orientations.front(), result, 0, 0, 0);
}
#pragma code_seg()
#pragma code_seg(".text$0072E9B0")
// Divides the region into streets every lotSize cells and lots of one cell.
void cSC4ZoneDeveloper::SimpleParcellize(int lotSize)
{
	cSC4CellRegion *region = mRegion;
	int startX, startZ;                 // not set when the edge is not 0 to 3
	bool forwardX, forwardZ;
	switch (mSecondaryEdge)
	{
	case 0:
		if (mPrimaryEdge == 3)
		{
			startX = region->mBounds.left;
			startZ = region->mBounds.top;
			forwardX = true;
			forwardZ = true;
		}
		else
		{
			startX = region->mBounds.right;
			startZ = region->mBounds.top;
			forwardX = false;
			forwardZ = true;
		}
		break;
	case 1:
		startX = region->mBounds.right;
		forwardX = false;
		if (mPrimaryEdge == 0)
		{
			startZ = region->mBounds.top;
			forwardZ = true;
		}
		else
		{
			startZ = region->mBounds.bottom;
			forwardZ = false;
		}
		break;
	case 2:
		if (mPrimaryEdge == 3)
		{
			startX = region->mBounds.left;
			startZ = region->mBounds.bottom;
			forwardX = true;
			forwardZ = false;
		}
		else
		{
			startX = region->mBounds.right;
			startZ = region->mBounds.bottom;
			forwardX = false;
			forwardZ = false;
		}
		break;
	case 3:
		startX = region->mBounds.left;
		forwardX = true;
		if (mPrimaryEdge == 0)
		{
			startZ = region->mBounds.top;
			forwardZ = true;
		}
		else
		{
			startZ = region->mBounds.bottom;
			forwardZ = false;
		}
		break;
	}
	if (mAlternateLayout)
	{
		int count = 0;
		int x = startX;
		while (region->mBounds.left <= x && x <= region->mBounds.right)
		{
			if (count >= lotSize && x - region->mBounds.left >= 2 && region->mBounds.right - x >= 2)
			{
				count = 0;
				DrawStreet(x, region->mBounds.top, x, region->mBounds.bottom, false);
			}
			else
				count++;
			if (forwardX)
				x++;
			else
				x--;
		}
		int streetCount = 0;
		int z = startZ;
		while (region->mBounds.top <= z && z <= region->mBounds.bottom)
		{
			if (streetCount >= lotSize && z - region->mBounds.top >= 2 && region->mBounds.bottom - z >= 2)
			{
				streetCount = 0;
				DrawStreet(region->mBounds.left, z, region->mBounds.right, z, false);
			}
			else
				streetCount++;
			if (forwardZ)
				z++;
			else
				z--;
		}
	}
	for (int x = region->mBounds.left; x <= region->mBounds.right; x++)
	{
		for (int z = region->mBounds.top; z <= region->mBounds.bottom; z++)
		{
			cISC4Lot *lot = 0;
			std::list<uint32_t> orientations;
			CreateLotToFaceRoad(x, z, 1, 1, orientations, &lot);
			if (lot)
				lot->Release();
		}
	}
	DeleteAndClear(mRegion);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the recorded draft is wrong code: the body of case 0 stands before the first label and never runs (x, y and both direction flags stay unset), case 1 breaks before it sets y, the default case copies the lot size into x; clean rewrite on real types (cSC4CellRegion, std::list, the integrated CreateLotToFaceRoad visible)
// improves: 0072E9B0
// needs-merge-with: src/game/cSC4ZoneDeveloper/SUB12222137_0072D200_MU.cpp
