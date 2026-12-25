#include <math.h>
typedef unsigned int uint32_t;

struct cRZRect
{
	int left, top, right, bottom;
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
};
// A struct of its own: the binary reads value again in every arm after the test, and converts the size argument
// once to double for both of its uses.
struct cDemandValue
{
	// codegen-only: __forceinline. The binary has both expanded at both places; without it cl leaves them as calls (109, 105 and 165 lines off).
	__forceinline double GetPositiveLength(double size) const { return ((log((float)value) / log((float)maximum) + (float)value / (float)maximum) * size + 1.0) * 0.5; }
	__forceinline double GetNegativeLength(double size) const { return ((log((float)-value) / log((float)-minimum) + (float)value / (float)minimum) * size + 1.0) * 0.5; }

	int minimum;                                        // below 0
	int maximum;
	int value;
};
class cIGZCanvas                                        // slot names only from their use here
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50();
	virtual void SetFillColor(uint32_t color);          // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void FillRect(const cRZRect &rect);         // +0x8C
};

// The bar of the residential, commercial or industrial demand: grows from the middle of the window, to one side
// for a positive value and to the other for a negative one.
class cSC4WinRCI                                        // offsets from the window interface at +4, where GZPaint gets `this`
{
public:
	bool GZPaint();
private:
	char pad_0x00[0x6c];
	cIGZCanvas *mCanvas;                                // +0x6C
	char pad_0x70[0xa8 - 0x70];
	cRZRect mArea;                                      // +0xA8
	char pad_0xB8[0x120 - 0xb8];
	cDemandValue mDemand;                               // +0x120
	uint32_t mColor;                                    // +0x12C
};
#pragma code_seg(".text$007A9500")
bool cSC4WinRCI::GZPaint()
{
	mCanvas->SetFillColor(mColor);
	cRZRect bar;
	if (mArea.Width() > mArea.Height())
	{
		int middle = mArea.Width() / 2;
		bar.top = 0;
		bar.bottom = mArea.Height();
		if (mDemand.value > 0)
		{
			bar.right = middle + 1;
			bar.left = (int)(mDemand.GetPositiveLength(middle) + (middle + 1));
		}
		else if (mDemand.value < 0)
		{
			bar.right = middle;
			double size = middle;	// one qword slot for both uses (+0x14)
			bar.left = (int)(size - mDemand.GetNegativeLength(size));
		}
		else
			return true;
		mCanvas->FillRect(bar);
	}
	else
	{
		int middle = mArea.Height() / 2;
		bar.left = 0;
		bar.right = mArea.Width();
		if (mDemand.value > 0)
		{
			bar.bottom = middle;
			double size = middle;	// one qword slot for both uses (+0x14)
			bar.top = (int)(size - mDemand.GetPositiveLength(size));
		}
		else if (mDemand.value < 0)
		{
			bar.top = middle + 1;
			bar.bottom = (int)(mDemand.GetNegativeLength(middle) + (middle + 1));
		}
		else
			return true;
		mCanvas->FillRect(bar);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
