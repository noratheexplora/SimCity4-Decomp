#include <vector>
#include <math.h>
#include "cRZAutoRefCount.h"

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	explicit cS3DVector3(float value) : x(value), y(value), z(value) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &v) : x(v.x), y(v.y), z(v.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &v) { x = v.x; y = v.y; z = v.z; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &v) { x += v.x; y += v.y; z += v.z; return *this; }
	cS3DVector3 &operator*=(const float &s) { x *= s; y *= s; z *= s; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	cS3DVector3 &operator-=(const cS3DVector3 &v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
	float Length() const { float sum = z * z; sum += y * y; sum += x * x; return sqrtf(sum); }
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &v, const float &s) { return cS3DVector3(v.x * s, v.y * s, v.z * s); }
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
	__forceinline cS3DTransform() { SetIdentity(); }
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
	// codegen-only: __forceinline on this and on the constructor, plain form tested (they stay calls, rel 0.104)
	__forceinline void SetScale(float newScale)
	{
		scale = newScale;
		if (newScale == 1.0f)
			changeFlags &= ~2;
		else
			changeFlags |= 2;
		++changeCount;
	}
};

struct cGZPersistResourceKey
{
	unsigned int type, group, instance;
};
class cRZRandom
{
public:
	unsigned int RandInt(unsigned int range);           // 0x00913A06
	double Rand(double low, double high);               // 0x00913A46
};
float Atan2Neg(float x, float z);                       // 0x007F82F0

