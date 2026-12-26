#include "cRZAutoRefCount.h"
class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned long riid, void **out);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
};
struct cDrawArea { int left, top, right, bottom; };
class cISC4EffectMaps : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void Draw(int id, const cDrawArea *area, int mode, int size);	// +0x24
};
extern cIGZUnknown *DAT_00b43d1c;
struct cDrawSource
{
	char pad_0x00[0x38];
	int field_0x38;
	int field_0x3c;
	char pad_0x40[8];
	float field_0x48;
};
class cDrawControl
{
public:
	void Update();
private:
	char pad_0x00[0xc];
	cDrawSource *mSource;		// +0x0C
	char pad_0x10[0x20];
	cDrawArea mArea;			// +0x30
	bool mDrawn;				// +0x40
	cDrawArea mDrawnArea;		// +0x44
	int mDrawnMode;				// +0x54
};
inline int RoundHalfDown(float value)
{
	float half = value + 0.5f;
	float shifted = half + 12582912.0f;
	int rounded = *reinterpret_cast<int *>(&shifted) - 0x4b400000;
	int lower = rounded - 1;
	if (value == static_cast<float>(lower)) rounded = lower;
	return rounded;
}
inline cISC4EffectMaps *QueryDrawTarget(cIGZUnknown *source)	// also expanded in 0x005BCDD0
{
	cRZAutoRefCount<cISC4EffectMaps> target;
	source->QueryInterface(0xa5eaa1a, target.AsPPVoid());
	cISC4EffectMaps *result = target;
	if (result)
		result->AddRef();
	return result;			// the caller owns this reference
}

#pragma code_seg(".text$005BCD00")
void cDrawControl::Update()
{
	cISC4EffectMaps *target = QueryDrawTarget(DAT_00b43d1c);
	target->Draw(mSource->field_0x38, &mArea, mSource->field_0x3c, RoundHalfDown(mSource->field_0x48));
	mDrawnMode = mSource->field_0x3c;
	mDrawnArea = mArea;
	mDrawn = true;
	target->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
