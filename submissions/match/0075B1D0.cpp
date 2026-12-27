#include <vector>
#include <list>
#include <set>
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

extern std::vector<std::list<cTextureRun> > DAT_00b4c7e0;   // texture runs of each row, ascending texture id

class cSTETerrainView3D
{
public:
	bool FUN_0075b010(uint32_t row, const cTextureRun &run, std::vector<cCellRow> &cellRows);
	void AddRowRun(uint32_t otherRow, uint32_t firstID, std::vector<cCellRow> &cellRows);
	void FUN_0075b1d0(const std::vector<uint32_t> &rows, int &rowIndex, const std::set<uint32_t> &usedIDs,
		uint32_t &textureID, std::vector<cCellRow> &cellRows);
};

// Adds the run of one texture in one row. The original loads the texture id from its reference before the row number in every
// pass and keeps both in registers: two arguments by value, evaluated right to left.
inline void cSTETerrainView3D::AddRowRun(uint32_t otherRow, uint32_t firstID, std::vector<cCellRow> &cellRows)
{
	std::list<cTextureRun> &otherRuns = DAT_00b4c7e0[otherRow];
	for (std::list<cTextureRun>::iterator other = otherRuns.begin(); other != otherRuns.end(); ++other)
	{
		const cTextureRun &otherRun = *other;
		if (otherRun.mTextureID == firstID)
		{
			FUN_0075b010(otherRow, otherRun, cellRows);
			break;
		}
		if (otherRun.mTextureID > firstID)
			break;
	}
}

#pragma code_seg(".text$0075B1D0")
// Finds the next texture that is visible in the remaining rows and not in usedIDs, and collects its cells from all of these rows.
void cSTETerrainView3D::FUN_0075b1d0(const std::vector<uint32_t> &rows, int &rowIndex, const std::set<uint32_t> &usedIDs,
	uint32_t &textureID, std::vector<cCellRow> &cellRows)
{
	cellRows.clear();

	int rowCount = rows.size();
	for (; rowIndex < rowCount; ++rowIndex)
	{
		uint32_t row = rows[rowIndex];
		std::list<cTextureRun> &runs = DAT_00b4c7e0[row];
		for (std::list<cTextureRun>::iterator it = runs.begin(), last = runs.end(); it != last; ++it)
		{
			const cTextureRun &run = *it;
			if (usedIDs.count(run.mTextureID) == 0 && FUN_0075b010(row, run, cellRows))
			{
				textureID = run.mTextureID;
				for (int i = rowIndex + 1; i < rowCount; ++i)
				{
					AddRowRun(rows[i], textureID, cellRows);
				}
				return;
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
