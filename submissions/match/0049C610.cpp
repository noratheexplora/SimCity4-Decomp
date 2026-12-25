typedef unsigned int uint32_t;

struct cCellRect
{
	int left, top, right, bottom;
	cCellRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	int Width() const { return right - left + 1; }
	int Height() const { return bottom - top + 1; }
};

// One bit per cell, a column of 32-bit words for each x.
class cRZCellMapBool
{
public:
	cRZCellMapBool(uint32_t width, uint32_t height, const bool &fill);   // 0x004422A0
	virtual ~cRZCellMapBool() { DestroyData(); }
	void DestroyData();                                                  // 0x00441A60
private:
	uint32_t mWidth, mHeight, mWordsPerColumn;
	uint32_t **mColumns;
};
class cSC4CellRegion
{
public:
	cSC4CellRegion(const cCellRect &bounds, bool fill) : mBounds(bounds), mCells(bounds.Width(), bounds.Height(), fill) {}
private:
	cCellRect mBounds;
	cRZCellMapBool mCells;
};

class cISC4Service_00B43D00
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); 
	virtual void HighlightRegion(int kind, const cSC4CellRegion *region, int, int flags, int, int, int, int, int, int, int);   // +0x18
};
extern cISC4Service_00B43D00 *gService_00B43D00;
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); 
	virtual void vfn_0x64(int left, int top, int right, int bottom);
};
extern cISC4LotManager *gLotManager;   // 0x00B43D08
class cNetworkLotTarget
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); 
	virtual void vfn_0x34(class cNetworkLotConfiguration *configuration);
};
class cNetworkLotPicker
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); 
	virtual void vfn_0x20(int x, int z, uint32_t id, int, int);
};
class cNetworkLotConfiguration
{
public:
	uint32_t GetID() const { return mID; }
private:
	char pad_0x00[0x28];
	uint32_t mID;   // +0x28
};

class cSC4WinNetworkLotEditor
{
public:
	void Refresh3DView();
private:
	void UpdateNetworkLotConfiguration();       // 0x0049C3A0
	char pad_0x000[0x190];
	int mActive;                                // +0x190, name inferred
	char pad_0x194[4];
	cNetworkLotPicker *mLotPicker;              // +0x198
	char pad_0x19c[0x1ec - 0x19c];
	cNetworkLotConfiguration *mConfiguration;   // +0x1ec
	cNetworkLotTarget *mTarget;                 // +0x1f0
	cNetworkLotPicker *mPiecePicker;            // +0x1f4, for ids 0x02xxxxxx
};

#pragma code_seg(".text$0049C610")
void cSC4WinNetworkLotEditor::Refresh3DView()
{
	cISC4Service_00B43D00 *highlighter = gService_00B43D00;
	cISC4LotManager *lotManager = gLotManager;
	if (mActive)
	{
		cSC4CellRegion region(cCellRect(0, 0, 3, 3), true);
		highlighter->HighlightRegion(1, &region, 0, 0x2000, 0, 0, 0, 0, 0, 0, 0);
		lotManager->vfn_0x64(0, 0, 3, 3);
		UpdateNetworkLotConfiguration();
		mTarget->vfn_0x34(mConfiguration);
		uint32_t id = mConfiguration->GetID();
		if ((id & 0xff000000) == 0x02000000)
			mPiecePicker->vfn_0x20(1, 1, id, 1, 0);
		else
			mLotPicker->vfn_0x20(1, 1, id, 1, 0);
	}
	else
	{
		cSC4CellRegion region(cCellRect(0, 0, 3, 3), true);
		highlighter->HighlightRegion(1, &region, 0, 0x2000, 0, 0, 0, 0, 0, 0, 0);
		lotManager->vfn_0x64(0, 0, 3, 3);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