class cISC4VisualEffect
{
public:
	virtual bool QueryInterface(unsigned int riid, void **ppvObj);   // +0x00
	virtual unsigned int AddRef();   // +0x04
	virtual unsigned int Release();   // +0x08
	virtual bool Start(int transition);   // +0x0C
	virtual bool Stop(int transition);   // +0x10
	virtual bool IsRunning();   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void SetTransform(const cS3DTransform &transform);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void SetParameter(int parameter, const cS3DVector3 *values, int count);   // +0x2C
};
class cISC4EffectsManager
{
public:
	virtual bool QueryInterface(unsigned int riid, void **ppvObj);   // +0x00
	virtual unsigned int AddRef();   // +0x04
	virtual unsigned int Release();   // +0x08
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool CreateVisualEffect(const char *name, cISC4VisualEffect **effect);   // +0x1C
};
class cIGZUnknownLike
{
public:
	virtual bool QueryInterface(unsigned int riid, void **ppvObj);   // +0x00
	virtual unsigned int AddRef();   // +0x04
	virtual unsigned int Release();   // +0x08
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
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual cIGZUnknownLike *vfn_0xA0();   // +0xA0
};
class cISC4Occupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void GetPosition(cS3DVector3 &position);   // +0x20
};
class cISC4FireTarget
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cISC4Occupant *AsOccupant();   // +0x0C
};
class cS3DModelInstance
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void SetRotation(const cS3DVector3 &angles);   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual int GetAnimationFrame();   // +0x2C
	virtual int GetAnimationFrameCount();   // +0x30
};
class cSC4VehicleBase
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual int GetState();   // +0x68
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual void vfn_0xDC(); virtual void vfn_0xE0();
	virtual int GetFlag(int flag);   // +0xE4
	virtual void vfn_0xE8(); virtual void vfn_0xEC(); virtual void vfn_0xF0(); virtual void vfn_0xF4();
	virtual void vfn_0xF8(); virtual void vfn_0xFC(); virtual void vfn_0x100(); virtual void vfn_0x104();
	virtual void vfn_0x108(); virtual void vfn_0x10C(); virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual void vfn_0x118(); virtual void vfn_0x11C(); virtual void vfn_0x120(); virtual void vfn_0x124();
	virtual void vfn_0x128(); virtual void vfn_0x12C(); virtual void vfn_0x130(); virtual void vfn_0x134();
	virtual void vfn_0x138(); virtual void vfn_0x13C(); virtual void vfn_0x140(); virtual void vfn_0x144();
	virtual void vfn_0x148(); virtual void vfn_0x14C(); virtual void vfn_0x150(); virtual void vfn_0x154();
	virtual void vfn_0x158(); virtual void vfn_0x15C(); virtual void vfn_0x160(); virtual void vfn_0x164();
	virtual void vfn_0x168(); virtual void vfn_0x16C(); virtual void vfn_0x170(); virtual void vfn_0x174();
	virtual void vfn_0x178(); virtual void vfn_0x17C(); virtual void vfn_0x180(); virtual void vfn_0x184();
	virtual void vfn_0x188(); virtual void vfn_0x18C(); virtual void vfn_0x190(); virtual void vfn_0x194();
	virtual void vfn_0x198(); virtual void vfn_0x19C(); virtual void vfn_0x1A0(); virtual void vfn_0x1A4();
	virtual void vfn_0x1A8(); virtual void vfn_0x1AC(); virtual void vfn_0x1B0(); virtual void vfn_0x1B4();
	virtual void vfn_0x1B8(); virtual void vfn_0x1BC(); virtual void vfn_0x1C0(); virtual void vfn_0x1C4();
	virtual void vfn_0x1C8(); virtual void vfn_0x1CC(); virtual void vfn_0x1D0(); virtual void vfn_0x1D4();
	virtual void vfn_0x1D8(); virtual void vfn_0x1DC(); virtual void vfn_0x1E0(); virtual void vfn_0x1E4();
	virtual void vfn_0x1E8(); virtual void vfn_0x1EC(); virtual void vfn_0x1F0(); virtual void vfn_0x1F4();
	virtual void vfn_0x1F8(); virtual void vfn_0x1FC(); virtual void vfn_0x200(); virtual void vfn_0x204();
	virtual void vfn_0x208(); virtual void vfn_0x20C(); virtual void vfn_0x210(); virtual void vfn_0x214();
	virtual void vfn_0x218(); virtual void vfn_0x21C(); virtual void vfn_0x220(); virtual void vfn_0x224();
	virtual void vfn_0x228(); virtual void vfn_0x22C(); virtual void vfn_0x230(); virtual void vfn_0x234();
	virtual void vfn_0x238(); virtual void vfn_0x23C(); virtual void vfn_0x240(); virtual void vfn_0x244();
	virtual void vfn_0x248(); virtual void vfn_0x24C(); virtual void vfn_0x250(); virtual void vfn_0x254();
	virtual void vfn_0x258(); virtual void vfn_0x25C(); virtual void vfn_0x260(); virtual void vfn_0x264();
	virtual void vfn_0x268(); virtual void vfn_0x26C(); virtual void vfn_0x270(); virtual void vfn_0x274();
	virtual void vfn_0x278(); virtual void vfn_0x27C(); virtual void vfn_0x280(); virtual void vfn_0x284();
	virtual void vfn_0x288(); virtual void vfn_0x28C(); virtual void vfn_0x290(); virtual void vfn_0x294();
	virtual void vfn_0x298(); virtual void vfn_0x29C(); virtual void vfn_0x2A0(); virtual void vfn_0x2A4();
	virtual void vfn_0x2A8(); virtual void vfn_0x2AC(); virtual void vfn_0x2B0(); virtual void vfn_0x2B4();
	virtual void vfn_0x2B8(); virtual void vfn_0x2BC(); virtual void vfn_0x2C0(); virtual void vfn_0x2C4();
	virtual void vfn_0x2C8(); virtual void vfn_0x2CC(); virtual void vfn_0x2D0(); virtual void vfn_0x2D4();
	virtual void vfn_0x2D8(); virtual void vfn_0x2DC(); virtual void vfn_0x2E0(); virtual void vfn_0x2E4();
	virtual void vfn_0x2E8(); virtual void vfn_0x2EC(); virtual void vfn_0x2F0(); virtual void vfn_0x2F4();
	virtual void vfn_0x2F8(); virtual void vfn_0x2FC(); virtual void vfn_0x300(); virtual void vfn_0x304();
	virtual void vfn_0x308(); virtual void vfn_0x30C(); virtual void vfn_0x310(); virtual void vfn_0x314();
	virtual void vfn_0x318();
	virtual void OnCrewIdle();   // +0x31C
};
class cSC4OccupantPart { public: virtual void vfn_0x00(); };
class cSC4FireTruck : public cSC4VehicleBase, public cSC4OccupantPart
{
public:
	bool GetStreamTargetPoint(cS3DVector3 *point);      // 0x00532E90
};
class cSC4PedestrianBase
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetPosition(cS3DVector3 &position);   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30();
	virtual void vfn_0x34(int value);   // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual bool GetFlag(int flag);   // +0x7C
};
class cSC4SimFireCrew : public cSC4PedestrianBase, public cSC4OccupantPart
{
public:
	bool DoAnimationTick(unsigned int time, float elapsed);
private:
	bool DoBaseAnimationTick(unsigned int time, float elapsed);        // 0x00544580
	bool UpdateTargets(const cS3DVector3 *streamTarget);               // 0x00549000
	void GetNozzleTransform(cS3DTransform *transform);                 // 0x00548BD0
	void AdjustStreamTarget(cS3DVector3 *target);                      // 0x00547930
	void SendTrigger(unsigned int message, cSC4OccupantPart *occupant, int value, int a, int b, int c);   // 0x00546D20
	void SetAnimation(cS3DModelInstance *model, const cGZPersistResourceKey &key);   // 0x0050E620

