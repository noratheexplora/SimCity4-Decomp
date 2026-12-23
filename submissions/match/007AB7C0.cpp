#include <math.h>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cRZRect
{
	int left;
	int top;
	int right;
	int bottom;

	void Set(int newLeft, int newTop, int newRight, int newBottom)
	{
		left = newLeft;
		top = newTop;
		right = newRight;
		bottom = newBottom;
	}
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
};

class cISC4RegionalCity
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void GetTileArea(cRZRect *area);   // +0x60
};

class cISC4Region
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual cISC4RegionalCity *GetCity(int index);   // +0x2C
};

class cISC4App
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual cISC4Region *GetRegion();   // +0x88
};

extern cISC4App *DAT_00b43c94;

// tile to screen transform of the region view
extern float DAT_00b0dba4;   // x to screen x
extern float DAT_00b0dba8;   // x to screen y
extern float DAT_00b0dbac;   // z to screen x
extern float DAT_00b0dbb0;   // z to screen y

class cSC4WinRegionClouds
{
public:
	void SetCloudArea(float left, float top, float right, float bottom);
};

class cSC4WinRegionScreen
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0();
	virtual int GetW();   // +0xA4
	virtual int GetH();   // +0xA8
	void ComputeBaseLimits();
	
	uint8_t pad_0x04[0xE0];
	cSC4WinRegionClouds *mClouds;   // +0xE4
	uint8_t pad_0xE8[0x98];
	cRZRect mBaseLimits;            // +0x180
	uint8_t pad_0x190[8];
	int mMarginX;                   // +0x198
	int mMarginY;                   // +0x19C
	uint8_t pad_0x1A0[4];
	int mCityIndex;                 // +0x1A4
};

#pragma code_seg(".text$007AB7C0")
void cSC4WinRegionScreen::ComputeBaseLimits()
{
	cRZRect tiles;
	DAT_00b43c94->GetRegion()->GetCity(mCityIndex)->GetTileArea(&tiles);
	int width = tiles.Width() + 1;
	int height = tiles.Height() + 1;

	int scrollWidth = (int)(fabsf(DAT_00b0dba4) * (float)width + fabsf(DAT_00b0dbac) * (float)height + mMarginX * 2);
	int scrollHeight = (int)(fabsf(DAT_00b0dba8) * (float)width + fabsf(DAT_00b0dbb0) * (float)height + mMarginY * 2);
	int left = (int)((float)height * DAT_00b0dbac - (GetW() / 2 + mMarginX));
	int top = (int)((-mMarginY - GetH() / 2) - DAT_00b0dbb0);

	if (scrollWidth > GetW())
	{
		scrollWidth -= GetW();
		left += GetW() / 2;
	}
	else
	{
		left += scrollWidth / 2;
		scrollWidth = 0;
	}
	if (scrollHeight > GetH())
	{
		scrollHeight -= GetH();
		top += GetH() / 2;
	}
	else
	{
		top += scrollHeight / 2;
		scrollHeight = 0;
	}

	mBaseLimits.Set(left, top, left + scrollWidth, top + scrollHeight);
	cSC4WinRegionClouds *clouds = mClouds;
	if (clouds)
	{
		clouds->SetCloudArea((float)mBaseLimits.left, (float)mBaseLimits.top,
			(float)(GetW() + mBaseLimits.right), (float)(GetH() + mBaseLimits.bottom));
	}
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
