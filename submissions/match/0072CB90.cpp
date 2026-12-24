typedef unsigned int uint32_t;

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
	virtual ~cRZCellMapBool()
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

	tCellRect mBounds;
	cRZCellMapBool mCells;   // +0x10
};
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
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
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
	bool CanCreateLotOnCell(int x, int z);   // 0x72C050
	cSC4CellRegion *CreateParcellizableRegion(const cSC4CellRegion &region);

	char pad_0x08[0x99 - 0x08];
	bool field_0x99;
	char pad_0x9a[6];
	int zoneType;   // 0xa0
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
// submitted: noratheexplora; model Claude Opus 5.6
