#include <vector>
#include "gzcom.h"

// One cell of the network route being drawn.
struct cRouteCell
{
	int mFirstStep;
	int mLastStep;
	int mPieceId;  // 0 = no piece placed yet
};

class cPiecePicker_0062F760  // name of the integrated caller 0062F760
{
public:
	bool AdjustRange_0062F760(int length, int *first, int *last, int step);

private:
	bool CanReplaceCell(int cell, int step);  // 0x0062EB80

	uint8_t pad_0x00[0x54];
	std::vector<cRouteCell> mCells;  // +0x54
	uint8_t pad_0x60[0x14];
	int mPlacedCellCount;            // +0x74
	int mCellCount;                  // +0x78
};

#pragma code_seg(".text$0062ECD0")
bool cPiecePicker_0062F760::AdjustRange_0062F760(int length, int *first, int *last, int step)
{
	int currentLength = *last - *first + 1;
	if (currentLength >= length)
		return true;

	bool growFirst = *first > 1;
	bool growLast = true;
	int missing = length - currentLength;
	while (missing > 0)
	{
		if (!growFirst && !growLast)
			break;
		if (growFirst)
		{
			int cell = --*first;
			if (cell <= 1 || ((mCells[cell].mPieceId != 0 || mCells[cell - 1].mPieceId != 0 || !CanReplaceCell(cell, step))))
			{
				++*first;
				growFirst = false;
			}
			else
				--missing;
		}
		if (missing > 0 && growLast)
		{
			int cell = ++*last;
			if (cell >= mCellCount || mCells[cell].mPieceId != 0 || !CanReplaceCell(cell, step))
			{
				--*last;
				growLast = false;
			}
			else
				--missing;
		}
	}
	if (missing > 0)
		return false;
	return *last < mPlacedCellCount && *last - *first + 1 >= length;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0062ECD0
