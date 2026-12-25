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
class cISC4LotConfiguration
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual bool IsCompatibleWithZoneType(int zoneType) const;
};
class cISC4Lot
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual cISC4LotConfiguration *GetLotConfiguration();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual int GetZoneType() const;   // +0x7c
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
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual bool CreateLot(int x, int z, int width, int depth, uint32_t facing, cSC4CellRegion **result, int a, int b, int c);   // +0x58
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
	void DevelopRegion(cSC4CellRegion *region, cSC4CellRegion **remaining);

	void ChooseOrientation();                                                      // 0x731C80
	bool CreateLotToFaceRoad(int x, int z, int width, int depth, std::list<uint32_t> &orientations, cSC4CellRegion **result);   // 0x72D200
	bool CanCreateLotOnCell(int x, int z);                                         // 0x72C050
	cSC4CellRegion *CreateParcellizableRegion(const cSC4CellRegion &region);       // 0x72CB90
	void CompressRegion(cSC4CellRegion *&region);                                  // 0x72AF30
	void fn_00732BF0(cSC4CellRegion *region);
	void ExtendRegion(cSC4CellRegion *region, int edge);                           // 0x730BA0
	void JogRegion(cSC4CellRegion *region, int edge);                              // 0x730D30
	void ParcellizeRegions(const cSC4CellRegion &area, std::list<cSC4CellRegion *> &regions);   // 0x72EC60
	void Subdivide(int lotSize);                                                   // 0x72E9B0
	void Parcellize();                                                             // 0x72EDD0
	cSC4CellRegion *ExtractConnectedCells(cSC4CellRegion *region, int x, int z);   // 0x72CDA0
	void UpdateRegion(const cSC4CellRegion &region);                               // 0x72B180

	char pad_0x08[0x10];
	cIGZMessageServer2 *mMessageServer;   // +0x18
	char pad_0x1c[8];
	cISC4City *mCity;                     // +0x24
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
#pragma code_seg(".text$0072CB90")
// Copies the cells of a region on which lots of the current zone type can be laid out.
cSC4CellRegion *cSC4ZoneDeveloper::CreateParcellizableRegion(const cSC4CellRegion &region)
{
	cSC4CellRegion *result = new cSC4CellRegion(region.mBounds, false);
	for (int i = 0; i <= result->mBounds.right - result->mBounds.left; i++)
	{
		int x = result->mBounds.left + i;
		for (int j = 0; j <= result->mBounds.bottom - result->mBounds.top; j++)
		{
			int z = result->mBounds.top + j;
			if (region.mCells.GetValue(i, j))
			{
				if (zoneType != 0 && ExistsNetworkOfType(x, z, 0x1f4f))
					continue;
				if (zone_vfn_0x24(x, z))
					continue;
				bool free = true;
				if (field_0x99 || CanCreateLotOnCell(x, z))
				{
					cISC4Lot *lot = GetLot(x, z, 0);
					if (lot)
					{
						cISC4LotConfiguration *configuration = lot->GetLotConfiguration();
						if (configuration)
						{
							if (configuration->IsCompatibleWithZoneType(zoneType))
								free = false;
						}
						else if (zoneType > 0 && zoneType <= 6)
						{
							int lotZone = lot->GetZoneType();
							if (lotZone > 0 && lotZone <= 6)
								free = false;
						}
						if (free)
							vfn_0x60(lot);
					}
				}
				result->mCells.SetValue(i, j, free);
			}
		}
	}
	return result;
}
#pragma code_seg()
#pragma code_seg(".text$0072AF30")
// Cuts the empty border columns and rows off a cell region.
void cSC4ZoneDeveloper::CompressRegion(cSC4CellRegion *&region)
{
	cSC4CellRegion *source = region;
	int width = source->mCells.mWidth, height = source->mCells.mHeight;
	int minX = 0x7fffffff, minZ = 0x7fffffff;
	int maxX = 0x80000000, maxZ = 0x80000000;
	bool empty = true;
	for (int x = 0; x < width; x++)
	{
		for (int z = 0; z < height; z++)
		{
			if (source->mCells.GetValue(x, z))
			{
				if (x < minX)
					minX = x;
				if (x > maxX)
					maxX = x;
				if (z < minZ)
					minZ = z;
				if (z > maxZ)
					maxZ = z;
				empty = false;
			}
		}
	}
	if (empty)
		maxX = maxZ = minZ = minX = 0;
	if (minX > 0 || minZ > 0 || maxX < width - 1 || maxZ < height - 1)
	{
		tCellRect bounds(source->mBounds.left + minX, source->mBounds.top + minZ, source->mBounds.left + maxX, source->mBounds.top + maxZ);
		cSC4CellRegion *compressed = new cSC4CellRegion(bounds, true);
		int newWidth = compressed->mCells.mWidth;
		int newHeight = compressed->mCells.mHeight;
		int offsetX = compressed->mBounds.left - region->mBounds.left;
		int offsetZ = compressed->mBounds.top - region->mBounds.top;
		for (int x = 0; x < newWidth; x++)
			for (int z = 0; z < newHeight; z++)
				compressed->mCells.SetValue(x, z, region->mCells.GetValue(x + offsetX, z + offsetZ));
		delete region;
		region = compressed;
	}
}
#pragma code_seg()
#pragma code_seg(".text$0072EC60")
// Splits the usable cells of an area into connected regions.
void cSC4ZoneDeveloper::ParcellizeRegions(const cSC4CellRegion &area, std::list<cSC4CellRegion *> &regions)
{
	cSC4CellRegion *region = CreateParcellizableRegion(area);
	int cellCountX = mRegion->mCells.mWidth, cellCountZ = mRegion->mCells.mHeight;
	for (int x = 0; x < cellCountX; x++)
	{
		for (int z = 0; z < cellCountZ; z++)
		{
			if (region->mCells.GetValue(x, z))
			{
				cSC4CellRegion *connected = ExtractConnectedCells(region, x, z);
				CompressRegion(connected);
				regions.push_back(connected);
			}
		}
	}
	if (regions.empty())
	{
		CompressRegion(region);
		regions.push_back(region);
	}
	else
		delete region;
}
#pragma code_seg()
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
	mRegion = CreateParcellizableRegion(*region);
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
	ParcellizeRegions(*mRegion, parts);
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
			switch (zoneType)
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
			const tCellRect &bounds = mRegion->mBounds;
			int width = mRegion->mCells.mWidth;
			int height = mRegion->mCells.mHeight;
			for (int x = 0; x < width; x++)
				for (int z = 0; z < height; z++)
					if (mRegion->mCells.GetValue(x, z))
						(*remaining)->SetCell(bounds.left + x, bounds.top + z, false);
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
	if (field_0x99)
		UpdateRegion(*region);

	message = new cRZMessage2Standard;
	message->AddRef();
	message->SetType(0x49d968c4);
	message->SetData1(0);
	mMessageServer->MessageSend(message, 0);
	message->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4ZoneDeveloper/SUB12222137_0072D200_MU.cpp
// merge-vas: 00733770 0072CB90 0072AF30 0072EC60
