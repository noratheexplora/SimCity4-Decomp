#include <vector>
#include "gzcom.h"

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &v) : x(v.x), y(v.y), z(v.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &v) { x = v.x; y = v.y; z = v.z; return *this; }
	float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
};
// changeFlags: 1 = translated, 2 = scaled
struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char changeFlags;
	cS3DMatrix3 rotation;    // +0x04
	cS3DVector3 position;    // +0x28
	float scale;             // +0x34
	cS3DTransform() : changeCount(0), changeFlags(0) { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position = cS3DVector3(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	void SetPosition(const cS3DVector3 &newPosition)
	{
		position = newPosition;
		changeFlags |= 1;
		++changeCount;
	}
	void SetScale(float newScale)
	{
		scale = newScale;
		if (newScale != 1.0f)
			changeFlags |= 2;
		++changeCount;
	}
};

struct cCellRect
{
	int32_t left, top, right, bottom;
	int32_t GetWidth() const { return right - left + 1; }
};

// Visits the cells of a rectangle in random order.
class cRandomCellIterator
{
public:
	void Reset(bool reshuffle);   // 0x0049D1C0

	// Body of 0x0049CB10 after its integrated source (not byte-verified here), as in 006EE110 and 006F6A70.
	// The body is visible here: with a declaration only, cl keeps the tract coordinates in memory (tested: 0.526).
	bool GetNext(int32_t *x, int32_t *z)
	{
		if (mState == 2)
			return false;
		if (!mbUseStep)
		{
			int32_t size = mCells.end() - mCells.begin();
			int32_t i = mIndex;
			if (i < size)
			{
				mIndex = i + 1;
				uint16_t cell = mCells[i];
				*x = (uint8_t)(cell >> 8);
				*z = (uint8_t)cell;
				if (mIndex == size)
					mState = 2;
				return true;
			}
		}
		else if (++mIndex <= mCellCount)
		{
			mCurrent = (mStep + mCurrent) % mCellCount;
			*x = mCurrent % mRect.GetWidth() + mRect.left;
			*z = mCurrent / mRect.GetWidth() + mRect.top;
			if (mIndex == mCellCount)
				mState = 2;
			return true;
		}
		mState = 2;
		return false;
	}

private:
	uint8_t mState;                 // 2 = finished
	bool mbUseStep;                 // too many cells for the list
	bool mbRectChanged;
	cCellRect mRect;                // +0x04
	int32_t mCellCount;             // +0x14
	std::vector<uint16_t> mCells;   // +0x18
	int32_t mIndex;                 // +0x24
	int32_t mCurrent;               // +0x28
	int32_t mStep;                  // +0x2C
};

class cRZRandomMT
{
public:
	double Rand(double low, double high);   // 0x00913A46
};
extern cRZRandomMT gRandom;   // 0x00B49BD0

class cSC4ResponseCurve
{
public:
	float GetValue(float input);   // 0x005F4250
};
extern cSC4ResponseCurve *gAirEffectCurve;       // 0x00B49BB0
extern cSC4ResponseCurve *gWaterEffectCurve;     // 0x00B49BB4
extern cSC4ResponseCurve *gGarbageEffectCurve;   // 0x00B49BB8
extern cSC4ResponseCurve *gRadiationEffectCurve; // 0x00B49BBC

class cISC4City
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
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC();
	virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC();
	virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC();
	virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14C();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15C();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168();
	virtual float GetCellSizeX();   // +0x16C
	virtual float GetCellSizeZ();   // +0x170
	virtual int32_t GetCellCountX();   // +0x174
};
extern cISC4City *gCity;   // 0x00B43CEC

class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30();
	virtual float GetAltitude(float x, float z);   // +0x34
};
extern cISTETerrain *gTerrain;   // 0x00B43CF4

class cISC4ShortGrid
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual int16_t GetValue(int32_t x, int32_t z);   // +0x1C
};

class cISC4VisualEffect : public cIGZUnknown
{
public:
	virtual void Start(int32_t delay);   // +0x0C
	virtual void Stop(int32_t delay);   // +0x10
	virtual bool IsRunning();   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void SetTransform(const cS3DTransform &transform);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void SetParameter(int32_t parameter, const float *values, int32_t count);   // +0x30
};

class cISC4EffectsManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool CreateVisualEffect(uint32_t effectID, int32_t group, cISC4VisualEffect **effect);   // +0x18
};

