#include <algorithm>
#include <vector>
#include "gzcom.h"

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(const cS3DVector3 &v) : x(v.x), y(v.y), z(v.z) {}
	float operator[](int i) const { return (&x)[i]; }
};
struct cS3DBox { cS3DVector3 min, max; };
struct cS3DColor
{
	float r, g, b, a;
	cS3DColor(float red, float green, float blue, float alpha) : r(red), g(green), b(blue), a(alpha) {}
};

class cViewVolume { public: bool Intersects(const cS3DVector3 &min, const cS3DVector3 &max) const; };   // 0x007F6770
class cISC4Camera
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual cViewVolume *GetViewVolume();   // +0x20
};

struct tDrawOptions
{
	char pad_0x000[0x1BC];
	bool drawParticles;       // +0x1BC
	char pad_0x1BD[0x35C - 0x1BD];
	bool drawBoundingBoxes;   // +0x35C
	char pad_0x35D[0x39C - 0x35D];
	bool effectsDisabled;     // +0x39C
	char pad_0x39D[0x3FC - 0x39D];
	bool drawDebugInfo;       // +0x3FC
};
struct tDrawBudget { char pad_0x00[0xE4]; int particleLimit; };                          // +0xE4
struct tDrawDetail { char pad_0x00[0x94]; float maxScale; char pad_0x98[0x24]; float damping; };   // +0x94, +0xBC
struct tDrawSettings
{
	char pad_0x00[0xC];
	tDrawOptions *options;   // +0x0C
	char pad_0x10[8];
	tDrawBudget *budget;     // +0x18
	char pad_0x1C[8];
	tDrawDetail *detail;     // +0x24
};
struct SC4DrawContext
{
	void DrawBox(const cS3DBox &box, const cS3DColor &color);   // 0x007D5030
	char pad_0x00[0x18];
	uint32_t rotation;        // +0x18
	char pad_0x1C[0x1C];
	tDrawSettings *settings;  // +0x38
};

struct tEffectDescription
{
	uint32_t pad_flags : 4;
	uint32_t alwaysVisible : 1;
	bool IsAlwaysVisible() const { return alwaysVisible; }
	char pad_0x04[0xD4];
	float depthOffset;   // +0xD8
};
class cEffectBase
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual bool IsActive();   // +0x08
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20();
};
class cSoundEffect : public cEffectBase
{
public:
	virtual void Update(float elapsed);   // +0x24
};
class cParticleEffect : public cEffectBase
{
public:
	virtual void Draw(float elapsed, SC4DrawContext *context);   // +0x24
	cS3DBox GetBoundingBox() const;                              // 0x005B26F0

	char pad_0x04[0x14];
	uint32_t mParticleCount;            // +0x18
	char pad_0x1C[8];
	tEffectDescription *mDescription;   // +0x24
	char pad_0x28[0x194 - 0x28];
	cS3DVector3 mPosition;              // +0x194
	cS3DBox mBounds;                    // +0x1A0
};
class cEffectA : public cParticleEffect {};
class cEffectB : public cParticleEffect {};
class cEffectC : public cParticleEffect {};

template <class T> struct cEffectPool
{
	std::vector<T *> mItems;
	std::vector<unsigned int> mActive;   // indices into mItems
	std::vector<unsigned int> mFree;
};

// an effect with its distance along the view axis
struct tDepthEntry
{
	float depth;
	cParticleEffect *effect;
	tDepthEntry() {}
	tDepthEntry(float d, cParticleEffect *e) : depth(d), effect(e) {}
	tDepthEntry(const tDepthEntry &src) : depth(src.depth), effect(src.effect) {}
};
struct tDepthLess { bool operator()(const tDepthEntry &a, const tDepthEntry &b) const { return a.depth < b.depth; } };

class cSC4EffectMaps { public: void Draw(SC4DrawContext *context); };   // 0x00586720

class cIGZSystemService { public: virtual void vfn_0x00(); };
class cISC4EffectDrawer { public: virtual bool Draw(SC4DrawContext *context); };

class cSC4EffectsManager : public cIGZSystemService, public cISC4EffectDrawer
{
public:
	virtual bool Draw(SC4DrawContext *context);
	void Update();                                                // 0x005922A0

private:
	void DrawDebugInfo(SC4DrawContext *context, float elapsed);   // 0x0058E870
	void UpdateShake(float elapsed);                              // 0x0058EC40

	char pad_0x008[0x1B8 - 8];
	float mPendingTime;                              // +0x1B8
	float mElapsedTime;                              // +0x1BC
	char pad_0x1C0[0xBC4 - 0x1C0];
	cEffectPool<cSoundEffect> mPool0xBC4;
	cEffectPool<cEffectA> mPool0xBE8;
	char pad_0xC0C[0xC30 - 0xC0C];
	cEffectPool<cEffectB> mPool0xC30;
	cEffectPool<cEffectC> mPool0xC54;
	char pad_0xC78[0xC90 - 0xC78];
	uint32_t mParticleCount;                         // +0xC90
	int mPlayingCount;                               // +0xC94
	int mVisibleCount;                               // +0xC98
	int mSoundCount;                                 // +0xC9C
	float mParticleScale;                            // +0xCA0
	char pad_0xCA4[0xD48 - 0xCA4];
	float mDebugTime;                                // +0xD48
	char pad_0xD4C[0xD8C - 0xD4C];
	float mShakeTime;                                // +0xD8C
	char pad_0xD90[8];
	cSC4EffectMaps *mEffectMaps;                     // +0xD98
	bool mDrawEffectMaps;                            // +0xD9C
	int pad_0xDA0;
	std::vector<tDepthEntry> mVisible;               // +0xDA4
	std::vector<cParticleEffect *> mHidden;          // +0xDB0
	char pad_0xDBC[0xDE0 - 0xDBC];
	cISC4Camera *mCamera;                            // +0xDE0
};

