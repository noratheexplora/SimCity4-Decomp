#include <vector>
#include <string>
#include "cRZAutoRefCount.h"

struct cEffectComponent_005922A0
{
	cEffectComponent_005922A0(const cEffectComponent_005922A0 &src);
	cEffectComponent_005922A0 &operator=(const cEffectComponent_005922A0 &src);
	~cEffectComponent_005922A0();
	char pad_0x00[0x10];                    // TODO(layout): only the vector of them is used
};
class cVisualEffect_005922A0
{
public:
	virtual bool QueryInterface(unsigned int riid, void **ppvObj);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	bool IsFinished();                          // 0x005BFD70
	char pad_0x04[4];
	int mReferenceCount;                        // +0x08, 1: only the pool holds the effect
	std::string mName;                          // +0x0C
	int field_0x18;
	int field_0x1C;
	int field_0x20;
	char pad_0x24[0x114 - 0x24];
	std::vector<cEffectComponent_005922A0> mComponents;   // +0x114
};

class cEffectBase_005922A0
{
public:
	virtual void vfn_0x00_005922A0(); virtual void vfn_0x04_005922A0();
	virtual bool IsActive();   // +0x08
};
class cEffectInterface_005922A0
{
public:
	virtual void vfn_0x00_005922A0(); virtual void vfn_0x04_005922A0(); virtual void vfn_0x08_005922A0(); virtual void vfn_0x0C_005922A0();
	virtual int GetReferenceCount();   // +0x10
};
class cEffectWindowInterface_005922A0
{
public:
	virtual void vfn_0x00_005922A0(); virtual void vfn_0x04_005922A0(); virtual void vfn_0x08_005922A0(); virtual void vfn_0x0C_005922A0();
	virtual void vfn_0x10_005922A0(); virtual void vfn_0x14_005922A0(); virtual void vfn_0x18_005922A0(); virtual void vfn_0x1C_005922A0();
	virtual void vfn_0x20_005922A0(); virtual void vfn_0x24_005922A0(); virtual void vfn_0x28_005922A0(); virtual void vfn_0x2C_005922A0();
	virtual void vfn_0x30_005922A0(); virtual void vfn_0x34_005922A0();
	virtual int GetReferenceCount();   // +0x38
};
class cSoundEffect_005922A0 : public cEffectBase_005922A0
{
public:
	int mReferenceCount;                        // +0x04
};
class cEffectA_005922A0 : public cEffectBase_005922A0, public cEffectWindowInterface_005922A0 {};
class cEffectB_005922A0 : public cEffectBase_005922A0, public cEffectInterface_005922A0 {};

template <class T> struct cEffectPool_005922A0
{
	std::vector<T *> mItems;
	std::vector<unsigned int> mActive;          // indices into mItems
	std::vector<unsigned int> mFree;
};

class cSC4EffectsManager_005922A0
{
public:
	void Update();
	void ActivateNewVisualEffects_005922A0();            // 0x005921B0
private:
	char pad_0x000[0x1B4];
	bool mUpdating;                             // +0x1B4
	char pad_0x1b5[0xB94 - 0x1B5];
	std::vector<cRZAutoRefCount<cVisualEffect_005922A0> > mEffects;      // +0xB94
	std::vector<unsigned int> mNewEffects;      // +0xBA0
	std::vector<unsigned int> mActiveEffects;   // +0xBAC
	std::vector<unsigned int> mFreeEffects;     // +0xBB8
	cEffectPool_005922A0<cSoundEffect_005922A0> mPool0xBC4;
	cEffectPool_005922A0<cEffectA_005922A0> mPool0xBE8;
	cEffectPool_005922A0<cEffectB_005922A0> mPool0xC0C;
	cEffectPool_005922A0<cEffectA_005922A0> mPool0xC30;
	cEffectPool_005922A0<cEffectA_005922A0> mPool0xC54;
	char pad_0xc78[0xC94 - 0xC78];
	int mPlayingCount;                          // +0xC94
};