	char pad_0x008[0x40 - 0x08];
	cS3DVector3 mPosition;                              // +0x40
	char pad_0x04c[0x110 - 0x4C];
	std::vector<cS3DModelInstance *> mModels;           // +0x110
	char pad_0x11c[0x270 - 0x11C];
	cSC4FireTruck *mTruck;                              // +0x270
	int field_0x274;
	unsigned char mStreamType;                          // +0x278
	cRZAutoRefCount<cISC4VisualEffect> mStreamEffect;   // +0x27C
	cRZAutoRefCount<cISC4VisualEffect> mSplashEffect;   // +0x280
	char pad_0x284[0x290 - 0x284];
	cISC4FireTarget *mFireTarget;                       // +0x290
	cISC4FireTarget *mRiotTarget;                       // +0x294
	char pad_0x298[0x2A0 - 0x298];
	int field_0x2A0;
	bool mTriggerSent;                                  // +0x2A4
	cS3DVector3 mStreamTarget;                          // +0x2A8
	float mStreamTime;                                  // +0x2B4
	cS3DVector3 mSprayPoint;                            // +0x2B8
};
extern cISC4App *gSC4App;                               // 0x00B43CEC
extern cISC4EffectsManager *gEffectsManager;            // 0x00B43D1C
extern cRZRandom gRandom;                               // 0x00B21D78
extern float gInvalidCoordinate;                        // 0x00B228F0
extern float gFacingLength;                             // 0x00B0A05C, 1.0f
extern const unsigned int kIdleAnimations[3];           // 0x00A9B2AC
extern const unsigned int kTriggerValues[3];            // 0x00A9B2B8
extern const char *gWaterStreamEffects[3];              // 0x00B0A034
extern const char *gFoamStreamEffects[3];               // 0x00B0A040
extern const char *gWaterSplashEffect;                  // 0x00B0A04C
extern const char *gFoamSplashEffect;                   // 0x00B0A050

