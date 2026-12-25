typedef unsigned int uint32_t;
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &v) : x(v.x), y(v.y), z(v.z) {} // 0x0048F7BC: x and z copied with fld
	cS3DVector3 &operator+=(const cS3DVector3 &v) { x += v.x; y += v.y; z += v.z; return *this; }
};
struct cFloatRect { float left, top, right, bottom; };
struct cCellRect
{
	int left, top, right, bottom;
	void Inflate(int cells) { left -= cells; top -= cells; right += cells; bottom += cells; }
};
class cSC4ModelBackgroundLoader { public: void ExpandLoadRect(cCellRect *rect, int zoom); };   // 0x0048CA40
class cSC4CameraControl
{
public:
	char pad_0x00[0xc];
	int mZoom;                    // +0x0c
	char pad_0x10[0x3cc];
	cS3DVector3 mTarget;          // +0x3dc
	float field_0x3e8;
	cFloatRect mViewRect;         // +0x3ec
};
class cISC43DRender
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40();
};
extern cSC4CameraControl *DAT_00b43dd8;
extern cISC43DRender *DAT_00b43dd0;
extern float DAT_00b216f8;   // 0xB216F8, not in the image: set at start-up

// codegen-only: __forceinline; with plain inline cl calls both helpers out of line (415 B, rel 0.51)
__forceinline int FloorToInt(float value)
{
	float biased = (value - 0.5f) + 12582912.0f;
	int result = reinterpret_cast<int &>(biased) - 0x4b400000;
	if (value == static_cast<float>(result + 1))
		result = result + 1;
	return result;
}
__forceinline int CeilToInt(float value)
{
	float biased = (value + 0.5f) + 12582912.0f;
	int result = reinterpret_cast<int &>(biased) - 0x4b400000;
	if (value == static_cast<float>(result - 1))
		result = result - 1;
	return result;
}

class cSC4ModelMaker
{
public:
	void UpdateModelLoadRect();
private:
	char pad_0x00[0x28];
	int mCityWidth, mCityDepth;                     // +0x28
	char pad_0x30[0x48];
	int mLimits[5];                                 // +0x78
	cCellRect mUpdateRect;                          // +0x8c
	int field_0x9c, field_0xa0;
	bool field_0xa4;
	int field_0xa8, field_0xac;
	uint32_t mLimitMask;                            // +0xb0
	uint32_t mActiveMask;                           // +0xb4
	bool field_0xb8;
	cSC4ModelBackgroundLoader *field_0xbc;
};
#pragma code_seg(".text$0048F660")
void cSC4ModelMaker::UpdateModelLoadRect()
{
	cSC4CameraControl *camera = DAT_00b43dd8;
	cISC43DRender *render = DAT_00b43dd0;
	if (camera && render)
	{
		int zoom = camera->mZoom;
		cFloatRect view = camera->mViewRect;
		mUpdateRect.left = FloorToInt(view.left * 0.0625f);
		mUpdateRect.right = CeilToInt(view.right * 0.0625f);
		mUpdateRect.top = FloorToInt(view.top * 0.0625f);
		mUpdateRect.bottom = CeilToInt(view.bottom * 0.0625f);
		cS3DVector3 target = camera->mTarget;
		target += cS3DVector3(DAT_00b216f8 * 2.0f, 0.0f, DAT_00b216f8 * 2.0f);
		render->vfn_0x40();
		field_0x9c = FloorToInt(target.x * 0.0625f);
		field_0xa0 = FloorToInt(target.z * 0.0625f);
		if (field_0xb8 && field_0xbc)
			field_0xbc->ExpandLoadRect(&mUpdateRect, zoom);
		else
			mUpdateRect.Inflate(mLimits[zoom]);
		if (mUpdateRect.left < 0)
			mUpdateRect.left = 0;
		if (mUpdateRect.top < 0)
			mUpdateRect.top = 0;
		if (mUpdateRect.right >= mCityWidth)
			mUpdateRect.right = mCityWidth - 1;
		if (mUpdateRect.bottom >= mCityDepth)
			mUpdateRect.bottom = mCityDepth - 1;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
