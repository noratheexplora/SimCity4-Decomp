#include <list>
#include <map>
#include "gzcom.h"

class cRZMessage2Standard_0072D200 : public cIGZUnknown
{
public:
	cRZMessage2Standard_0072D200();                         // 0x009134D6
	static void *operator new(unsigned int size);  // 0x009133DA
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0C_0072D200(); virtual void vfn_0x10_0072D200();
	virtual void SetType_0072D200(uint32_t type);           // +0x14
	virtual void vfn_0x18_0072D200(); virtual void vfn_0x1C_0072D200(); virtual void vfn_0x20_0072D200(); virtual void vfn_0x24_0072D200();
	virtual void vfn_0x28_0072D200();
	virtual void SetData1_0072D200(uint32_t value);         // +0x2C
private:
	char pad_0x04[0x28];
};

class cIGZMessageServer2_0072D200 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_0072D200();
	virtual void MessageSend_0072D200(cRZMessage2Standard_0072D200 *message, int flags);   // +0x10
};

class cISC4City_0072D200 : public cIGZUnknown
{
public:
#define SLOTS4_0072D200(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define SLOTS16_0072D200(a) SLOTS4_0072D200(a##0) SLOTS4_0072D200(a##1) SLOTS4_0072D200(a##2) SLOTS4_0072D200(a##3)
	SLOTS16_0072D200(slotA) SLOTS16_0072D200(slotB) SLOTS16_0072D200(slotC) SLOTS16_0072D200(slotD) SLOTS16_0072D200(slotE)
	SLOTS4_0072D200(slotF) SLOTS4_0072D200(slotG)
	virtual void slotH0_0072D200(); virtual void slotH1_0072D200();
	virtual int GetCellCountX_0072D200();   // +0x174
	virtual int GetCellCountZ_0072D200();   // +0x178
};

template <class T> struct SC4Rect_0072D200
{
	T left, top, right, bottom;
	T Width() const { return right - left + 1; }
	T Height() const { return bottom - top + 1; }
};

// One bit per cell, a column of 32-bit words for each x.
class cRZCellMapBool_0072D200
{
public:
	virtual ~cRZCellMapBool_0072D200() { DestroyData_0072D200(); }
	void DestroyData_0072D200()   // 0x00441A60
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

class cSC4CellRegion_0072D200
{
public:
	cSC4CellRegion_0072D200(const SC4Rect_0072D200<int> &bounds, bool fill);   // 0x00442640
	bool Contains(int x, int z) const
	{
		uint32_t column = x - mBounds.left, row = z - mBounds.top;
		if (column < mCells.mWidth && row < mCells.mHeight)
			return mCells.GetValue(column, row);
		return false;
	}

	SC4Rect_0072D200<int> mBounds;
	cRZCellMapBool_0072D200 mCells;
};

template <class T> inline void DeleteAndClear_0072D200(T *&object)
{
	delete object;
	object = 0;
}

struct tCellPoint_0072D200 { int x, z; };

// Cell position used as map key; the original aligns it to 8 bytes.
union cCellKey_0072D200
{
	struct
	{
		int x, z;
	};
	__int64 packed;
};

struct cCellPoint_0072D200
{
	cCellPoint_0072D200() {}
	cCellPoint_0072D200(int ax, int az) : x(ax), z(az) {}
	cCellPoint_0072D200(const cCellPoint_0072D200 &other) : x(other.x), z(other.z) {}

	int x, z;
};

// The lot that a cell is planned for.
struct cPlannedLot_0072D200
{
	cPlannedLot_0072D200() : facing(0) {}
	cPlannedLot_0072D200(const cCellPoint_0072D200 &lotOrigin, uint32_t lotFacing) : origin(lotOrigin), facing(lotFacing) {}

	cCellPoint_0072D200 origin;
	uint32_t facing;
};

struct cCellKeyLess_0072D200
{
	bool operator()(const cCellKey_0072D200 &a, const cCellKey_0072D200 &b) const
	{
		if (a.x == b.x)
			return a.z < b.z;
		return a.x < b.x;
	}
};

typedef std::map<cCellKey_0072D200, cPlannedLot_0072D200, cCellKeyLess_0072D200> cPlannedLotMap_0072D200;

class cISC4ZoneDeveloper_0072D200
{
public:
	SLOTS4_0072D200(slot0) SLOTS4_0072D200(slot1)
	virtual bool ExistsNetworkOfType_0072D200(int x, int z, uint32_t networkMask);   // +0x20
};
class cISC4LotManager_0072D200
{
public:
	SLOTS16_0072D200(slot0) SLOTS4_0072D200(slot1)
	virtual int CheckLotSite_0072D200(int x, int z, int width, int depth, int a, int b, int flags);   // +0x50, 8 = the lot can be created
	virtual void vfn_0x54_0072D200();
	virtual bool CreateLot_0072D200(int x, int z, int width, int depth, uint32_t facing, cSC4CellRegion_0072D200 **result, int a, int b, int c);   // +0x58
	virtual void CreateLotWithFacing_0072D200(int x, int z, int width, int depth, uint32_t facing, cSC4CellRegion_0072D200 **result);   // +0x5C
};
struct cRZRandom_0072D200 { uint32_t RandomUint32Uniform(uint32_t limit); };   // 0x009136B1
extern cRZRandom_0072D200 gRandom_0072D200;                                             // 0x00B4B398

class cSC4ZoneDeveloper_0072D200 : public cISC4ZoneDeveloper_0072D200, public cISC4LotManager_0072D200
{
public:
	virtual bool CreateLot_0072D200(int x, int z, int width, int depth, uint32_t facing, cSC4CellRegion_0072D200 **result, int a, int b, int c);   // 0x00730A80
	void DevelopRegion_0072D200(cSC4CellRegion_0072D200 *region, cSC4CellRegion_0072D200 **remaining);

private:
	void ChooseOrientation_0072D200();                                                     // 0x00731C80
	bool CreateLotToFaceRoad(int x, int z, int width, int depth, std::list<uint32_t> &orientations, cSC4CellRegion_0072D200 **result);   // 0x0072D200
	cSC4CellRegion_0072D200 *CreateParcellizableRegion_0072D200(cSC4CellRegion_0072D200 *region);            // 0x0072CB90
	void CompressRegion_0072D200(cSC4CellRegion_0072D200 *&region);                                 // 0x0072AF30
	void fn_00732BF0_0072D200(cSC4CellRegion_0072D200 *region);
	void ExtendRegion_0072D200(cSC4CellRegion_0072D200 *region, int edge);                          // 0x00730BA0
	void JogRegion_0072D200(cSC4CellRegion_0072D200 *region, int edge);                             // 0x00730D30
	void SplitRegion_0072D200(cSC4CellRegion_0072D200 *region, std::list<cSC4CellRegion_0072D200 *> &parts); // 0x0072EC60
	void Subdivide_0072D200(int lotSize);                                                  // 0x0072E9B0
	void Parcellize_0072D200();                                                            // 0x0072EDD0
	cSC4CellRegion_0072D200 *ExtractConnectedCells_0072D200(cSC4CellRegion_0072D200 *region, int x, int z);  // 0x0072CDA0
	void UpdateZone_0072D200(cSC4CellRegion_0072D200 *region);                                      // 0x0072B180

