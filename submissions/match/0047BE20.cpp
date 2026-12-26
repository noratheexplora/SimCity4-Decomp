typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
typedef int int32_t;

template <class T> struct SC4Rect
{
	SC4Rect() {}
	SC4Rect(const T &l, const T &t, const T &r, const T &b) : left(l), top(t), right(r), bottom(b) {}
	T left, top, right, bottom;
};
typedef SC4Rect<int32_t> tCellRect;

class cRZCellMapBool
{
public:
	cRZCellMapBool(uint32_t width, uint32_t height, const bool &fill);   // 0x4422A0
	virtual ~cRZCellMapBool() { DestroyData(); }
	void DestroyData();                                             // 0x441A60
private:
	uint32_t mWidth, mHeight, mWordsPerColumn;
	uint32_t **mData;
};
class cSC4CellRegion
{
public:
	cSC4CellRegion(const tCellRect &cells, bool fill)          // 0x442640, visible as in 005C5380 (not byte-verified here)
		: mBounds(cells), mCells(cells.right - cells.left + 1, cells.bottom - cells.top + 1, fill)
	{
	}
private:
	tCellRect mBounds;
	cRZCellMapBool mCells;
};

class cISC4OccupantFilter
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
};
class cIOccupantFilterSource
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
};
class cSC4OccupantFilter : public cISC4OccupantFilter, public cIOccupantFilterSource
{
public:
	cSC4OccupantFilter();   // 0x5EA080
private:
	uint32_t mRefCount;
};
class cLotEditorFilter : public cSC4OccupantFilter   // vtables 0xA8D424, 0xA8D40C
{
public:
	virtual void vfn_0x10();
	virtual void vfn_0x14();
};

class cISC4Demolition
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(int, const cSC4CellRegion &region, int, int flags, int, int, int, int, int, int, int);
};
class cISC4Lot
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(int value);
};
class cSC4LotConfiguration
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual uint8_t vfn_0x38();
	char pad_0x04[0x1c];
	uint8_t mWidth, mDepth;      // +0x20, in tiles
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool vfn_0x58(int cellX, int cellZ, int width, int depth, int, cISC4Lot **lot, int, uint8_t, cSC4LotConfiguration *configuration);
	virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(int left, int top, int right, int bottom);
};
class cISC4BuildingDeveloper
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(cISC4Lot *lot, cSC4LotConfiguration *configuration, int, int);
};
class cISC4BuildingDevelopmentSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual cISC4BuildingDeveloper *vfn_0x90();
};
class cGridLineLayer   // name inferred: draws the four edges of the lot
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(int x0, int z0, int x1, int z1, int, cGridLineLayer *, int, int);
};
extern cISC4Demolition *DAT_00b43d00;
extern cISC4LotManager *DAT_00b43d08;
extern cISC4BuildingDevelopmentSimulator *DAT_00b43d68;

class cSC4WinLotConfigurationEditor
{
public:
	void Refresh3DView();
private:
	char pad_0x000[0x190];
	cSC4LotConfiguration *mLotConfiguration;   // +0x190
	char pad_0x194[4];
	cGridLineLayer *field_0x198;
	char pad_0x19c[0x40];
	uint8_t field_0x1dc;
	int field_0x1e0, field_0x1e4;
};

#pragma code_seg(".text$0047BE20")
void cSC4WinLotConfigurationEditor::Refresh3DView()
{
	cISC4LotManager *lotManager = DAT_00b43d08;
	cISC4Demolition *lotDeveloper = DAT_00b43d00;
	if (mLotConfiguration)
	{
		cSC4CellRegion region(tCellRect(0, 0, 26, 26), true);
		cISC4OccupantFilter *filter = new cLotEditorFilter;
		// the binary builds this filter but does not pass it on
		filter->AddRef();
		lotDeveloper->vfn_0x18(1, region, 0, 0x2000, 0, 0, 0, 0, 0, 0, 0);
		filter->Release();
		lotManager->vfn_0x64(0, 0, 26, 26);
		cISC4BuildingDevelopmentSimulator *city = DAT_00b43d68;
		cISC4Lot *lot = 0;
		uint8_t zone = mLotConfiguration->vfn_0x38();
		if (field_0x1e0 == 0)
		{
			field_0x198->vfn_0x1c(0, 0, mLotConfiguration->mWidth + 1, 0, 9, field_0x198, 1, -1);
			field_0x198->vfn_0x1c(0, 0, 0, mLotConfiguration->mDepth + 1, 9, field_0x198, 1, -1);
			field_0x198->vfn_0x1c(0, mLotConfiguration->mDepth + 1, mLotConfiguration->mWidth + 1, mLotConfiguration->mDepth + 1, 9, field_0x198, 1, -1);
			field_0x198->vfn_0x1c(mLotConfiguration->mWidth + 1, 0, mLotConfiguration->mWidth + 1, mLotConfiguration->mDepth + 1, 9, field_0x198, 1, -1);
		}
		if (lotManager->vfn_0x58(1, 1, mLotConfiguration->mWidth, mLotConfiguration->mDepth, 2, &lot, 1, zone, mLotConfiguration))
		{
			city->vfn_0x90()->vfn_0x1c(lot, mLotConfiguration, field_0x1e4, 0);
			lot->vfn_0x90(field_0x1dc);
			lot->Release();
		}
	}
	else
	{
		cSC4CellRegion region(tCellRect(0, 0, 26, 26), true);
		lotDeveloper->vfn_0x18(1, region, 0, 0x2000, 0, 0, 0, 0, 0, 0, 0);
		lotManager->vfn_0x64(0, 0, 26, 26);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
