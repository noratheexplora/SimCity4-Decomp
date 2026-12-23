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

// codegen-only: the bodies of 0x0072D200 and 0x0072EC60 are visible, plain declarations tested: the original keeps the
// end node of both lists in a register across the calls that get the list address. 0x0072EC60 is not byte-verified.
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
#pragma code_seg(".text$0072EC60")
void cSC4ZoneDeveloper::SplitRegion(cSC4CellRegion *region, std::list<cSC4CellRegion *> &parts)
{
	cSC4CellRegion *whole = CreateParcellizableRegion(region);
	cSC4CellRegion *remaining = whole;
	int width = mRegion->mCells.mWidth;
	int height = mRegion->mCells.mHeight;
	for (int x = 0; x < width; x++)
		for (int z = 0; z < height; z++)
			if (remaining->mCells.GetValue(x, z))
			{
				cSC4CellRegion *part = ExtractConnectedCells(remaining, x, z);
				CompressRegion(part);
				parts.push_back(part);
			}
	if (parts.empty())
	{
		CompressRegion(whole);
		parts.push_back(whole);
	}
	else
		delete remaining;
}
#pragma code_seg(".text$00733770")
void cSC4ZoneDeveloper::DevelopRegion(cSC4CellRegion *region, cSC4CellRegion **remaining)
{
	if (mSingleLot)
	{
		mRegion = region;
		ChooseOrientation();
		mRegion = 0;
		cSC4CellRegion *result = 0;
		std::list<uint32_t> orientations;
		orientations.push_back(mPrimaryEdge);
		orientations.push_back(mSecondaryEdge);
		orientations.push_back((mPrimaryEdge - 2) & 3);
		orientations.push_back((mSecondaryEdge - 2) & 3);
		if (!CreateLotToFaceRoad(region->mBounds.left, region->mBounds.top, region->mBounds.Width(), region->mBounds.Height(), orientations, &result) && remaining)
			*remaining = new cSC4CellRegion(region->mBounds, false);
		return;
	}

	cRZMessage2Standard *message = new cRZMessage2Standard;
	message->AddRef();
	message->SetType(0x49d968c4);
	message->SetData1(1);
	mMessageServer->MessageSend(message, 0);
	message->Release();

	std::list<cSC4CellRegion *> parts;
	mRegion = CreateParcellizableRegion(region);
	CompressRegion(mRegion);
	cSC4CellRegion *whole = mRegion;
	fn_00732BF0(whole);
	if (mAlternateLayout)
	{
		ExtendRegion(whole, 11);
		ExtendRegion(whole, 3);
		ExtendRegion(whole, 10);
		ExtendRegion(whole, 0);
		ExtendRegion(whole, 6);
		if (whole->mBounds.Width() > 2 && whole->mBounds.Height() > 2)
		{
			JogRegion(whole, 11);
			JogRegion(whole, 3);
			JogRegion(whole, 10);
			JogRegion(whole, 0);
			JogRegion(whole, 6);
		}
	}
	SplitRegion(mRegion, parts);
	DeleteAndClear(mRegion);

	if (remaining)
	{
		*remaining = new cSC4CellRegion(region->mBounds, false);
		int width = region->mCells.mWidth;
		int height = region->mCells.mHeight;
		for (int x = 0; x < width; x++)
			for (int z = 0; z < height; z++)
				(*remaining)->mCells.SetValue(x, z, region->mCells.GetValue(x, z));
	}

	for (std::list<cSC4CellRegion *>::iterator it = parts.begin(); it != parts.end(); ++it)
	{
		mRegion = *it;
		bool develop = true;
		if (mSeedCell)
		{
			int x = mSeedCell->x;
			int z = mSeedCell->z;
			develop = false;
			if (mRegion->Contains(x, z))
				develop = true;
			else
			{
				if (x > 0 && mRegion->Contains(x - 1, z))
					develop = true;
				if (x < mCity->GetCellCountX() - 1 && mRegion->Contains(x + 1, z))
					develop = true;
				if (z > 0 && mRegion->Contains(x, z - 1))
					develop = true;
				if (z < mCity->GetCellCountZ() && mRegion->Contains(x, z + 1))
					develop = true;
			}
		}
		if (develop)
		{
			ChooseOrientation();
			switch (mZoneType)
			{
			case 7:
				Subdivide(16);
				break;
			case 1:
			case 2:
			case 3:
			case 4:
			case 5:
			case 6:
				Parcellize();
				break;
			default:
				Subdivide(6);
				break;
			}
		}
		else if (remaining)
		{
			const SC4Rect<int> &bounds = mRegion->mBounds;
			int width = mRegion->mCells.mWidth;
			int height = mRegion->mCells.mHeight;
			for (int x = 0; x < width; x++)
				for (int z = 0; z < height; z++)
					if (mRegion->mCells.GetValue(x, z))
						(*remaining)->mCells.SetValue(bounds.left - (*remaining)->mBounds.left + x, bounds.top - (*remaining)->mBounds.top + z, false);
		}
		DeleteAndClear(mRegion);
	}
	parts.clear();

	if (mSeedCell && remaining)
	{
		int x = mSeedCell->x - (*remaining)->mBounds.left;
		int z = mSeedCell->z - (*remaining)->mBounds.top;
		cSC4CellRegion *connected = 0;
		if ((*remaining)->mCells.GetValue(x, z))
		{
			connected = ExtractConnectedCells(*remaining, x, z);
			CompressRegion(connected);
		}
		delete *remaining;
		*remaining = connected;
	}
	if (mUpdateZone)
		UpdateZone(region);

	message = new cRZMessage2Standard;
	message->AddRef();
	message->SetType(0x49d968c4);
	message->SetData1(0);
	mMessageServer->MessageSend(message, 0);
	message->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the region loop never advances its iterator, so it develops and deletes the first region forever, and the list given to the split call has an uninitialised head
// improves: 00733770