	char pad_0x08[0x10];
	cIGZMessageServer2_0072D200 *mMessageServer;   // +0x18
	char pad_0x1C[8];
	cISC4City_0072D200 *mCity;                     // +0x24
	int mCellCountX;                      // +0x28
	int mCellCountZ;                      // +0x2C
	char pad_0x30[0x99 - 0x30];
	bool mUpdateZone;                     // +0x99
	bool mAlternateLayout;                // +0x9A
	char pad_0x9B;
	bool mSingleLot;                      // +0x9C
	int mZoneType;                        // +0xA0
	cSC4CellRegion_0072D200 *mRegion;              // +0xA4
	tCellPoint_0072D200 *mSeedCell;                // +0xA8
	char pad_0xAC[0xCC - 0xAC];
	int mSecondaryEdge;                   // +0xCC
	int mPrimaryEdge;                     // +0xD0
	char pad_0xD4[4];
	cPlannedLotMap_0072D200 mPlannedLots; // +0xD8, lots to create later
};

#pragma code_seg(".text$0072D200")
bool cSC4ZoneDeveloper_0072D200::CreateLotToFaceRoad(int x, int z, int width, int depth, std::list<uint32_t> &orientations, cSC4CellRegion_0072D200 **result)
{
	if (orientations.empty())
	{
		int facing = gRandom_0072D200.RandomUint32Uniform(4);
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
					if (ExistsNetworkOfType_0072D200(i, z - 1, 0xc49))
						return CreateLot_0072D200(x, z, width, depth, 0, result, 0, 0, 0);
			break;
		case 2:
			if (bottom < mCellCountZ - 1)
				for (int i = x; i <= right; i++)
					if (ExistsNetworkOfType_0072D200(i, bottom + 1, 0xc49))
						return CreateLot_0072D200(x, z, width, depth, 2, result, 0, 0, 0);
			break;
		case 3:
			if (x > 0)
				for (int i = z; i <= bottom; i++)
					if (ExistsNetworkOfType_0072D200(x - 1, i, 0xc49))
						return CreateLot_0072D200(x, z, width, depth, 3, result, 0, 0, 0);
			break;
		case 1:
			if (right < mCellCountX - 1)
				for (int i = z; i <= bottom; i++)
					if (ExistsNetworkOfType_0072D200(right + 1, i, 0xc49))
						return CreateLot_0072D200(x, z, width, depth, 1, result, 0, 0, 0);
			break;
		}
	}
	return CreateLot_0072D200(x, z, width, depth, orientations.front(), result, 0, 0, 0);
}
#pragma code_seg()
#pragma code_seg(".text$00730A80")
bool cSC4ZoneDeveloper_0072D200::CreateLot_0072D200(int x, int z, int width, int depth, uint32_t facing, cSC4CellRegion_0072D200 **result, int a, int b, int c)
{
	*result = 0;
	if (CheckLotSite_0072D200(x, z, width, depth, a, b, 0) == 8)
	{
		if (mUpdateZone)
		{
			if (facing == -1)
			{
				std::list<uint32_t> orientations;
				CreateLotToFaceRoad(x, z, width, depth, orientations, result);
			}
			else
				CreateLotWithFacing_0072D200(x, z, width, depth, facing, result);
		}
		else
		{
			cCellKey_0072D200 cell;
			const cPlannedLot_0072D200 plannedLot(cCellPoint_0072D200(x, z), facing);
			for (int i = 0; i < width; ++i)
			{
				cell.x = x + i;
				for (int j = 0; j < depth; ++j)
				{
					cell.z = z + j;
					mPlannedLots[cell] = plannedLot;
				}
			}
			return true;
		}
	}
	return *result != 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4ZoneDeveloper/SUB12222137_0072D200_MU.cpp
// merge-vas: 00730A80
