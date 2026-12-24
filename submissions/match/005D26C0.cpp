#include "cRZUnknown.h"
#include "cRZAutoRefCount.h"

class cISegmentHeader { public: virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual bool vfn_0x1c(); };
class cISegmentSource : public cIGZUnknown { public: virtual cISegmentHeader *vfn_0x0c(); };

class cISegment : public cIGZUnknown
{
public:
	virtual bool Init(cISegmentSource *source, int mode) = 0;   // +0x0c
	virtual bool Shutdown() = 0;                                // +0x10
	virtual int GetMode() = 0;                                  // +0x14
};

class cSegment : public cRZUnknown, public cISegment
{
public:
	virtual bool Init(cISegmentSource *source, int mode);
	virtual bool Shutdown();
	virtual int GetMode();

private:
	bool IsInitialized() const { return mSource && mMode; }
	unsigned char pad_0x0c[0x28 - 0x0c];
	int mMode;                                    // +0x28
	int mCount;                                   // +0x2c
	bool field_0x30, field_0x31;
	cRZAutoRefCount<cISegmentSource> mSource;     // +0x34
};
#pragma code_seg(".text$005D26C0")
bool cSegment::Init(cISegmentSource *source, int mode)
{
	if (IsInitialized())
		Shutdown();
	if (source && source->vfn_0x0c()->vfn_0x1c() && mode)
	{
		mSource = source;
		mMode = mode;
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