#pragma code_seg(".text$00593120")
bool cSC4EffectsManager::Draw(SC4DrawContext *context)
{
	typedef std::vector<unsigned int>::iterator tIndexIterator;

	if (context->settings->options->effectsDisabled)
		return true;
	if (mDrawEffectMaps)
		mEffectMaps->Draw(context);
	mVisible.clear();
	mHidden.clear();

	int axis;
	float direction;
	switch (context->rotation)
	{
	case 0:
		direction = 1.0f;
		axis = 2;
		break;
	case 1:
		direction = -1.0f;
		axis = 0;
		break;
	case 2:
		direction = -1.0f;
		axis = 2;
		break;
	case 3:
		direction = 1.0f;
		axis = 0;
		break;
	}

	{
		for (tIndexIterator it = mPool0xBE8.mActive.begin(); it != mPool0xBE8.mActive.end(); ++it)
		{
			if (mPool0xBE8.mItems[*it]->IsActive())
			{
				cEffectA *&effect = mPool0xBE8.mItems[*it];
				cS3DBox box = effect->GetBoundingBox();
				if (!effect->mDescription->IsAlwaysVisible() && !mCamera->GetViewVolume()->Intersects(box.min, box.max))
					mHidden.push_back(effect);
				else
				{
					cS3DVector3 position = effect->mPosition;
					mVisible.push_back(tDepthEntry(direction * position[axis] + effect->mDescription->depthOffset, effect));
				}
			}
		}
	}
	{
		for (tIndexIterator it = mPool0xC30.mActive.begin(); it != mPool0xC30.mActive.end(); ++it)
		{
			if (mPool0xC30.mItems[*it]->IsActive())
			{
				cEffectB *&effect = mPool0xC30.mItems[*it];
				cS3DBox box = effect->GetBoundingBox();
				if (!effect->mDescription->IsAlwaysVisible() && !mCamera->GetViewVolume()->Intersects(box.min, box.max))
					mHidden.push_back(effect);
				else
				{
					cS3DVector3 position = effect->mPosition;
					mVisible.push_back(tDepthEntry(direction * position[axis] + effect->mDescription->depthOffset, effect));
				}
			}
		}
	}
	{
		for (tIndexIterator it = mPool0xC54.mActive.begin(); it != mPool0xC54.mActive.end(); ++it)
		{
			if (mPool0xC54.mItems[*it]->IsActive())
			{
				cEffectC *&effect = mPool0xC54.mItems[*it];
				cS3DBox box = effect->GetBoundingBox();
				if (!effect->mDescription->IsAlwaysVisible() && !mCamera->GetViewVolume()->Intersects(box.min, box.max))
					mHidden.push_back(effect);
				else
				{
					cS3DVector3 position = effect->mPosition;
					mVisible.push_back(tDepthEntry(direction * position[axis] + effect->mDescription->depthOffset, effect));
				}
			}
		}
	}

	{
		float limit = (float)context->settings->budget->particleLimit;
		float maxScale = context->settings->detail->maxScale;
		float damping = context->settings->detail->damping;
		float count = (float)mParticleCount;
		if (count > limit)
			mParticleScale *= limit * (1.0f - damping) / count + damping;
		else if (mParticleScale < maxScale)
		{
			mParticleScale *= limit * (1.0f - damping) + count * damping;
			if (mParticleScale < count * maxScale)
				mParticleScale = mParticleScale / count;
			else
				mParticleScale = maxScale;
		}
	}
	mParticleCount = 0;
	std::sort(mVisible.begin(), mVisible.end(), tDepthLess());

	if (context->settings->options->drawParticles)
	{
		for (std::vector<tDepthEntry>::iterator it = mVisible.begin(); it != mVisible.end(); ++it)
		{
			it->effect->Draw(mElapsedTime, context);
			mParticleCount += it->effect->mParticleCount;
		}
		for (std::vector<cParticleEffect *>::reverse_iterator hidden = mHidden.rbegin(); hidden != mHidden.rend(); ++hidden)
			(*hidden)->Draw(mElapsedTime, 0);
	}
	if (context->settings->options->drawBoundingBoxes)
	{
		for (std::vector<tDepthEntry>::iterator it = mVisible.begin(); it != mVisible.end(); ++it)
			context->DrawBox(it->effect->GetBoundingBox(), cS3DColor(0.0f, 1.0f, 0.0f, 0.3f));
	}

	mSoundCount = 0;
	{
		for (tIndexIterator it = mPool0xBC4.mActive.begin(); it != mPool0xBC4.mActive.end(); ++it)
		{
			if (mPool0xBC4.mItems[*it]->IsActive())
			{
				mPool0xBC4.mItems[*it]->Update(mElapsedTime);
				++mSoundCount;
			}
		}
	}
	mVisibleCount = mVisible.size();
	if (mDebugTime > 0.0f && context->settings->options->drawDebugInfo)
		DrawDebugInfo(context, mElapsedTime);
	if (mShakeTime > 0.0f)
		UpdateShake(mElapsedTime);
	Update();
	mElapsedTime = 0.0f;
	mPendingTime = 0.0f;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00593120
