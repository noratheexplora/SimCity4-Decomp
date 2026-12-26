#include <map>
#include "gzcom.h"

template <class T> struct SC4Point
{
	T x, y;
	SC4Point() {}
	SC4Point(T x_, T y_) : x(x_), y(y_) {}
};
template <class T> struct SC4Rect
{
	T left, top, right, bottom;
	SC4Rect() {}
	SC4Rect(T left_, T top_, T right_, T bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
	bool Contains(T x, T y) const { return x >= left && y >= top && x <= right && y <= bottom; }
};
// one bit for each cell
class cCellBitMap
{
public:
	bool Get(uint32_t x, uint32_t z) const
	{
		return (mColumns[x][z >> 5] & (1 << (z & 31))) != 0;
	}
	int32_t field_0x00;
	uint32_t mWidth;                      // +0x04
	uint32_t mHeight;                     // +0x08
	int32_t field_0x0C;
	uint32_t **mColumns;                  // +0x10
};
class cSC4CellRegion
{
public:
	bool Contains(int32_t x, int32_t z) const
	{
		uint32_t column = x - mBounds.left, row = z - mBounds.top;
		bool value = false;
		if (column < mCells.mWidth && row < mCells.mHeight)
			value = mCells.Get(column, row);
		return value;
	}
	SC4Rect<int32_t> mBounds;
	cCellBitMap mCells;                   // +0x10
};
// walks the cells of an area row by row; constructor, SetArea and Start as in the integrated 0x0060FC30
class cScanningIterator
{
public:
	cScanningIterator() : x(0), z(0), step(1), area((int)0x80000000, (int)0x80000000, 0x7fffffff, 0x7fffffff)
	{
		Start(0, 0);
	}
	void SetArea(int left, int top, int right, int bottom)
	{
		area = SC4Rect<int32_t>(left, top, right, bottom);
		if (area.right < area.left)
			area.right = area.left;
		if (area.bottom < area.top)
			area.bottom = area.top;
	}
	void Start(int startX, int startZ)
	{
		x = startX;
		z = startZ;
		state = 0;
		if (!area.Contains(x, z))
			state = 2;
	}
	bool GetNext(int &cellX, int &cellZ)
	{
		if (state == 2)
			return false;
		if (state == 0)
			state = 1;
		else
		{
			x += step;
			if (x > area.right)
			{
				x = area.left;
				z += step;
				if (z > area.bottom)
				{
					state = 2;
					return false;
				}
			}
		}
		cellX = x;
		cellZ = z;
		return true;
	}
	char state;               // 0 not started, 1 running, 2 done
	int x, z;                 // +0x04
	int step;                 // +0x0c
	SC4Rect<int32_t> area;             // +0x10
};

struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
	cGZPersistResourceKey(uint32_t type_, uint32_t group_, uint32_t instance_) : type(type_), group(group_), instance(instance_) {}
};
class cISC4Lot
{
public:
#define SLOTS4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
	SLOTS4(slot0) SLOTS4(slot1) SLOTS4(slot2) SLOTS4(slot3) SLOTS4(slot4)
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual int32_t GetFacing();          // +0x5C
	SLOTS4(slot6) virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual int32_t GetZoneType();        // +0x7C
};
class cISC4LotManager
{
public:
	SLOTS4(slot0) virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int32_t x, int32_t z, bool createIfMissing);   // +0x18
};
class cISC4ZoneManager
{
public:
	SLOTS4(slot0) SLOTS4(slot1) SLOTS4(slot2) virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual uint32_t GetZoneDragColor(int32_t zoneType);   // +0x3C
};
class cISC4CellOverlay
{
public:
	SLOTS4(slot0)
	virtual void SetCell(const SC4Point<int32_t> &cell, const cGZPersistResourceKey &texture, uint8_t rotation, uint8_t mirrored,
		uint32_t color, int32_t layer, int32_t flags);   // +0x10
};
class cISC4ZoneDeveloper
{
public:
	SLOTS4(slot0) SLOTS4(slot1)
	virtual bool ExistsNetworkOfType(int32_t x, int32_t z, uint32_t networkMask);   // +0x20
};

struct sParcelCell
{
	int32_t parcelX, parcelZ;             // the cell the parcel is named after
	int32_t facing;
};
struct tCellLess
{
	bool operator()(const SC4Point<int32_t> &a, const SC4Point<int32_t> &b) const { return a.x == b.x ? a.y < b.y : a.x < b.x; }
};
typedef std::map<SC4Point<int32_t>, sParcelCell, tCellLess> tParcelCells;

struct tBorderTexture                     // node of the border texture map
{
	char pad_0x00[0x14];
	int32_t texture;                      // +0x14
	uint8_t rotation, mirrored;           // +0x18
};
class tBorderTextureMap
{
public:
	tBorderTexture *header;
	void Find(tBorderTexture **result, int32_t *key);   // 0x006C0030
};
class cSC4ZoneDeveloper : public cISC4ZoneDeveloper, public cISC4LotManager
{
public:
	void HighlightParcels(const cSC4CellRegion &region);

private:
	void GetBorderTexture(const int32_t *edges, int32_t &texture, uint8_t &rotation, uint8_t &mirrored);   // 0x0072C180

	char pad_0x08[0x30];
	cISC4CellOverlay *mOverlay;           // +0x38
	char pad_0x3C[4];
	cISC4ZoneManager *mZoneManager;       // +0x40
	char pad_0x44[0xA0 - 0x44];
	int32_t mZoneType;                    // +0xA0
	char pad_0xA4[0xD4 - 0xA4];
	int32_t mFirstBorderTexture;          // +0xD4
	tParcelCells mParcelCells;            // +0xD8
	char pad_0xE4[0xF0 - 0xD8 - sizeof(tParcelCells)];
	tBorderTextureMap mBorderTextures;    // +0xF0
};