struct sWorstCell
{
	int16_t x, z;
	uint32_t level;
};

class cSC4PollutionSimulator
{
public:
	void UpdatePollutionVisualEffect();
private:
	uint8_t pad_0x0[0x18];
	cISC4City *mCity;                                    // +0x18
	uint8_t pad_0x1C[0x38 - 0x1c];
	cISC4EffectsManager *mEffectsManager;                // +0x38
	uint8_t pad_0x3C[0x4c - 0x3c];
	cISC4ShortGrid *mGarbageMap;                         // +0x4C
	cISC4ShortGrid *mWaterMap;                           // +0x50
	cISC4ShortGrid *mAirMap;                             // +0x54
	cISC4ShortGrid *mRadiationMap;                       // +0x58
	uint8_t pad_0x5C[0x78 - 0x5c];
	cRandomCellIterator mTractIterator;                  // +0x78
	std::vector<cISC4VisualEffect *> mAirEffects;        // +0xA8, one per tract of 8 x 8 cells
	std::vector<cISC4VisualEffect *> mWaterEffects;      // +0xB4
	std::vector<cISC4VisualEffect *> mGarbageEffects;    // +0xC0
	std::vector<cISC4VisualEffect *> mRadiationEffects;  // +0xCC
	uint8_t pad_0xD8[0x20c - 0xd8];
	bool mGroundEffectsEnabled;                          // +0x20C
	sWorstCell mWorstWater;                              // +0x210
	sWorstCell mWorstAir;                                // +0x218
	sWorstCell mWorstRadiation;                          // +0x220
};

