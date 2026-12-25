// Collects the cells and the terrain vertices around the network being placed (function and most member names inferred).
#include <vector>
#include <hash_set>
typedef unsigned int uint32_t;

struct cPoint
{
	int x, z;
};

// One row across the network being drawn: the range of its cells in mCells.
struct cSegment
{
	uint32_t first;
	uint32_t last;
	int field_0x08;
};

struct tPlacedTile
{
	int x, z;
	int cell;                    // z << 16 | x
};

struct tNetworkCellInfo
{
	char pad_0x00[0x55];
	bool field_0x55;
};

// The affected columns of one vertex row, 0xb460e8.
struct tRowSpan
{
	short first, last;
};
extern tRowSpan gRowSpans[];

class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual int GetVertexNumber(int x, int z);      // +0x24
};

class cSC4NetworkTool
{
public:
	void CollectAffectedArea(int radius);

private:
	tNetworkCellInfo *GetCellInfo(int cell);        // 0x633220

	char pad_0x000[0x44];
	cISTETerrain *mTerrain;                         // +0x044
	char pad_0x048[0x54 - 0x48];
	std::vector<cSegment> mSegments;                // +0x054
	std::vector<cPoint> mCells;                     // +0x060
	char pad_0x06c[4];
	int field_0x70;
	int field_0x74;
	int mSegmentCount;                              // +0x078
	char pad_0x07c[0x98 - 0x7c];
	std::vector<tPlacedTile> mTiles;                // +0x098
	std::hash_set<int> mAffectedCells;              // +0x0a4
	std::hash_set<int> mAffectedVertices;           // +0x0b8
	char pad_0x0cc[0x240 - 0xcc];
	uint32_t mCityWidth, mCityDepth;                // +0x240
	uint32_t mVertexColumns, mVertexRows;           // +0x248
};

#pragma code_seg(".text$00636AB0")
void cSC4NetworkTool::CollectAffectedArea(int radius)
{
	mAffectedCells.clear();
	mAffectedVertices.clear();

	if (field_0x70 == field_0x74 && mTiles.size() == field_0x70)
	{
		int minX = 10000, maxX = -1, minZ = 10000, maxZ = -1;
		for (int segment = 0; segment < mSegmentCount; ++segment)
		{
			for (uint32_t i = mSegments[segment].first; i <= mSegments[segment].last; ++i)
			{
				int x = mCells[i].x;
				int z = mCells[i].z;
				if (x < minX)
					minX = x;
				if (x > maxX)
					maxX = x;
				if (z < minZ)
					minZ = z;
				if (z > maxZ)
					maxZ = z;
			}
		}
		minX -= radius;
		maxX += radius + 1;
		minZ -= radius;
		maxZ += radius + 1;
		if (minX < 0)
			minX = 0;
		if (minZ < 0)
			minZ = 0;
		if (maxX > mCityWidth)
			maxX = mVertexColumns - 1;
		if (maxZ > mCityDepth)
			maxZ = mVertexRows - 1;
		for (int z = minZ; z <= maxZ; ++z)
		{
			for (int x = minX; x <= maxX; ++x)
			{
				int cell = (z << 16) + x;
				tNetworkCellInfo *info = GetCellInfo(cell);
				if (info && !info->field_0x55)
					mAffectedCells.insert(cell);
				if (x == minX || x == maxX || z == minZ || z == maxZ)
				{
					if (x != 0 && x != mVertexColumns - 1 && z != 0 && z != mVertexRows - 1)
						mAffectedVertices.insert(mTerrain->GetVertexNumber(x, z));
				}
			}
		}
	}
	else if (mTiles.size() != 0)
	{
		int minZ = 10000, maxZ = -1;
		for (uint32_t row = 0; row < mVertexRows; ++row)
		{
			gRowSpans[row].first = 10000;
			gRowSpans[row].last = -1;
		}
		for (std::vector<tPlacedTile>::iterator tile = mTiles.begin(); tile != mTiles.end(); ++tile)
		{
			if (GetCellInfo(tile->cell))
			{
				int x = tile->x;
				int z = tile->z;
				int firstRow = z - radius;
				int lastRow = z + radius + 1;
				if (firstRow < 0)
					firstRow = 0;
				if (lastRow >= mVertexRows)
					lastRow = mVertexRows - 1;
				if (minZ > firstRow)
					minZ = firstRow;
				if (maxZ < lastRow)
					maxZ = lastRow;
				int firstColumn = x - radius;
				int lastColumn = x + radius + 1;
				if (firstColumn < 0)
					firstColumn = 0;
				if (lastColumn >= mVertexColumns)
					lastColumn = mVertexColumns - 1;
				for (int row = firstRow; row <= lastRow; ++row)
				{
					if (gRowSpans[row].first > firstColumn)
						gRowSpans[row].first = firstColumn;
					if (gRowSpans[row].last < lastColumn)
						gRowSpans[row].last = lastColumn;
				}
			}
		}

		for (int z = minZ; z < maxZ; ++z)
		{
			int last = gRowSpans[z].last;
			for (int x = gRowSpans[z].first; x < last; ++x)
			{
				int cell = (z << 16) + x;
				tNetworkCellInfo *info = GetCellInfo(cell);
				if (info && !info->field_0x55)
					mAffectedCells.insert(cell);
			}
		}

		if (minZ != 0)
		{
			for (int x = gRowSpans[minZ].first; x <= gRowSpans[minZ].last; ++x)
			{
				if (x != 0 && x != mVertexColumns - 1)
					mAffectedVertices.insert(mTerrain->GetVertexNumber(x, minZ));
			}
		}
		if (maxZ != mVertexRows - 1)
		{
			for (int x = gRowSpans[maxZ].first; x <= gRowSpans[maxZ].last; ++x)
			{
				if (x != 0 && x != mVertexColumns - 1)
					mAffectedVertices.insert(mTerrain->GetVertexNumber(x, maxZ));
			}
		}

		for (int z = minZ + 1; z <= maxZ - 1; ++z)
		{
			int first = gRowSpans[z].first;
			int last = gRowSpans[z].last;
			if (gRowSpans[z].last < 0)
				continue;
			int bounds[4];
			bounds[0] = gRowSpans[z - 1].first;
			bounds[1] = gRowSpans[z - 1].last;
			bounds[2] = gRowSpans[z + 1].first;
			bounds[3] = gRowSpans[z + 1].last;
			if (bounds[1] >= 0 && bounds[3] >= 0)
			{
				if (first != 0)
					mAffectedVertices.insert(mTerrain->GetVertexNumber(first, z));
				if (last != mVertexColumns - 1)
					mAffectedVertices.insert(mTerrain->GetVertexNumber(last, z));
				for (int i = 0; i < 4; ++i)
				{
					int bound = bounds[i];
					if (bound > first && bound < last)
					{
						if (i & 1)
						{
							for (int x = bound; x < last; ++x)
								mAffectedVertices.insert(mTerrain->GetVertexNumber(x, z));
						}
						else
						{
							for (int x = first + 1; x <= bound; ++x)
								mAffectedVertices.insert(mTerrain->GetVertexNumber(x, z));
						}
					}
				}
			}
			else
			{
				for (int x = first != 0 ? first : 1; x <= last && x < mVertexColumns - 1; ++x)
					mAffectedVertices.insert(mTerrain->GetVertexNumber(x, z));
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00636AB0
