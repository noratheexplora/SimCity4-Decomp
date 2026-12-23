#include <vector>
#include <string>
#include "cRZAutoRefCount.h"

struct cEffectComponent
{
	cEffectComponent(const cEffectComponent &src);
	cEffectComponent &operator=(const cEffectComponent &src);
	~cEffectComponent();
	char pad_0x00[0x10];                    // TODO(layout): only the vector of them is used
};
class cVisualEffect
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
	std::vector<cEffectComponent> mComponents;   // +0x114
};

class cEffectBase
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual bool IsActive();   // +0x08
};
class cEffectInterface
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual int GetReferenceCount();   // +0x10
};
class cEffectWindowInterface
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual int GetReferenceCount();   // +0x38
};
class cSoundEffect : public cEffectBase
{
public:
	int mReferenceCount;                        // +0x04
};
class cEffectA : public cEffectBase, public cEffectWindowInterface {};
class cEffectB : public cEffectBase, public cEffectInterface {};

template <class T> struct cEffectPool
{
	std::vector<T *> mItems;
	std::vector<unsigned int> mActive;          // indices into mItems
	std::vector<unsigned int> mFree;
};

class cSC4EffectsManager
{
public:
	void Update();
	void ActivateNewVisualEffects();            // 0x005921B0
private:
	char pad_0x000[0x1B4];
	bool mUpdating;                             // +0x1B4
	char pad_0x1b5[0xB94 - 0x1B5];
	std::vector<cRZAutoRefCount<cVisualEffect> > mEffects;      // +0xB94
	std::vector<unsigned int> mNewEffects;      // +0xBA0
	std::vector<unsigned int> mActiveEffects;   // +0xBAC
	std::vector<unsigned int> mFreeEffects;     // +0xBB8
	cEffectPool<cSoundEffect> mPool0xBC4;
	cEffectPool<cEffectA> mPool0xBE8;
	cEffectPool<cEffectB> mPool0xC0C;
	cEffectPool<cEffectA> mPool0xC30;
	cEffectPool<cEffectA> mPool0xC54;
	char pad_0xc78[0xC94 - 0xC78];
	int mPlayingCount;                          // +0xC94
};

#pragma code_seg(".text$005922A0")
void cSC4EffectsManager::Update()
{
	typedef std::vector<unsigned int>::iterator Iter;
	bool anyFreed = false;
	mPlayingCount = 0;
	mUpdating = true;
	{
		Iter out = mActiveEffects.begin();
		for (Iter it = mActiveEffects.begin(); it != mActiveEffects.end(); ++it)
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
			Iter out = mPool0xBE8.mActive.begin();
			for (Iter it = mPool0xBE8.mActive.begin(); it != mPool0xBE8.mActive.end(); ++it)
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
			Iter out = mPool0xC30.mActive.begin();
			for (Iter it = mPool0xC30.mActive.begin(); it != mPool0xC30.mActive.end(); ++it)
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
			Iter out = mPool0xC54.mActive.begin();
			for (Iter it = mPool0xC54.mActive.begin(); it != mPool0xC54.mActive.end(); ++it)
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
			Iter out = mPool0xC0C.mActive.begin();
			for (Iter it = mPool0xC0C.mActive.begin(); it != mPool0xC0C.mActive.end(); ++it)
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
			Iter out = mPool0xBC4.mActive.begin();
			for (Iter it = mPool0xBC4.mActive.begin(); it != mPool0xBC4.mActive.end(); ++it)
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
	ActivateNewVisualEffects();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
