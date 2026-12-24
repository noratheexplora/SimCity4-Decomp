#include <vector>
#include <list>
typedef unsigned int uint32_t;

struct cCellRange
{
	int mFirst;
	int mLast;
};

struct cCellRow
{
	uint32_t mRow;
	std::list<cCellRange> mRanges;
};

struct cTextureRun
{
	uint32_t mTextureID;
	std::list<cCellRange> mColumns;
};

inline int Max(int a, int b) { return b > a ? b : a; }
inline int Min(int a, int b) { return a < b ? a : b; }

extern int *DAT_00b4c6d4;   // one past the last visible column of each row
extern int *DAT_00b4c6d8;   // first visible column of each row

class cSTETerrainView3D
{
public:
	bool FUN_0075b010(uint32_t row, const cTextureRun &run, std::vector<cCellRow> &cellRows);
};

#pragma code_seg(".text$0075B010")
// Adds the visible part of a texture run to the cell rows; returns whether any of it is visible.
bool cSTETerrainView3D::FUN_0075b010(uint32_t row, const cTextureRun &run, std::vector<cCellRow> &cellRows)
{
	cCellRow *cellRow = 0;
	for (std::list<cCellRange>::const_iterator it = run.mColumns.begin(), last = run.mColumns.end(); it != last; ++it)
	{
		cCellRange visible;
		visible.mFirst = Max(DAT_00b4c6d8[row], it->mFirst);
		visible.mLast = Min(it->mLast, DAT_00b4c6d4[row] - 1);
		if (visible.mFirst <= visible.mLast)
		{
			if (!cellRow)
			{
				cellRows.push_back(cCellRow());
				cellRow = &cellRows.back();
				cellRow->mRow = row;
				cellRow->mRanges.push_back(visible);
			}
			else
			{
				cellRow->mRanges.push_back(visible);
			}
		}
	}
	return cellRow != 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