#pragma code_seg(".text$006E63C0")
void cSC4PollutionSimulator::UpdatePollutionVisualEffect()
{
	int32_t tractSizeX = (int32_t)(mCity->GetCellSizeX() * 8.0f);
	int32_t tractSizeZ = (int32_t)(mCity->GetCellSizeZ() * 8.0f);
	int32_t tractColumns = gCity->GetCellCountX() / 8;

	mTractIterator.Reset(true);
	mWorstWater.level = 0;
	mWorstAir.level = 0;
	mWorstRadiation.level = 0;

	int32_t tractX, tractZ;
	while (mTractIterator.GetNext(&tractX, &tractZ))
	{
		int32_t air = 0, water = 0, garbage = 0, radiation = 0;
		cCellRect cells;
		cells.left = tractX * 8;
		cells.top = tractZ * 8;
		cells.right = cells.left + 7;
		cells.bottom = cells.top + 7;
		for (int32_t x = cells.left; x <= cells.right; x++)
		{
			for (int32_t z = cells.top; z <= cells.bottom; z++)
			{
				air += mAirMap->GetValue(x, z);
				water += mWaterMap->GetValue(x, z);
				garbage += mGarbageMap->GetValue(x, z);
				radiation += mRadiationMap->GetValue(x, z) & 0x7fff;
			}
		}
		air /= 64u;
		water /= 64u;
		garbage /= 64u;
		radiation /= 64u;

		if (mWorstWater.level < water)
		{
			mWorstWater.level = water;
			mWorstWater.x = cells.left + 4;
			mWorstWater.z = cells.top + 4;
		}
		if (mWorstAir.level < air)
		{
			mWorstAir.level = air;
			mWorstAir.x = cells.left + 4;
			mWorstAir.z = cells.top + 4;
		}
		if (mWorstRadiation.level < radiation)
		{
			mWorstRadiation.level = radiation;
			mWorstRadiation.x = cells.left + 4;
			mWorstRadiation.z = cells.top + 4;
		}


		float airStrength = gAirEffectCurve->GetValue(air * (1.0f / 32767.0f));
		cISC4VisualEffect *&airEffect = mAirEffects[tractZ * tractColumns + tractX];
		if (airStrength > 0.05f)
		{
			if (!airEffect)
			{
				cS3DTransform transform;
				double rangeX = tractSizeX / 4;
				double rangeZ = tractSizeZ / 4;
				cS3DVector3 position;
				cISC4City *city = mCity;   // read before the random number is drawn, used after it
				double offsetX = gRandom.Rand(-rangeX, rangeX);
				position.x = city->GetCellSizeX() * cells.left + offsetX;
				city = mCity;
				double offsetZ = gRandom.Rand(-rangeZ, rangeZ);
				position.z = city->GetCellSizeZ() * cells.top + offsetZ;
				position.y = 0.0f;
				transform.SetPosition(position);
				mEffectsManager->CreateVisualEffect(0xa78747a, 1, &airEffect);
				if (airEffect)
				{
					airEffect->SetTransform(transform);
					airEffect->SetParameter(3, &airStrength, 1);
					airEffect->Start(0);
				}
			}
			else
				airEffect->SetParameter(3, &airStrength, 1);
		}
		else if (airEffect)
		{
			if (airEffect->IsRunning())
				airEffect->Stop(0);
			airEffect->Release();
			airEffect = 0;
		}

		float waterStrength = gWaterEffectCurve->GetValue(water * (1.0f / 32767.0f));
		cISC4VisualEffect *&waterEffect = mWaterEffects[tractZ * tractColumns + tractX];
		if (waterStrength > 0.05f && mGroundEffectsEnabled)
		{
			if (!waterEffect)
			{
				cS3DTransform transform;
				cS3DVector3 position;
				position.x = mCity->GetCellSizeX() * cells.left + tractSizeX / 2;
				position.z = mCity->GetCellSizeZ() * cells.top + tractSizeZ / 2;
				position.y = gTerrain->GetAltitude(position.x, position.z);
				transform.SetPosition(position);
				mEffectsManager->CreateVisualEffect(0xa78747a, 2, &waterEffect);
				if (waterEffect)
				{
					waterEffect->SetTransform(transform);
					waterEffect->SetParameter(2, &waterStrength, 1);
					waterEffect->Start(0);
				}
			}
			else
				waterEffect->SetParameter(2, &waterStrength, 1);
		}
		else if (waterEffect)
		{
			if (waterEffect->IsRunning())
				waterEffect->Stop(0);
			waterEffect->Release();
			waterEffect = 0;
		}

		float garbageStrength = gGarbageEffectCurve->GetValue(garbage * (1.0f / 32767.0f));
		cISC4VisualEffect *&garbageEffect = mGarbageEffects[tractZ * tractColumns + tractX];
		if (garbageStrength > 0.05f && mGroundEffectsEnabled)
		{
			if (!garbageEffect)
			{
				cS3DTransform transform;
				cS3DVector3 position;
				position.x = mCity->GetCellSizeX() * cells.left + tractSizeX / 2;
				position.z = mCity->GetCellSizeZ() * cells.top + tractSizeZ / 2;
				position.y = gTerrain->GetAltitude(position.x, position.z) + 3.0f;
				transform.SetPosition(position);
				mEffectsManager->CreateVisualEffect(0xa78747a, 3, &garbageEffect);
				if (garbageEffect)
				{
					garbageEffect->SetTransform(transform);
					garbageEffect->SetParameter(2, &garbageStrength, 1);
					garbageEffect->Start(0);
				}
			}
			else
				garbageEffect->SetParameter(2, &garbageStrength, 1);
		}
		else if (garbageEffect)
		{
			if (garbageEffect->IsRunning())
				garbageEffect->Stop(0);
			garbageEffect->Release();
			garbageEffect = 0;
		}

		float radiationStrength = gRadiationEffectCurve->GetValue(radiation * (1.0f / 32767.0f));
		cISC4VisualEffect *&radiationEffect = mRadiationEffects[tractZ * tractColumns + tractX];
		if (radiationStrength > 0.05f && mGroundEffectsEnabled)
		{
			if (!radiationEffect)
			{
				cS3DTransform transform;
				cS3DVector3 position;
				position.x = mCity->GetCellSizeX() * cells.left + tractSizeX / 2;
				position.z = mCity->GetCellSizeZ() * cells.top + tractSizeZ / 2;
				position.y = gTerrain->GetAltitude(position.x, position.z);
				transform.SetPosition(position);
				mEffectsManager->CreateVisualEffect(0xa78747a, 4, &radiationEffect);
				if (radiationEffect)
				{
					radiationEffect->SetTransform(transform);
					radiationEffect->SetParameter(2, &radiationStrength, 1);
					radiationEffect->Start(0);
				}
			}
			else
				radiationEffect->SetParameter(2, &radiationStrength, 1);
		}
		else if (radiationEffect)
		{
			if (radiationEffect->IsRunning())
				radiationEffect->Stop(0);
			radiationEffect->Release();
			radiationEffect = 0;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