#pragma code_seg(".text$005922A0")
void cSC4EffectsManager_005922A0::Update()
{
	typedef std::vector<unsigned int>::iterator Iter_005922A0;
	bool anyFreed = false;
	mPlayingCount = 0;
	mUpdating = true;
	{
		Iter_005922A0 out = mActiveEffects.begin();
		for (Iter_005922A0 it = mActiveEffects.begin(); it != mActiveEffects.end(); ++it)
		{
			if (!mEffects[*it]->IsFinished())
				++mPlayingCount;
			else if (mEffects[*it]->mReferenceCount == 1)
			{
				mEffects[*it]->mComponents.clear();
				mEffects[*it]->mName.clear();
				mEffects[*it]->field_0x18 = 0;
				mEffects[*it]->field_0x1C = 0;
				mEffects[*it]->field_0x20 = -1;
				mFreeEffects.push_back(*it);
				anyFreed = true;
				continue;
			}
			*out = *it;
			++out;
		}
		mActiveEffects.erase(out, mActiveEffects.end());
	}
	if (anyFreed)
	{
		{
			Iter_005922A0 out = mPool0xBE8.mActive.begin();
			for (Iter_005922A0 it = mPool0xBE8.mActive.begin(); it != mPool0xBE8.mActive.end(); ++it)
			{
				if (mPool0xBE8.mItems[*it]->GetReferenceCount() == 1 && !mPool0xBE8.mItems[*it]->IsActive())
					mPool0xBE8.mFree.push_back(*it);
				else
				{
					*out = *it;
					++out;
				}
			}
			mPool0xBE8.mActive.erase(out, mPool0xBE8.mActive.end());
		}
		{
			Iter_005922A0 out = mPool0xC30.mActive.begin();
			for (Iter_005922A0 it = mPool0xC30.mActive.begin(); it != mPool0xC30.mActive.end(); ++it)
			{
				if (mPool0xC30.mItems[*it]->GetReferenceCount() == 1 && !mPool0xC30.mItems[*it]->IsActive())
					mPool0xC30.mFree.push_back(*it);
				else
				{
					*out = *it;
					++out;
				}
			}
			mPool0xC30.mActive.erase(out, mPool0xC30.mActive.end());
		}
		{
			Iter_005922A0 out = mPool0xC54.mActive.begin();
			for (Iter_005922A0 it = mPool0xC54.mActive.begin(); it != mPool0xC54.mActive.end(); ++it)
			{
				if (mPool0xC54.mItems[*it]->GetReferenceCount() == 1 && !mPool0xC54.mItems[*it]->IsActive())
					mPool0xC54.mFree.push_back(*it);
				else
				{
					*out = *it;
					++out;
				}
			}
			mPool0xC54.mActive.erase(out, mPool0xC54.mActive.end());
		}
		{
			Iter_005922A0 out = mPool0xC0C.mActive.begin();
			for (Iter_005922A0 it = mPool0xC0C.mActive.begin(); it != mPool0xC0C.mActive.end(); ++it)
			{
				if (mPool0xC0C.mItems[*it]->GetReferenceCount() == 1 && !mPool0xC0C.mItems[*it]->IsActive())
					mPool0xC0C.mFree.push_back(*it);
				else
				{
					*out = *it;
					++out;
				}
			}
			mPool0xC0C.mActive.erase(out, mPool0xC0C.mActive.end());
		}
		{
			Iter_005922A0 out = mPool0xBC4.mActive.begin();
			for (Iter_005922A0 it = mPool0xBC4.mActive.begin(); it != mPool0xBC4.mActive.end(); ++it)
			{
				if (mPool0xBC4.mItems[*it]->mReferenceCount == 1 && !mPool0xBC4.mItems[*it]->IsActive())
					mPool0xBC4.mFree.push_back(*it);
				else
				{
					*out = *it;
					++out;
				}
			}
			mPool0xBC4.mActive.erase(out, mPool0xBC4.mActive.end());
		}
	}
	mUpdating = false;
	ActivateNewVisualEffects_005922A0();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
