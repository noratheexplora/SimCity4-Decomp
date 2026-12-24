// flags: o1
#include <stddef.h>
#include <vector>
#include "gzcom.h"

struct cRZRect
{
	int32_t Width() const { return right - left; }
	int32_t Height() const { return bottom - top; }

	int32_t left, top, right, bottom;
};

// The line chart window (vtable 0x00ADF2E8) and its second interface at +0x22c; class, member and method names inferred.
class cPieWindow
{
public:
	virtual void vfn_0x00();

	uint8_t pad_0x04[0xe0 - 0x04];
	cRZRect mPlotArea;                                   // +0xe0
	uint8_t pad_0xf0[0x22c - 0xf0];
};

class cPieLineRows
{
public:
	virtual int32_t GetPosition(uint32_t index);

	int32_t mOrientation;                                // +0x04: 0 = the index runs along the x axis
	std::vector<std::vector<float> > mRows;              // +0x08
};

class cPieLineWindow : public cPieWindow, public cPieLineRows
{
public:
	virtual int32_t GetPosition(uint32_t index);
};

#pragma code_seg(".text$009B43C6")
int32_t cPieLineWindow::GetPosition(uint32_t index)
{
	uint32_t count;
	if (mRows.empty() || (count = mRows[0].size()) <= 1)
		count = 2;
	if (mOrientation == 0)
		return mPlotArea.left + (int32_t)((float)mPlotArea.Width() * index / (count - 1));
	return mPlotArea.bottom - (int32_t)((float)mPlotArea.Height() * index / (count - 1));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
