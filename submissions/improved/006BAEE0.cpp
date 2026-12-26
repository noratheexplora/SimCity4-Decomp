// cSC4CellRegion: grows the region by one cell in every direction, optionally also over the corners.
#include <algorithm>

typedef unsigned int uint32_t;

struct cCellRect
{
	// memberwise, as in the integrated constructor 0x00442640
	cCellRect &operator=(const cCellRect &other)
	{
		left = other.left;
		top = other.top;
		right = other.right;
		bottom = other.bottom;
		return *this;
	}

	int left, top, right, bottom;
};

inline cCellRect GetInflated(cCellRect rect)
{
	--rect.left;
	--rect.top;
	++rect.right;
	++rect.bottom;
	return rect;
}

template <class T> class cRZCellMap;
template <> class cRZCellMap<bool>
{
public:
	// Bodies of the class template as in 0x4422A0 and 0x441AA0 (not byte-verified): they are visible to every user in the binary,
	// which keeps no store of the old map for the local whose address the constructor receives.
	cRZCellMap(uint32_t width, uint32_t height, const bool &value) : mWidth(width), mHeight(height)
	{
		mWordCount = (height & 31) ? (height >> 5) + 1 : height >> 5;
		mColumns = new uint32_t *[width];
		for (uint32_t x = 0; x < mWidth; ++x)
			mColumns[x] = new uint32_t[mWordCount];
		Fill(value);
	}
	virtual ~cRZCellMap()
	{
		if (mColumns)
		{
			for (uint32_t x = 0; x < mWidth; ++x)
				delete[] mColumns[x];
			delete[] mColumns;
		}
	}
	void Fill(const bool &value)
	{
		if (value)
		{
			for (uint32_t x = 0; x < mWidth; ++x)
				for (uint32_t i = 0; i < mWordCount; ++i)
					mColumns[x][i] = 0xffffffff;
		}
		else
		{
			for (uint32_t x = 0; x < mWidth; ++x)
				for (uint32_t i = 0; i < mWordCount; ++i)
					mColumns[x][i] = 0;
		}
	}
	bool Get(uint32_t x, uint32_t z) const { return (mColumns[x][z >> 5] & (1 << (z & 31))) != 0; }
	void Set(uint32_t x, uint32_t z)
	{
		uint32_t word = z >> 5;      // the binary keeps the unscaled word index and uses it with every column ([ecx + edx * 4])
		mColumns[x][word] |= 1 << (z & 31);
	}
	void Swap(cRZCellMap &other)
	{
		std::swap(mWidth, other.mWidth);
		std::swap(mHeight, other.mHeight);
		std::swap(mWordCount, other.mWordCount);
		std::swap(mColumns, other.mColumns);
	}

private:
	uint32_t mWidth;
	uint32_t mHeight;
	uint32_t mWordCount;             // 32 cells per word
	uint32_t **mColumns;
};

class cSC4CellRegion
{
public:
	cSC4CellRegion(const cCellRect &bounds, bool value)   // 0x00442640
		: mBounds(bounds), mCells(bounds.right - bounds.left + 1, bounds.bottom - bounds.top + 1, value) {}
	void Grow(int corners);

private:
	cCellRect mBounds;
	cRZCellMap<bool> mCells;         // +0x10
};

#pragma code_seg(".text$006BAEE0")
void cSC4CellRegion::Grow(int corners)
{
	cCellRect bounds = mBounds;
	--bounds.left;
	--bounds.top;
	++bounds.right;
	++bounds.bottom;
	int offsetX = mBounds.left - bounds.left;
	int offsetZ = mBounds.top - bounds.top;
	cSC4CellRegion grown(bounds, false);
	for (int x = 0, lastX = mBounds.right - mBounds.left; x <= lastX; ++x)
	{
		for (int z = 0, lastZ = mBounds.bottom - mBounds.top; z <= lastZ; ++z)
		{
			if (mCells.Get(x, z))
			{
				grown.mCells.Set(x + offsetX, z + offsetZ);
				grown.mCells.Set(x + offsetX - 1, z + offsetZ);
				grown.mCells.Set(x + offsetX + 1, z + offsetZ);
				grown.mCells.Set(x + offsetX, z + offsetZ - 1);
				grown.mCells.Set(x + offsetX, z + offsetZ + 1);
				if (corners == 1)
				{
					grown.mCells.Set(x + offsetX - 1, z + offsetZ - 1);
					grown.mCells.Set(x + offsetX - 1, z + offsetZ + 1);
					grown.mCells.Set(x + offsetX + 1, z + offsetZ - 1);
					grown.mCells.Set(x + offsetX + 1, z + offsetZ + 1);
				}
			}
		}
	}
	mBounds = grown.mBounds;
	mCells.Swap(grown.mCells);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006BAEE0