// 0x0072C180, body of the integrated source (GM279_0072C180_M.cpp); visible, so that cl knows that the results do not escape
#pragma code_seg(".text$0072C180")
void cSC4ZoneDeveloper::GetBorderTexture(const int32_t *edges, int32_t &texture, uint8_t &rotation, uint8_t &mirrored)
{
	int32_t key = ((edges[0] * 0x10 + edges[1]) * 0x10 + edges[2]) * 0x10 + edges[3];
	tBorderTexture *found;
	mBorderTextures.Find(&found, &key);
	if (found == mBorderTextures.header)
	{
		key = 0;
		mBorderTextures.Find(&found, &key);
	}
	texture = found->texture;
	rotation = found->rotation;
	mirrored = found->mirrored;
}
#pragma code_seg()
#pragma code_seg(".text$0072DB60")
// Edge styles, in the order z-1, x+1, z+1, x-1: 0 inside a parcel, 1 border, 2 front of the parcel.
void cSC4ZoneDeveloper::HighlightParcels(const cSC4CellRegion &region)
{
	cGZPersistResourceKey texture;
	texture.type = 0x7AB50E44;
	texture.group = 0x0986135E;
	uint32_t color = mZoneManager->GetZoneDragColor(mZoneType);
	bool showBorders = true;
	if (mZoneType >= 7 && mZoneType <= 9)
		showBorders = false;
	for (tParcelCells::iterator it = mParcelCells.begin(); it != mParcelCells.end(); ++it)
	{
		SC4Point<int32_t> cell(it->first);
		int32_t edges[4] = { 1, 1, 1, 1 };
		if (showBorders)
		{
			cell.y--;
			tParcelCells::iterator neighbour = mParcelCells.find(cell);
			if (neighbour != mParcelCells.end() && neighbour->second.parcelX == it->second.parcelX && neighbour->second.parcelZ == it->second.parcelZ)
				edges[0] = 0;
			else if (it->second.facing == 0)
				edges[0] = 2;
			cell.y += 2;
			neighbour = mParcelCells.find(cell);
			if (neighbour != mParcelCells.end() && neighbour->second.parcelX == it->second.parcelX && neighbour->second.parcelZ == it->second.parcelZ)
				edges[2] = 0;
			else if (it->second.facing == 2)
				edges[2] = 2;
			cell.y--;
			cell.x--;
			neighbour = mParcelCells.find(cell);
			if (neighbour != mParcelCells.end() && neighbour->second.parcelX == it->second.parcelX && neighbour->second.parcelZ == it->second.parcelZ)
				edges[3] = 0;
			else if (it->second.facing == 3)
				edges[3] = 2;
			cell.x += 2;
			neighbour = mParcelCells.find(cell);
			if (neighbour != mParcelCells.end() && neighbour->second.parcelX == it->second.parcelX && neighbour->second.parcelZ == it->second.parcelZ)
				edges[1] = 0;
			else if (it->second.facing == 1)
				edges[1] = 2;
			cell.x--;
		}
		else
		{
			edges[0] = 0;
			edges[1] = 0;
			edges[2] = 0;
			edges[3] = 0;
		}
		int32_t borderTexture;
		uint8_t rotation, mirrored;
		GetBorderTexture(edges, borderTexture, rotation, mirrored);
		texture.instance = borderTexture + mFirstBorderTexture;
		mOverlay->SetCell(cell, texture, rotation, mirrored, color, 3, 0);
	}
	cScanningIterator cells;
	cells.SetArea(region.mBounds.left, region.mBounds.top, region.mBounds.right, region.mBounds.bottom);
	cells.Start(region.mBounds.left, region.mBounds.top);
	int32_t x, z;
	while (cells.GetNext(x, z))
	{
		if (!region.Contains(x, z) || ExistsNetworkOfType(x, z, 0x1F4F))
			continue;
		cISC4Lot *lot = GetLot(x, z, false);
		if (lot && lot->GetZoneType() != mZoneType)
		{
			SC4Point<int32_t> cell(x, z);
			if (mParcelCells.find(cell) == mParcelCells.end())
			{
				int32_t edges[4] = { 1, 1, 1, 1 };
				if (showBorders)
				{
					z--;
					cISC4Lot *neighbour = GetLot(x, z, false);
					if (neighbour && neighbour == lot)
						edges[0] = 0;
					else if (lot->GetFacing() == 0)
						edges[0] = 2;
					z += 2;
					neighbour = GetLot(x, z, false);
					if (neighbour && neighbour == lot)
						edges[2] = 0;
					else if (lot->GetFacing() == 2)
						edges[2] = 2;
					z--;
					x--;
					neighbour = GetLot(x, z, false);
					if (neighbour && neighbour == lot)
						edges[3] = 0;
					else if (lot->GetFacing() == 3)
						edges[3] = 2;
					x += 2;
					neighbour = GetLot(x, z, false);
					if (neighbour && neighbour == lot)
						edges[1] = 0;
					else if (lot->GetFacing() == 1)
						edges[1] = 2;
				}
				else
				{
					edges[0] = 0;
					edges[1] = 0;
					edges[2] = 0;
					edges[3] = 0;
				}
				int32_t borderTexture;
				uint8_t rotation, mirrored;
				GetBorderTexture(edges, borderTexture, rotation, mirrored);
				texture.instance = borderTexture + mFirstBorderTexture;
				mOverlay->SetCell(cell, texture, rotation, mirrored, color, 3, 0);
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4ZoneDeveloper/GM279_0072C180_M.cpp
// merge-vas: 0072DB60