#pragma code_seg(".text$00549A50")
bool cSC4SimFireCrew::DoAnimationTick(unsigned int time, float elapsed)
{
	bool result = DoBaseAnimationTick(time, elapsed);
	cRZAutoRefCount<cIGZUnknownLike> holder(gSC4App->vfn_0xA0());
	bool spraying = mTruck->GetFlag(0x10) != 0;
	if (!GetFlag(1) && (spraying || mTruck->GetState() == 5))
	{
		cISC4FireTarget *oldFireTarget = mFireTarget;
		cISC4FireTarget *oldRiotTarget = mRiotTarget;
		cS3DVector3 streamTarget(gInvalidCoordinate);
		bool hasStreamTarget = mTruck->GetStreamTargetPoint(&streamTarget);
		bool hasTarget = UpdateTargets(hasStreamTarget ? &streamTarget : 0);
		if (!hasStreamTarget && (!hasTarget || spraying))
		{
			if (mStreamEffect && mStreamEffect->IsRunning())
			{
				mStreamEffect->Stop(1);
				mStreamTime = 0.0f;
			}
			if (mSplashEffect && mSplashEffect->IsRunning())
				mSplashEffect->Stop(1);
			if (field_0x2A0 > 0 && !mTriggerSent)
			{
				SendTrigger(0xa9e3b6e2, this, 1, 0x50, 0, 0);
				mTriggerSent = true;
			}
			if (mTruck)
				mTruck->OnCrewIdle();
			else
				vfn_0x34(0);
		}
		else
		{
			cS3DTransform nozzle;
			GetNozzleTransform(&nozzle);
			cS3DVector3 target(mStreamTarget);
			if (hasStreamTarget)
				target = streamTarget;
			else
			{
				cISC4FireTarget *current = mRiotTarget;
				if (!current)
					current = mFireTarget;
				if (current)
					current->AsOccupant()->GetPosition(target);
			}
			mStreamTarget = target;
			if (hasStreamTarget || (!spraying && oldFireTarget != mFireTarget) || oldRiotTarget != mRiotTarget)
			{
				cS3DVector3 direction = mPosition - target;
				direction *= gFacingLength / direction.Length();
				direction = cS3DVector3(0.0f, Atan2Neg(direction.x, direction.z), 0.0f);
				mModels[0]->SetRotation(direction);
				if (!mStreamEffect)
				{
					cRZAutoRefCount<cISC4EffectsManager> effects(gEffectsManager);
					cISC4VisualEffect *effect = 0;
					if (mRiotTarget)
						effects->CreateVisualEffect(gFoamStreamEffects[mStreamType], &effect);
					else
						effects->CreateVisualEffect(gWaterStreamEffects[mStreamType], &effect);
					mStreamEffect = effect;
					if (!mRiotTarget)
					{
						effects->CreateVisualEffect(gWaterSplashEffect, &effect);
						mSplashEffect = effect;
					}
					else
					{
						effects->CreateVisualEffect(gFoamSplashEffect, &effect);
						mSplashEffect = effect;
					}
				}
			}
			if (mStreamEffect)
			{
				nozzle.SetScale((target - nozzle.position).Length() * 0.25f);
				mStreamEffect->SetTransform(nozzle);
				if (mStreamType == 2)
				{
					cS3DVector3 sprayTarget(gInvalidCoordinate);
					GetPosition(sprayTarget);
					sprayTarget.x += gRandom.Rand(-75.0, 75.0);
					sprayTarget.z += gRandom.Rand(-75.0, 75.0);
					sprayTarget -= mSprayPoint;
					cS3DVector3 sprayPoint = sprayTarget * (elapsed * 0.002f);
					sprayPoint += mSprayPoint;
					target = sprayPoint;
					mSprayPoint = sprayPoint;
				}
				else
					{
					cS3DVector3 offset = nozzle.position - mPosition;
					target += offset;
				}
				AdjustStreamTarget(&target);
				mStreamEffect->SetParameter(5, &target, 1);
				if (mSplashEffect)
				{
					cS3DTransform splash;
					splash.SetPosition(target);
					mSplashEffect->SetTransform(splash);
				}
				if (!mStreamEffect->IsRunning())
				{
					mStreamEffect->Start(0);
					mStreamTime = 0.0f;
				}
				else
					mStreamTime += elapsed * 0.001f;
				if (mSplashEffect && mStreamTime >= 0.8f && !mSplashEffect->IsRunning())
					mSplashEffect->Start(0);
			}
		}
	}
	else
	{
		SendTrigger(0x8a0f3f7b, mTruck, kTriggerValues[mStreamType], 0, 0, 0);
		if (mStreamEffect && mStreamEffect->IsRunning())
			mStreamEffect->Stop(1);
		if (mSplashEffect && mSplashEffect->IsRunning())
			mSplashEffect->Stop(1);
	}
	if (!GetFlag(1) && mTruck->GetState() == 1 && !mModels.empty())
	{
		cS3DModelInstance *model = mModels[0];
		int lastFrame = model->GetAnimationFrameCount() - 1;
		if (model->GetAnimationFrame() >= lastFrame)
		{
			cGZPersistResourceKey key;
			key.instance = kIdleAnimations[gRandom.RandInt(3)];
			key.type = 0x5ad0e817;
			key.group = 0xbadb57f1;
			SetAnimation(model, key);
		}
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00549A50
