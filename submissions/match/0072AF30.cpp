typedef unsigned int uint32_t;

struct tCellRect
{
	int left, top, right, bottom;
	tCellRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	int Width() const { return right - left + 1; }
	int Height() const { return bottom - top + 1; }
};
class cRZCellMapBool
{
public:
	cRZCellMapBool(uint32_t width, uint32_t height, const bool &fill);   // 0x4422A0
	virtual ~cRZCellMapBool()
	{
		if (mColumns)
		{
			for (uint32_t x = 0; x < mWidth; x++)
				delete[] mColumns[x];
			delete[] mColumns;
		}
	}
	bool GetValue(uint32_t x, uint32_t z) const { return (mColumns[x][z >> 5] & (1 << (z & 31))) != 0; }
	void SetValue(uint32_t x, uint32_t z, bool value)
	{
		uint32_t index = z >> 5;
		if (value)
			mColumns[x][index] |= 1 << (z & 31);
		else
			mColumns[x][index] &= ~(1 << (z & 31));
	}

	uint32_t mWidth, mHeight, mWordsPerColumn;
	uint32_t **mColumns;
};
class cSC4CellRegion
{
public:
	cSC4CellRegion(const tCellRect &bounds, bool fill) : mBounds(bounds), mCells(bounds.Width(), bounds.Height(), fill) {}

	tCellRect mBounds;
	cRZCellMapBool mCells;   // +0x10
};
class cSC4ZoneDeveloper
{
public:
	void CompressRegion(cSC4CellRegion *&region);
};
#pragma code_seg(".text$0072AF30")
// Cuts the empty border columns and rows off a cell region.
void cSC4ZoneDeveloper::CompressRegion(cSC4CellRegion *&region)
{
	cSC4CellRegion *source = region;
	int width = source->mCells.mWidth, height = source->mCells.mHeight;
	int minX = 0x7fffffff, minZ = 0x7fffffff;
	int maxX = 0x80000000, maxZ = 0x80000000;
	bool empty = true;
	for (int x = 0; x < width; x++)
	{
		for (int z = 0; z < height; z++)
		{
			if (source->mCells.GetValue(x, z))
			{
				if (x < minX)
					minX = x;
				if (x > maxX)
					maxX = x;
				if (z < minZ)
					minZ = z;
				if (z > maxZ)
					maxZ = z;
				empty = false;
			}
		}
	}
	if (empty)
		maxX = maxZ = minZ = minX = 0;
	if (minX > 0 || minZ > 0 || maxX < width - 1 || maxZ < height - 1)
	{
		tCellRect bounds(source->mBounds.left + minX, source->mBounds.top + minZ, source->mBounds.left + maxX, source->mBounds.top + maxZ);
		cSC4CellRegion *compressed = new cSC4CellRegion(bounds, true);
		int newWidth = compressed->mCells.mWidth;
		int newHeight = compressed->mCells.mHeight;
		int offsetX = compressed->mBounds.left - region->mBounds.left;
		int offsetZ = compressed->mBounds.top - region->mBounds.top;
		for (int x = 0; x < newWidth; x++)
			for (int z = 0; z < newHeight; z++)
				compressed->mCells.SetValue(x, z, region->mCells.GetValue(x + offsetX, z + offsetZ));
		delete region;
		region = compressed;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
