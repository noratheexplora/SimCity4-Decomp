#include <list>
#include "gzcom.h"

class cRZMessage2Standard : public cIGZUnknown
{
public:
	cRZMessage2Standard();                         // 0x009134D6
	static void *operator new(unsigned int size);  // 0x009133DA
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual void SetType(uint32_t type);           // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void SetData1(uint32_t value);         // +0x2C
private:
	char pad_0x04[0x28];
};

class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C();
	virtual void MessageSend(cRZMessage2Standard *message, int flags);   // +0x10
};

class cISC4City : public cIGZUnknown
{
public:
#define SLOTS4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define SLOTS16(a) SLOTS4(a##0) SLOTS4(a##1) SLOTS4(a##2) SLOTS4(a##3)
	SLOTS16(slotA) SLOTS16(slotB) SLOTS16(slotC) SLOTS16(slotD) SLOTS16(slotE)
	SLOTS4(slotF) SLOTS4(slotG)
	virtual void slotH0(); virtual void slotH1();
	virtual int GetCellCountX();   // +0x174
	virtual int GetCellCountZ();   // +0x178
};

template <class T> struct SC4Rect
{
	T left, top, right, bottom;
	T Width() const { return right - left + 1; }
	T Height() const { return bottom - top + 1; }
};

// One bit per cell, a column of 32-bit words for each x.
class cRZCellMapBool
{
public:
	virtual ~cRZCellMapBool() { DestroyData(); }
	void DestroyData()   // 0x00441A60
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
		if (value)
			mColumns[x][z >> 5] |= 1 << (z & 31);
		else
			mColumns[x][z >> 5] &= ~(1 << (z & 31));
	}

	uint32_t mWidth, mHeight, mUnused;
	uint32_t **mColumns;
};

class cSC4CellRegion
{
public:
	cSC4CellRegion(const SC4Rect<int> &bounds, bool fill);   // 0x00442640
	bool Contains(int x, int z) const
	{
		uint32_t column = x - mBounds.left, row = z - mBounds.top;
		if (column < mCells.mWidth && row < mCells.mHeight)
			return mCells.GetValue(column, row);
		return false;
	}

	SC4Rect<int> mBounds;
	cRZCellMapBool mCells;
};

template <class T> inline void DeleteAndClear(T *&object)
{
	delete object;
	object = 0;
}

struct tCellPoint { int x, z; };

class cISC4ZoneDeveloper
{
public:
	SLOTS4(slot0) SLOTS4(slot1)
	virtual bool ExistsNetworkOfType(int x, int z, uint32_t networkMask);   // +0x20
};
class cISC4LotManager
{
public:
	SLOTS16(slot0) SLOTS4(slot1)
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool CreateLot(int x, int z, int width, int depth, uint32_t facing, cSC4CellRegion **result, int a, int b, int c);   // +0x58
};
struct cRZRandom { uint32_t RandomUint32Uniform(uint32_t limit); };   // 0x009136B1
extern cRZRandom gRandom;                                             // 0x00B4B398

class cSC4ZoneDeveloper : public cISC4ZoneDeveloper, public cISC4LotManager
{
public:
	void DevelopRegion(cSC4CellRegion *region, cSC4CellRegion **remaining);

private:
	void ChooseOrientation();                                                     // 0x00731C80
	bool CreateLotToFaceRoad(int x, int z, int width, int depth, std::list<uint32_t> &orientations, cSC4CellRegion **result);   // 0x0072D200
	cSC4CellRegion *CreateParcellizableRegion(cSC4CellRegion *region);            // 0x0072CB90
	void CompressRegion(cSC4CellRegion *&region);                                 // 0x0072AF30
	void fn_00732BF0(cSC4CellRegion *region);
	void ExtendRegion(cSC4CellRegion *region, int edge);                          // 0x00730BA0
	void JogRegion(cSC4CellRegion *region, int edge);                             // 0x00730D30
	void SplitRegion(cSC4CellRegion *region, std::list<cSC4CellRegion *> &parts); // 0x0072EC60
	void Subdivide(int lotSize);                                                  // 0x0072E9B0
	void Parcellize();                                                            // 0x0072EDD0
	cSC4CellRegion *ExtractConnectedCells(cSC4CellRegion *region, int x, int z);  // 0x0072CDA0
	void UpdateZone(cSC4CellRegion *region);                                      // 0x0072B180

	char pad_0x08[0x10];
	cIGZMessageServer2 *mMessageServer;   // +0x18
	char pad_0x1C[8];
	cISC4City *mCity;                     // +0x24
	int mCellCountX;                      // +0x28
	int mCellCountZ;                      // +0x2C
	char pad_0x30[0x99 - 0x30];
	bool mUpdateZone;                     // +0x99
	bool mAlternateLayout;                // +0x9A
	char pad_0x9B;
	bool mSingleLot;                      // +0x9C
	int mZoneType;                        // +0xA0
	cSC4CellRegion *mRegion;              // +0xA4
	tCellPoint *mSeedCell;                // +0xA8
	char pad_0xAC[0xCC - 0xAC];
	int mSecondaryEdge;                   // +0xCC
	int mPrimaryEdge;                     // +0xD0
};

#pragma code_seg(".text$0072D200")
bool cSC4ZoneDeveloper::CreateLotToFaceRoad(int x, int z, int width, int depth, std::list<uint32_t> &orientations, cSC4CellRegion **result)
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
// submitted: noratheexplora; model Claude Opus 5.6
