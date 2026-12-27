#include "gzcom.h"
#include "cRZAutoRefCount.h"
#include <vector>

struct cS3DVector3
{
	float fX, fY, fZ;
	float &operator[](int i) { return (&fX)[i]; }
	const float &operator[](int i) const { return (&fX)[i]; }
	cS3DVector3 &operator=(const cS3DVector3 &o)
	{
		for (int i = 0; i < 3; ++i)
			(*this)[i] = o[i];
		return *this;
	}
};

// Axis-aligned rectangle on the ground plane, in metres.
struct cGroundRect
{
	float left, top, right, bottom;

	bool Intersect(const cGroundRect &a, const cGroundRect &b);  // 0x004E8380
};

// The same rectangle in cells.
struct cCellRect
{
	int left, top, right, bottom;

	void Set(int x0, int z0, int x1, int z1)
	{
		left = x0;
		top = z0;
		right = x1;
		bottom = z1;
	}
};

class cAudioListener : public cIGZUnknown
{
public:
	uint8_t pad_0x04[0x08];
	cS3DVector3 mDirection;  // +0x0C
	uint8_t pad_0x18[0x0C];
	cS3DVector3 mPosition;   // +0x24
};

class cSC4AudioCOMDirector
{
public:
	uint8_t pad_0x00[0x64];
	cRZAutoRefCount<cAudioListener> mListener;  // +0x64
};
cSC4AudioCOMDirector *GetSC4AudioCOMDirector();

#define VFN(n) virtual void vfn_##n();
#define VFN4(n) VFN(n##0) VFN(n##4) VFN(n##8) VFN(n##C)
#define VFN16(n) VFN4(n##0) VFN4(n##1) VFN4(n##2) VFN4(n##3)

class cCellGrid   // class not identified
{
public:
	VFN4(0x0) VFN4(0x1) VFN4(0x2) VFN4(0x3) VFN(0x40) VFN(0x44) VFN(0x48)
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);  // +0x4C
};

class cISC4City
{
public:
	VFN4(0x00) VFN4(0x01) VFN4(0x02) VFN4(0x03) VFN4(0x04) VFN4(0x05) VFN4(0x06) VFN4(0x07)
	VFN4(0x08) VFN4(0x09) VFN4(0x0A) VFN4(0x0B) VFN4(0x0C) VFN4(0x0D) VFN4(0x0E) VFN4(0x0F)
	VFN4(0x10) VFN4(0x11) VFN4(0x12) VFN4(0x13) VFN4(0x14) VFN4(0x15) VFN4(0x16)
	VFN(0x170)
	virtual int CellCountX();  // +0x174
	virtual int CellCountZ();  // +0x178
};
extern cISC4City *DAT_00b43cec;

struct SC4ViewUtilities
{
	uint8_t pad_0x00[0x0C];
	int mZoom;  // +0x0C
};
extern SC4ViewUtilities *DAT_00b43dd8;
extern bool DAT_00b09824;

class cSC4AudioAmbienceManager
{
public:
	void _UpdateAttentionRect();

private:
	uint8_t pad_0x00[0x24];
	cCellGrid *mGrid;       // +0x24
	uint8_t pad_0x28[0x08];
	int mZoom;                    // +0x30
	cS3DVector3 mPosition;        // +0x34
	cS3DVector3 mDirection;       // +0x40
	uint8_t pad_0x4C[0x08];
	std::vector<float> mRadii;    // +0x54
	std::vector<uint32_t> mLayerIds;  // +0x60
	cCellRect mCells;             // +0x6C
	cCellRect mPreviousCells;     // +0x7C
	cGroundRect mAudible;         // +0x8C
	cGroundRect mCityBounds;      // +0x9C
};

#pragma code_seg(".text$004E92A0")
void cSC4AudioAmbienceManager::_UpdateAttentionRect()
{
	cSC4AudioCOMDirector *director = GetSC4AudioCOMDirector();
	cAudioListener *listener = director ? director->mListener : cRZAutoRefCount<cAudioListener>();
	mPosition = listener->mPosition;
	mDirection = listener->mDirection;
	mZoom = DAT_00b43dd8->mZoom;
	const float &radius = mRadii[mZoom];
	cGroundRect range;
	range.left = mPosition[0] - radius;
	range.top = mPosition[2] - radius;
	range.right = radius + mPosition[0];
	range.bottom = radius + mPosition[2];
	mAudible.Intersect(range, mCityBounds);

	int x0, z0, x1, z1;
	mGrid->PositionToCell(mAudible.left, mAudible.top, &x0, &z0);
	mGrid->PositionToCell(mAudible.right, mAudible.bottom, &x1, &z1);
	int countX = DAT_00b43cec->CellCountX();
	int countZ = DAT_00b43cec->CellCountZ();
	x0 = std::max(x0, 0);
	x1 = std::min(x1, countX - 1);
	z0 = std::max(z0, 0);
	z1 = std::min(z1, countZ - 1);
	x0 &= ~1;
	z0 &= ~1;
	x1 &= ~1;
	z1 &= ~1;
	if (DAT_00b09824)
	{
		mPreviousCells.Set(x0, z0, x1, z1);
		mCells.Set(x0, z0, x1, z1);
		DAT_00b09824 = false;
	}
	else
	{
		mPreviousCells = mCells;
		mCells.Set(x0, z0, x1, z1);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
